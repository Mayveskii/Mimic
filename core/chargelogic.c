/* ============================================================================
 * chargelogic.c — OP_CHARGELOGIC (0xC8): the regulator.
 *
 * sparkcharge  — activation gain on a memory/pattern match; retains the KV
 *                anchor + prefix-lock boundary and builds directional momentum.
 * decaypulse   — per-step charge decay + ring-history loop guard (damps an
 *                immediate A-B-A oscillation so the model does not spin).
 * thermogate   — computes the effective gravity_scale for nudgefield(): "help,
 *                not restrict" — when entropy is high (model exploring novel
 *                reasoning) the gate closes smoothly so it reasons freely.
 * ============================================================================ */
#include "ops.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* --- local arg readers --- */
static int64_t cl_arg_int(const OpPacketEx* p, const char* k, int64_t def) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_INT && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.i;
    return def;
}
static double cl_arg_flt(const OpPacketEx* p, const char* k, double def) {
    for (uint32_t i = 0; i < p->arg_count; i++) {
        if (strcmp(p->args[i].key, k) != 0) continue;
        if (p->args[i].type == ARG_TYPE_FLOAT) return p->args[i].value.f;
        if (p->args[i].type == ARG_TYPE_INT)   return (double)p->args[i].value.i;
    }
    return def;
}
static const void* cl_arg_blob(const OpPacketEx* p, const char* k, size_t* sz) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_BLOB && strcmp(p->args[i].key, k) == 0) {
            if (sz) *sz = p->args[i].value.blob.buffer_size;
            return p->args[i].value.blob.buffer;
        }
    return NULL;
}

static inline float clamp_f32(float v, float lo, float hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

void chargelogic_init(ChargeSessionState* st, float decay_rate, float thermal_temp) {
    if (!st) return;
    memset(st, 0, sizeof(*st));
    st->charge_level = 0.0f;
    st->thermal_temp = clamp_f32((thermal_temp > 0.0f) ? thermal_temp : 0.45f, 0.05f, 1.0f);
    st->decay_rate   = clamp_f32((decay_rate   > 0.0f) ? decay_rate   : 0.88f, 0.10f, 0.999f);
    st->momentum     = 0.0f;
    st->gate_open    = 1;
}

int sparkcharge(ChargeSessionState* st, float match_score, uint32_t token_id,
                uint32_t kv_pos, int lock_prefix) {
    if (!st) return ERR_BAD_ARGS;
    float s    = clamp_f32(match_score, 0.0f, 1.0f);
    float gain = s * (1.0f - 0.35f * st->charge_level);
    st->charge_level = clamp_f32(st->charge_level + gain, 0.0f, 1.0f);
    st->momentum     = clamp_f32(0.70f * st->momentum + 0.30f * s, 0.0f, 1.0f);
    if (kv_pos > st->kv_anchor_pos) st->kv_anchor_pos = kv_pos;
    if (lock_prefix && kv_pos >= st->prefix_lock_len) st->prefix_lock_len = kv_pos + 1;
    st->ring_history[st->ring_head & 15u] = token_id;
    st->ring_head++;
    return ERR_OK;
}

int decaypulse(ChargeSessionState* st, uint32_t emitted_token) {
    if (!st) return ERR_BAD_ARGS;
    st->charge_level *= st->decay_rate;
    if (st->charge_level < 1e-4f) st->charge_level = 0.0f;
    /* immediate A-B-A repetition guard in the ring buffer */
    uint32_t prev2 = st->ring_history[(st->ring_head - 2u) & 15u];
    if (st->step_counter >= 2 && prev2 == emitted_token) {
        st->momentum     *= 0.50f;
        st->charge_level *= 0.65f;
    }
    st->ring_history[st->ring_head & 15u] = emitted_token;
    st->ring_head++;
    st->step_counter++;
    return ERR_OK;
}

float thermogate(ChargeSessionState* st, float entropy_hint) {
    if (!st || st->thermal_temp <= 0.0f) return 0.0f;
    float ent   = clamp_f32(entropy_hint, 0.0f, 1.0f);
    float drive = 0.65f * st->charge_level + 0.35f * st->momentum;
    if (ent > st->thermal_temp || drive < 0.05f) { st->gate_open = 0; return 0.0f; }
    st->gate_open = 1;
    float margin = (st->thermal_temp - ent) / st->thermal_temp;
    return clamp_f32(drive * margin, 0.0f, 1.0f);
}

/*
 * exec_chargelogic — OP_CHARGELOGIC opcode wrapper (stateless facade).
 * args: "state" (blob ChargeSessionState, optional — default init if absent),
 *       "mode" (int: 1=sparkcharge, 2=thermogate, else decaypulse),
 *       "score"/"entropy" (float), "token"/"kv_pos"/"lock" (int).
 * result: JSON of the updated session state + gravity.
 */
int exec_chargelogic(OpPacketEx* packet) {
    size_t ssize = 0;
    const void* sblob = cl_arg_blob(packet, "state", &ssize);
    ChargeSessionState st;
    if (sblob && ssize >= sizeof(ChargeSessionState)) memcpy(&st, sblob, sizeof(st));
    else chargelogic_init(&st, 0.88f, 0.45f);

    int64_t mode    = cl_arg_int(packet, "mode", 0);
    float   score   = (float)cl_arg_flt(packet, "score", 0.0);
    int64_t token   = cl_arg_int(packet, "token", 0);
    int64_t kvpos   = cl_arg_int(packet, "kv_pos", 0);
    int64_t lock    = cl_arg_int(packet, "lock", 0);
    float   entropy = (float)cl_arg_flt(packet, "entropy", 0.0);

    float gate = 0.0f;
    int rc;
    if (mode == 1)      rc = sparkcharge(&st, score, (uint32_t)token, (uint32_t)kvpos, (int)lock);
    else if (mode == 2) { gate = thermogate(&st, entropy); rc = ERR_OK; }
    else                rc = decaypulse(&st, (uint32_t)token);

    snprintf(packet->result, sizeof(packet->result),
        "{\"status\":\"%s\",\"mode\":%ld,\"charge_level\":%.4f,\"momentum\":%.4f,"
        "\"gate_open\":%u,\"gravity\":%.4f,\"kv_anchor_pos\":%u,\"prefix_lock_len\":%u,"
        "\"step_counter\":%u,\"ring_head\":%u}",
        rc == ERR_OK ? "success" : "error", (long)mode, st.charge_level, st.momentum,
        st.gate_open, (double)gate, st.kv_anchor_pos, st.prefix_lock_len,
        st.step_counter, st.ring_head);
    packet->result_len = strlen(packet->result);
    return rc;
}