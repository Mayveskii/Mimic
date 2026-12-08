/* ============================================================================
 * radix_sort.c — OP_BRAINCOUNT (0xC7): the navigator.
 *
 * Owner design note (verbatim from the tools/core/radix_sort.c stub):
 *   "Here is an implementation of a sort group of tokens each calls the input,
 *    and will be used as an attention for model's output. That prefix the
 *    correct slice as digital field. The model prefill & generates output with
 *    a sugar snippet. Radix_sort function exists for calculating of the model
 *    in the concrete scope that is depends in the success decision. So this way
 *    in the prefill, input, output, we're heading the request being precomputed
 *    by mask to logits."
 *
 * Adapted to the real mimic/colibri API (OpPacketEx, ERR_* codes, big-endian
 * slot weights). Philosophy: soft guidance ("help, not restrict") — the bias
 * stays bounded to [-max,+max] so the model KEEPS its reasoning loop. No heap
 * allocation on the hot path (braincount/nudgefield/prefixglide); the exec
 * wrapper may allocate (it is not the microsecond path).
 * ============================================================================ */
#include "ops.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

/* --- local arg readers (internal linkage; ops.c keeps its own static ones) --- */
static int64_t rc_arg_int(const OpPacketEx* p, const char* k, int64_t def) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_INT && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.i;
    return def;
}
static double rc_arg_flt(const OpPacketEx* p, const char* k, double def) {
    for (uint32_t i = 0; i < p->arg_count; i++) {
        if (strcmp(p->args[i].key, k) != 0) continue;
        if (p->args[i].type == ARG_TYPE_FLOAT) return p->args[i].value.f;
        if (p->args[i].type == ARG_TYPE_INT)   return (double)p->args[i].value.i;
    }
    return def;
}
static const void* rc_arg_blob(const OpPacketEx* p, const char* k, size_t* sz) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_BLOB && strcmp(p->args[i].key, k) == 0) {
            if (sz) *sz = p->args[i].value.blob.buffer_size;
            return p->args[i].value.blob.buffer;
        }
    return NULL;
}

static inline int8_t mimic_clamp_i8(int32_t v, int32_t limit) {
    if (v > limit)  return (int8_t)limit;
    if (v < -limit) return (int8_t)(-limit);
    return (int8_t)v;
}

/*
 * braincount — 8-pass LSD radix sort over uint64 sort_key, DESCENDING (highest
 * key first). O(8*N), zero heap allocation; caller supplies scratch of >= count
 * BrainCandidate. After 8 (even) passes the result lands back in `candidates`.
 * Target: < 50 us for N <= 2048 (measured in test_ops).
 */
int braincount(BrainCandidate* candidates, size_t count, BrainCandidate* scratch) {
    if (!candidates || count <= 1) return ERR_OK;   /* nothing to sort */
    if (!scratch) return ERR_BAD_ARGS;

    BrainCandidate* src = candidates;
    BrainCandidate* dst = scratch;

    for (unsigned pass = 0; pass < 8; ++pass) {
        uint32_t hist[256] = {0};
        unsigned shift = pass * 8;
        for (size_t i = 0; i < count; ++i)                 /* count inverted byte */
            hist[(uint8_t)(~(src[i].sort_key >> shift) & 0xFFu)]++;
        uint32_t off = 0;                                  /* exclusive prefix sum */
        for (int b = 0; b < 256; ++b) { uint32_t c = hist[b]; hist[b] = off; off += c; }
        for (size_t i = 0; i < count; ++i) {               /* scatter */
            uint8_t bv = (uint8_t)(~(src[i].sort_key >> shift) & 0xFFu);
            dst[hist[bv]++] = src[i];
        }
        BrainCandidate* t = src; src = dst; dst = t;
    }
    return ERR_OK;   /* even passes -> result back in `candidates` */
}

/*
 * nudgefield — rebuild the soft int8 logit-bias field from sorted candidates.
 * Bounded to [-max_abs_bias, +max_abs_bias] * gravity_scale: gentle gravity,
 * not a ban. Dedup: first occurrence in sorted order wins. Candidates with
 * token_id < 0 (unmapped slots) are skipped — slot->vocab mapping is the
 * integration layer's job (colibri tokenizer). Clears only the previous dirty
 * list, never memset over the full vocab. Target: < 10 us.
 */
