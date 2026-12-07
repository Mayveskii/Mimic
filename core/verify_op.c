/* ============================================================================
 * verify_op.c — OP_VERIFY_STATE (0xC9): the judge.
 *
 * "Trust but verify in context": a practice is a high-priority hypothesis, the
 * model + validator arbitrate. Compares the emitted token against the expected
 * top-1 / the active nudge field, awards a verdict, and feeds sugar back into
 * starweight() (self-improvement). Gates momentum and the experience write.
 * ============================================================================ */
#include "ops.h"
#include <stdio.h>
#include <string.h>

/* --- local arg readers --- */
static int64_t vo_arg_int(const OpPacketEx* p, const char* k, int64_t def) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_INT && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.i;
    return def;
}
static double vo_arg_flt(const OpPacketEx* p, const char* k, double def) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_FLOAT && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.f;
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
 *       "model_logprob" (float). view/mnt are wired at the integration layer
 *       (direct API); the facade judges from the scalar args.
 * result: JSON {status,verdict,reward_delta,emitted,expected}.
 */
int exec_verify_state(OpPacketEx* packet) {
    MimicVerifyPacket vpkt; memset(&vpkt, 0, sizeof(vpkt));
    vpkt.emitted_token    = (int32_t)vo_arg_int(packet, "emitted_token", -1);
    vpkt.expected_token   = (int32_t)vo_arg_int(packet, "expected_token", -1);
    vpkt.matched_slot_idx = (int32_t)vo_arg_int(packet, "matched_slot_idx", -1);
    vpkt.model_logprob    = (float)vo_arg_flt(packet, "model_logprob", 0.0);
    vpkt.step_id          = (uint32_t)vo_arg_int(packet, "step_id", 0);

    int rc = mimic_verify_state(&vpkt, NULL, NULL);
    snprintf(packet->result, sizeof(packet->result),
        "{\"status\":\"%s\",\"verdict\":%u,\"reward_delta\":%.4f,\"emitted\":%d,\"expected\":%d}",
        rc == ERR_OK ? "success" : "error", vpkt.verdict, vpkt.reward_delta,
        vpkt.emitted_token, vpkt.expected_token);
    packet->result_len = strlen(packet->result);
    return rc;
}