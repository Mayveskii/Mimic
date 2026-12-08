/* ============================================================================
 * allstartz.c — OP_SUGARTHRILL (0xC6): the memory.
 *
 * Owner design note (verbatim from the tools/core/allstartz.c stub):
 *   "In this project mimic operates the data that is included into himself to
 *    make models answer fastly and more correct, as it being this way mimic runs
 *    ops for model from these best practises of github repos, so there are all
 *    stars. It keeps full worktree of all stars repos that not only in 50k likes
 *    range, it is in a range of that exactly process, so this way if it is
 *    solved, it works, it's starred."
 *
 * Reuses the EXISTING slots.bin memory format (no new storage): a 24-byte MCSK
 * header (magic | u32 ver | u64be n_slots | u64be text_start), then n slots of
 * SLOT_STRIDE=400 (int8 vec[384] | u32be off | u32be len | f64be weight), then
 * a text pool at text_start. Scanning reuses embed_op.c's cosine_scan_topk
 * (weighted cosine sim*weight, big-endian weight). weight8 is the Y value.
 * ============================================================================ */
#include "ops.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/stat.h>

/* --- local arg readers --- */
static const char* az_arg_str(const OpPacketEx* p, const char* k) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_STRING && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.s;
    return NULL;
}
static int64_t az_arg_int(const OpPacketEx* p, const char* k, int64_t def) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_INT && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.i;
    return def;
}
static double az_arg_flt(const OpPacketEx* p, const char* k, double def) {
    for (uint32_t i = 0; i < p->arg_count; i++) {
        if (strcmp(p->args[i].key, k) != 0) continue;
        if (p->args[i].type == ARG_TYPE_FLOAT) return p->args[i].value.f;
        if (p->args[i].type == ARG_TYPE_INT)   return (double)p->args[i].value.i;
    }
    return def;
}
static const void* az_arg_blob(const OpPacketEx* p, const char* k, size_t* sz) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_BLOB && strcmp(p->args[i].key, k) == 0) {
            if (sz) *sz = p->args[i].value.blob.buffer_size;
            return p->args[i].value.blob.buffer;
        }
    return NULL;
}

/* --- slot-format readers (big-endian, per slots.bin) --- */
static inline uint32_t az_be32(const uint8_t* p) {
    return ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) | ((uint32_t)p[2] << 8) | p[3];
}
static inline uint64_t az_be64(const uint8_t* p) {
    uint64_t v = 0; for (int i = 0; i < 8; i++) v = (v << 8) | p[i]; return v;
}
static inline double az_read_weight_be(const uint8_t* p) {
    uint64_t bits = az_be64(p); double d; memcpy(&d, &bits, sizeof d); return d;
}

/* priority (top 8b) | 28-bit quantized score (bits 24..55); low 24b = tie-break */
static inline uint64_t az_pack_sort_key(uint8_t priority, float score) {
    if (score < 0.0f)  score = 0.0f;
    if (score > 16.0f) score = 16.0f;
    uint32_t qscore = (uint32_t)(score * 268435455.0f);   /* 2^28-1, fits u32 */
    return ((uint64_t)priority << 56) | ((uint64_t)qscore << 24);
}

/*
 * allstartz_mount — bind an existing mapped slots.bin buffer without copying.
 * Parses the MCSK header (n_slots @8, text_start @16). Rejects bad magic or a
 * buffer too small to hold header + n*stride slots.
 */
int allstartz_mount(AllstartzMount* mnt, const void* slots_buf, size_t byte_len,
                    float* runtime_sugar) {
    if (!mnt || !slots_buf || byte_len < MIMIC_HEADER_LEN) return ERR_BAD_ARGS;
    const uint8_t* base = (const uint8_t*)slots_buf;

    uint32_t magic = ((uint32_t)base[0] << 24) | ((uint32_t)base[1] << 16) |
                     ((uint32_t)base[2] << 8)  |  base[3];
    if (magic != MIMIC_MAGIC) return ERR_BAD_ARGS;          /* not "MCSK" */

    uint64_t n = az_be64(base + 8);
    uint64_t ts = az_be64(base + 16);
    if (n == 0 || (uint64_t)MIMIC_HEADER_LEN + n * MIMIC_SLOT_STRIDE > byte_len)
        return ERR_BAD_ARGS;

    mnt->slots_base    = base;
    mnt->slot_count    = (uint32_t)n;
    mnt->text_start    = ts;
    mnt->file_bytes    = byte_len;
    mnt->runtime_sugar = runtime_sugar;
    mnt->mount_epoch   = 1;
    mnt->flags         = runtime_sugar ? 1u : 0u;
    return ERR_OK;
}

/*
 * sugarthrill — scan mounted slots via cosine_scan_topk and turn the top hits
 * into BrainCandidate[] weighted by persistent weight (Y) + runtime sugar.
 * token_id is left -1 (unmapped): slot sugar-text -> vocabulary token mapping
 * belongs to the integration layer (colibri tokenizer), not the C core.
 */