int nudgefield(const BrainCandidate* sorted, size_t count, NudgeFieldView* view,
               float gravity_scale, int8_t max_abs_bias) {
    if (!view || !view->bias_table || !view->active_tokens || view->vocab_size == 0)
        return ERR_BAD_ARGS;
    if (max_abs_bias <= 0) max_abs_bias = 32;            /* safe soft ceiling */
    if (gravity_scale < 0.0f) gravity_scale = 0.0f;
    if (gravity_scale > 1.0f) gravity_scale = 1.0f;

    for (uint32_t i = 0; i < view->active_count; ++i) {  /* clear previous dirty list */
        int32_t tid = view->active_tokens[i];
        if (tid >= 0 && (uint32_t)tid < view->vocab_size) view->bias_table[tid] = 0;
    }
    view->active_count = 0;
    view->gravity_scale = gravity_scale;

    if (!sorted || count == 0 || gravity_scale == 0.0f) { view->epoch++; return ERR_OK; }

    uint32_t active = 0;
    int32_t cap = (int32_t)max_abs_bias;
    for (size_t i = 0; i < count; ++i) {
        int32_t tid = sorted[i].token_id;
        if (tid < 0 || (uint32_t)tid >= view->vocab_size) continue;   /* unmapped */
        float weighted = ((float)sorted[i].bias_int8 + sorted[i].sugar_boost * 16.0f) * gravity_scale;
        int8_t fb = mimic_clamp_i8((int32_t)lrintf(weighted), cap);
        if (fb == 0) continue;
        if (view->bias_table[tid] == 0) {                 /* dedup: first (highest) wins */
            view->active_tokens[active++] = tid;
            view->bias_table[tid] = fb;
        }
    }
    view->active_count = active;
    view->epoch++;
    return ERR_OK;
}

/*
 * prefixglide — smooth anti-repetition attenuation for tokens already emitted
 * in the recent window, so the model glides forward cleanly.
 */
int prefixglide(NudgeFieldView* view, const uint32_t* recent_tokens,
                size_t recent_len, float glide_decay) {
    if (!view || !view->bias_table) return ERR_BAD_ARGS;
    if (!recent_tokens || recent_len == 0 || view->active_count == 0) return ERR_OK;
    if (glide_decay < 0.0f) glide_decay = 0.0f;
    if (glide_decay > 1.0f) glide_decay = 1.0f;
    for (size_t i = 0; i < recent_len; ++i) {
        uint32_t tid = recent_tokens[i];
        if (tid < view->vocab_size && view->bias_table[tid] > 0)
            view->bias_table[tid] = (int8_t)lrintf((float)view->bias_table[tid] * glide_decay);
    }
    return ERR_OK;
}

/*
 * exec_braincount — OP_BRAINCOUNT opcode wrapper.
 * args: "candidates" (blob BrainCandidate[count]), "vocab" (int, def 1024),
 *       "gravity" (float, def 0.35), "max_bias" (int, def 24).
 * result: JSON {status,sorted_count,active_count,gravity,epoch,bias:[{token,bias}]}.
 */
int exec_braincount(OpPacketEx* packet) {
    size_t bsize = 0;
    const BrainCandidate* cands = (const BrainCandidate*)rc_arg_blob(packet, "candidates", &bsize);
    if (!cands || bsize == 0 || (bsize % sizeof(BrainCandidate)) != 0) return ERR_BAD_ARGS;
    size_t count = bsize / sizeof(BrainCandidate);

    int64_t vocab_i = rc_arg_int(packet, "vocab", 1024);
    if (vocab_i <= 0) return ERR_BAD_ARGS;
    uint32_t vocab = (uint32_t)vocab_i;
    float gravity = (float)rc_arg_flt(packet, "gravity", 0.35);
    int64_t maxb = rc_arg_int(packet, "max_bias", 24);
    if (maxb <= 0 || maxb > 127) maxb = 24;

    BrainCandidate* work    = (BrainCandidate*)malloc(count * sizeof(BrainCandidate));
    BrainCandidate* scratch = (BrainCandidate*)malloc(count * sizeof(BrainCandidate));
    int8_t*  bias   = (int8_t*)calloc(vocab, 1);
    int32_t* active = (int32_t*)malloc(count * sizeof(int32_t));
    if (!work || !scratch || !bias || !active) {
        free(work); free(scratch); free(bias); free(active); return ERR_EXEC_FAIL;
    }
    memcpy(work, cands, count * sizeof(BrainCandidate));

    NudgeFieldView view; memset(&view, 0, sizeof(view));
    view.bias_table = bias; view.active_tokens = active; view.vocab_size = vocab;

    int rc = braincount(work, count, scratch);
    if (rc == ERR_OK) rc = nudgefield(work, count, &view, gravity, (int8_t)maxb);

    char* p = packet->result; size_t remain = sizeof(packet->result);
    int n = snprintf(p, remain,
        "{\"status\":\"%s\",\"sorted_count\":%zu,\"active_count\":%u,\"gravity\":%.3f,\"epoch\":%u,\"bias\":[",
        rc == ERR_OK ? "success" : "error", count, view.active_count,
        (double)view.gravity_scale, view.epoch);
    p += n; remain -= (size_t)n;
    uint32_t emitted = 0;
    for (uint32_t i = 0; i < view.active_count && remain > 64 && emitted < 64; ++i) {
        int32_t tid = view.active_tokens[i];
        n = snprintf(p, remain, "%s{\"token\":%d,\"bias\":%d}", emitted ? "," : "", tid, (int)bias[tid]);
        p += n; remain -= (size_t)n; emitted++;
    }
    if (remain > 4) snprintf(p, remain, "]}");
    packet->result_len = strlen(packet->result);

    free(work); free(scratch); free(bias); free(active);
    return rc;
}