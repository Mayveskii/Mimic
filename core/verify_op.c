/* ============================================================================
 * verify_op.c — OP_VERIFY_STATE (0xC9): the judge.
 *
 * "Trust but verify in context": a practice is a high-priority hypothesis, the
 * model + validator arbitrate. Compares the emitted token against the expected
 * top-1 / the active nudge field, awards a verdict, and feeds sugar back into
 * starweight() (self-improvement). Gates momentum and the experience write.
 *
 * Persistence (ADR-0014): with "slots_path" the facade mounts the compiled
 * mesh read-only and, with "sugar_path", binds a file-backed runtime-sugar
 * array (float[slot_count], MAP_SHARED, grown zeroed on first charge) so the
 * starweight survives the call. SUGARTHRILL reads the same array (its
 * "sugar_path" arg) and the charge steers the next known-path query — the
 * verify -> charge -> experience loop, closed across MCP calls. Without the
 * paths the judge stays pure in-memory (scalar verdict only), as before.
 * ============================================================================ */
#include "ops.h"
#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/stat.h>

/* --- local arg readers --- */
static int64_t vo_arg_int(const OpPacketEx* p, const char* k, int64_t def) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_INT && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.i;
    return def;
}
static const char* vo_arg_str(const OpPacketEx* p, const char* k) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_STRING && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.s;
    return NULL;
}
static double vo_arg_flt(const OpPacketEx* p, const char* k, double def) {
    for (uint32_t i = 0; i < p->arg_count; i++) {
        if (strcmp(p->args[i].key, k) != 0) continue;
        if (p->args[i].type == ARG_TYPE_FLOAT) return p->args[i].value.f;
        if (p->args[i].type == ARG_TYPE_INT)   return (double)p->args[i].value.i;
    }
    return def;
}

/*
 * mimic_verify_state — full judge (direct C API; view/mnt may be NULL).
 *   EXACT    : emitted == expected top-1        -> +0.08 * (0.5 + 0.5*conf)
 *   SOFT_HIT : token had positive bias in field -> +0.03 * (0.5 + 0.5*conf)
 *   REJECT   : diverged from an expected value  -> -0.02 (gentle calibration)
 * On a non-zero reward with a writable mount, feeds starweight() so proven /
 * stale patterns decay or rise without restricting reasoning.
 */
int mimic_verify_state(MimicVerifyPacket* vpkt, const NudgeFieldView* view,
                       AllstartzMount* mnt) {
    if (!vpkt) return ERR_BAD_ARGS;
    vpkt->verdict = MIMIC_VERDICT_REJECT;
    vpkt->reward_delta = 0.0f;

    int32_t tok = vpkt->emitted_token;
    if (tok < 0) return ERR_BAD_ARGS;

    float conf = vpkt->model_logprob;
    if (conf < 0.0f) conf = 0.0f;
    if (conf > 1.0f) conf = 1.0f;

    if (vpkt->expected_token >= 0 && tok == vpkt->expected_token) {
        vpkt->verdict = MIMIC_VERDICT_EXACT;
        vpkt->reward_delta = 0.08f * (0.5f + 0.5f * conf);
    } else if (view && view->bias_table && (uint32_t)tok < view->vocab_size &&
               view->bias_table[tok] > 0) {
        vpkt->verdict = MIMIC_VERDICT_SOFT_HIT;
        vpkt->reward_delta = 0.03f * (0.5f + 0.5f * conf);
    } else if (vpkt->expected_token >= 0 && vpkt->matched_slot_idx >= 0) {
        vpkt->verdict = MIMIC_VERDICT_REJECT;
        vpkt->reward_delta = -0.02f;
    }

    if (mnt && mnt->runtime_sugar && vpkt->matched_slot_idx >= 0 && vpkt->reward_delta != 0.0f) {
        (void)starweight(mnt, (uint32_t)vpkt->matched_slot_idx, vpkt->reward_delta, NULL);
    }
    return ERR_OK;
}

/*
 * exec_verify_state — OP_VERIFY_STATE opcode facade.
 * args: "emitted_token"/"expected_token"/"matched_slot_idx"/"step_id" (int),
 *       "model_logprob" (float). view is wired at the integration layer
 *       (direct API); the facade judges from the scalar args.
 *       "slots_path" (optional): mount the compiled mesh (MCSK) read-only and
 *       auto-charge starweight on the matched slot (ADR-0014).
 *       "sugar_path" (optional, requires slots_path): file-backed runtime sugar
 *       float[slot_count], MAP_SHARED, grown zeroed — the charge persists.
 * result: JSON {status,verdict,reward_delta,emitted,expected[,sugar]}.
 */