int sugarthrill(const AllstartzMount* mnt, const int8_t* query_vec384,
                BrainCandidate* out_candidates, size_t max_candidates,
                size_t* out_count, float min_cosine) {
    if (!mnt || !mnt->slots_base || !query_vec384 || !out_candidates || max_candidates == 0)
        return ERR_BAD_ARGS;
    if (out_count) *out_count = 0;

    int k = (max_candidates < 64) ? (int)max_candidates : 64;   /* cosine_scan_topk caps at 64 */
    int32_t idx[64]; double score[64];
    const uint8_t* slot_array = mnt->slots_base + MIMIC_HEADER_LEN;   /* byte view of slot array */

    cosine_scan_topk((const int8_t*)slot_array, (int)mnt->slot_count, query_vec384, k, idx, score);

    size_t written = 0;
    for (int i = 0; i < k; ++i) {
        int32_t sidx = idx[i];
        if (sidx < 0 || (uint32_t)sidx >= mnt->slot_count) continue;
        double wsim = score[i];                       /* already sim*weight */
        if ((float)wsim < min_cosine) continue;

        const uint8_t* slot = slot_array + (size_t)sidx * MIMIC_SLOT_STRIDE;
        uint32_t off = az_be32(slot + MIMIC_SLOT_OFF_POS);
        uint32_t len = az_be32(slot + MIMIC_SLOT_LEN_POS);
        float sugar = mnt->runtime_sugar ? mnt->runtime_sugar[sidx] : 0.0f;

        float combined = (float)wsim + sugar;          /* similarity + reinforcement */
        int32_t raw_bias = (int32_t)lrintf(combined * 18.0f);
        if (raw_bias > 64) raw_bias = 64;
        if (raw_bias < 0)  raw_bias = 0;

        BrainCandidate* c = &out_candidates[written++];
        memset(c, 0, sizeof(*c));
        c->sort_key    = az_pack_sort_key((sugar > 0.05f) ? 2u : 1u, combined) |
                         (uint32_t)(off & 0xFFFFFFu);
        c->token_id    = -1;                            /* unmapped slot */
        c->slot_idx    = sidx;
        c->raw_score   = (float)wsim;
        c->sugar_boost = sugar;
        c->bias_int8   = (int8_t)raw_bias;
        c->flags       = (len > 0) ? 2u : 0u;           /* 2 = VERIFIED (has payload) */
        if (written >= max_candidates) break;
    }
    if (out_count) *out_count = written;
    return ERR_OK;
}

/*
 * starweight — online "sugar" reinforcement for a slot when a nudged continuation
 * is confirmed (or gently penalized). Clamped to [-1, +2]; bumps the mount epoch.
 */
int starweight(AllstartzMount* mnt, uint32_t slot_idx, float reward_delta,
               float* out_new_weight) {
    if (!mnt || !mnt->slots_base || slot_idx >= mnt->slot_count) return ERR_BAD_ARGS;
    if (!mnt->runtime_sugar) return ERR_NOT_INIT;        /* read-only mount */

    float updated = mnt->runtime_sugar[slot_idx] + reward_delta;
    if (updated > 2.0f)  updated = 2.0f;
    if (updated < -1.0f) updated = -1.0f;
    mnt->runtime_sugar[slot_idx] = updated;
    mnt->mount_epoch++;

    if (out_new_weight) {
        const uint8_t* slot = mnt->slots_base + MIMIC_HEADER_LEN +
                             (size_t)slot_idx * MIMIC_SLOT_STRIDE;
        *out_new_weight = (float)az_read_weight_be(slot + MIMIC_SLOT_WGT_POS) + updated;
    }
    return ERR_OK;
}

/* minimal JSON text-snippet escape: \" and \\ , drop control chars, cap len */
static size_t az_escape_snippet(const char* s, size_t slen, char* dst, size_t cap) {
    size_t o = 0;
    for (size_t i = 0; i < slen && o + 2 < cap; i++) {
        unsigned char c = (unsigned char)s[i];
        if (c == '"' || c == '\\') { dst[o++] = '\\'; dst[o++] = (char)c; }
        else if (c >= 0x20)        { dst[o++] = (char)c; }
    }
    dst[o] = '\0';
    return o;
}

/*
 * exec_sugarthrill — OP_SUGARTHRILL opcode wrapper.
 * args: "slots_path" (string), "text" (string) OR "query" (blob int8[384]),
 *       "topk" (int, def 5), "min_cosine" (float, def 0.0).
 * result: JSON {status,slot_count,topk,returned,candidates:[{slot,score,sugar,
 *          bias,flags,off,len,text}]}.
 */
int exec_sugarthrill(OpPacketEx* packet) {
    const char* slots_path = az_arg_str(packet, "slots_path");
    const char* text       = az_arg_str(packet, "text");
    if (!slots_path) return ERR_BAD_ARGS;
    int64_t topk_i = az_arg_int(packet, "topk", 5);
    int topk = (topk_i <= 0) ? 5 : (topk_i > 64) ? 64 : (int)topk_i;
    float min_cos = (float)az_arg_flt(packet, "min_cosine", 0.0);

    int fd = open(slots_path, O_RDONLY);
    if (fd < 0) return ERR_EXEC_FAIL;
    struct stat st;
    if (fstat(fd, &st) != 0) { close(fd); return ERR_EXEC_FAIL; }
    size_t fsize = (size_t)st.st_size;
    void* map = mmap(NULL, fsize, PROT_READ, MAP_PRIVATE, fd, 0);
    if (map == MAP_FAILED) { close(fd); return ERR_EXEC_FAIL; }
    close(fd);

    AllstartzMount mnt; memset(&mnt, 0, sizeof(mnt));
    int rc = allstartz_mount(&mnt, map, fsize, NULL);
    if (rc != ERR_OK) { munmap(map, fsize); return rc; }

    /* Optional persisted sugar (ADR-0014): a file-backed runtime-sugar array
     * written by VERIFY_STATE charges. Read-only here — the scan shows the
     * reinforcement (sugar_boost) so the next known-path query sees it. */
    const char* sugar_path = az_arg_str(packet, "sugar_path");
    void* sugar_map = MAP_FAILED; size_t sugar_len = 0;
    if (sugar_path) {
        size_t need = (size_t)mnt.slot_count * sizeof(float);
        int sfd = open(sugar_path, O_RDONLY);
        if (sfd >= 0) {
            struct stat sst;
            if (fstat(sfd, &sst) == 0 && (size_t)sst.st_size >= need) {
                sugar_map = mmap(NULL, need, PROT_READ, MAP_PRIVATE, sfd, 0);
                if (sugar_map != MAP_FAILED) {
                    sugar_len = need;
                    mnt.runtime_sugar = (float*)sugar_map;
                    mnt.flags = 1u;
                }
            }
            close(sfd);
        }
        /* missing or short sugar file: scan without sugar, as before */
    }

    /* query vector: blob (int8[384]) or embedded from text */
    int8_t qvec[MIMIC_SLOT_VEC_DIM];
    const int8_t* qv = NULL;
    size_t qsz = 0;
    const void* qblob = az_arg_blob(packet, "query", &qsz);
    if (qblob && qsz >= MIMIC_SLOT_VEC_DIM) {
        qv = (const int8_t*)qblob;
    } else if (text && text[0]) {
        const char* bufs[1] = { text };
        size_t lens[1] = { strlen(text) };
        embed_batch_int8(bufs, lens, 1, qvec);
        qv = qvec;
    } else {
        if (sugar_map != MAP_FAILED) munmap(sugar_map, sugar_len);
        munmap(map, fsize); return ERR_BAD_ARGS;
    }

    BrainCandidate cands[64];
    size_t wcount = 0;
    rc = sugarthrill(&mnt, qv, cands, 64, &wcount, min_cos);
    if (rc != ERR_OK) {
        if (sugar_map != MAP_FAILED) munmap(sugar_map, sugar_len);
        munmap(map, fsize); return rc;
    }
    if (wcount > (size_t)topk) wcount = (size_t)topk;

    const uint8_t* slot_array = mnt.slots_base + MIMIC_HEADER_LEN;
    char* p = packet->result; size_t remain = sizeof(packet->result);
    int n = snprintf(p, remain,
        "{\"status\":\"success\",\"slot_count\":%u,\"topk\":%d,\"returned\":%zu,\"candidates\":[",
        mnt.slot_count, topk, wcount);
    p += n; remain -= (size_t)n;

    for (size_t i = 0; i < wcount && remain > 256; ++i) {
        const uint8_t* slot = slot_array + (size_t)cands[i].slot_idx * MIMIC_SLOT_STRIDE;
        uint32_t off = az_be32(slot + MIMIC_SLOT_OFF_POS);
        uint32_t len = az_be32(slot + MIMIC_SLOT_LEN_POS);
        char snip[128]; snip[0] = '\0';
        if (mnt.text_start + off < mnt.file_bytes) {
            size_t avail = mnt.file_bytes - (mnt.text_start + off);
            size_t tlen = (len < avail) ? len : avail;
            if (tlen > 96) tlen = 96;
            az_escape_snippet((const char*)mnt.slots_base + mnt.text_start + off, tlen, snip, sizeof(snip));
        }
        n = snprintf(p, remain,
            "%s{\"slot\":%d,\"score\":%.4f,\"sugar\":%.3f,\"bias\":%d,\"flags\":%u,\"off\":%u,\"len\":%u,\"text\":\"%s\"}",
            i ? "," : "", cands[i].slot_idx, cands[i].raw_score, cands[i].sugar_boost,
            cands[i].bias_int8, cands[i].flags, off, len, snip);
        p += n; remain -= (size_t)n;
    }
    if (remain > 4) snprintf(p, remain, "]}");
    packet->result_len = strlen(packet->result);

    if (sugar_map != MAP_FAILED) munmap(sugar_map, sugar_len);
    munmap(map, fsize);
    return ERR_OK;
}