int exec_verify_state(OpPacketEx* packet) {
    MimicVerifyPacket vpkt; memset(&vpkt, 0, sizeof(vpkt));
    vpkt.emitted_token    = (int32_t)vo_arg_int(packet, "emitted_token", -1);
    vpkt.expected_token   = (int32_t)vo_arg_int(packet, "expected_token", -1);
    vpkt.matched_slot_idx = (int32_t)vo_arg_int(packet, "matched_slot_idx", -1);
    vpkt.model_logprob    = (float)vo_arg_flt(packet, "model_logprob", 0.0);
    vpkt.step_id          = (uint32_t)vo_arg_int(packet, "step_id", 0);

    const char* slots_path = vo_arg_str(packet, "slots_path");
    const char* sugar_path = vo_arg_str(packet, "sugar_path");
    if (sugar_path && !slots_path) return ERR_BAD_ARGS;   /* sugar binds to a mount */

    AllstartzMount mnt; memset(&mnt, 0, sizeof(mnt));
    void* slots_map = MAP_FAILED; size_t slots_len = 0;
    void* sugar_map = MAP_FAILED; size_t sugar_len = 0;
    int mounted = 0;

    if (slots_path) {
        int fd = open(slots_path, O_RDONLY);
        if (fd < 0) return ERR_EXEC_FAIL;
        struct stat st;
        if (fstat(fd, &st) != 0) { close(fd); return ERR_EXEC_FAIL; }
        slots_len = (size_t)st.st_size;
        slots_map = mmap(NULL, slots_len, PROT_READ, MAP_PRIVATE, fd, 0);
        close(fd);
        if (slots_map == MAP_FAILED) return ERR_EXEC_FAIL;
        int mrc = allstartz_mount(&mnt, slots_map, slots_len, NULL);
        if (mrc != ERR_OK) { munmap(slots_map, slots_len); return mrc; }
        mounted = 1;
        if (sugar_path) {
            size_t need = (size_t)mnt.slot_count * sizeof(float);
            int sfd = open(sugar_path, O_RDWR | O_CREAT, 0644);
            if (sfd < 0) { munmap(slots_map, slots_len); return ERR_EXEC_FAIL; }
            struct stat sst;
            if (fstat(sfd, &sst) == 0 && (size_t)sst.st_size < need &&
                ftruncate(sfd, (off_t)need) != 0) {
                close(sfd); munmap(slots_map, slots_len); return ERR_EXEC_FAIL;
            }
            sugar_map = mmap(NULL, need, PROT_READ | PROT_WRITE, MAP_SHARED, sfd, 0);
            close(sfd);
            if (sugar_map == MAP_FAILED) { munmap(slots_map, slots_len); return ERR_EXEC_FAIL; }
            sugar_len = need;
            mnt.runtime_sugar = (float*)sugar_map;
            mnt.flags = 1u;
        }
    }

    int rc = mimic_verify_state(&vpkt, NULL, mounted ? &mnt : NULL);

    float new_sugar = 0.0f; int have_sugar = 0;
    if (mounted && mnt.runtime_sugar && vpkt.matched_slot_idx >= 0 &&
        (uint32_t)vpkt.matched_slot_idx < mnt.slot_count) {
        new_sugar = mnt.runtime_sugar[vpkt.matched_slot_idx];
        have_sugar = 1;
    }

    if (sugar_map != MAP_FAILED) munmap(sugar_map, sugar_len);
    if (slots_map != MAP_FAILED) munmap(slots_map, slots_len);

    if (have_sugar)
        snprintf(packet->result, sizeof(packet->result),
            "{\"status\":\"%s\",\"verdict\":%u,\"reward_delta\":%.4f,\"emitted\":%d,\"expected\":%d,\"sugar\":%.4f}",
            rc == ERR_OK ? "success" : "error", vpkt.verdict, vpkt.reward_delta,
            vpkt.emitted_token, vpkt.expected_token, new_sugar);
    else
        snprintf(packet->result, sizeof(packet->result),
            "{\"status\":\"%s\",\"verdict\":%u,\"reward_delta\":%.4f,\"emitted\":%d,\"expected\":%d}",
            rc == ERR_OK ? "success" : "error", vpkt.verdict, vpkt.reward_delta,
            vpkt.emitted_token, vpkt.expected_token);
    packet->result_len = strlen(packet->result);
    return rc;
}