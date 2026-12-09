/* ============================================================================
 * mimicore.c — the stage machine implementation (owner condition 2026-12-09;
 * see mimicore.h for the stage map). Every stage function fires a real op or
 * a real C-core routine — no empty structs:
 *
 *   Stage 0 REASONING  : sugarthrill() substrate scan + the P1 relevance
 *                        branch computed from the knobs (raw similarity, the
 *                        guard's semantics) + CHARGELOGIC sparkcharge for the
 *                        momentum/gate hand.
 *   Stage 1 TTFT       : OP_PREFIX_LEDGER (0xCB) executed through ops_execute
 *                        — the live ledger, not a description of one.
 *   Stage 2 GENERATION : skeleton text pulled from a compiled-mesh slot
 *                        (content), {{NAME}} fill points extracted and
 *                        substituted — the model's role shrinks to variables
 *                        + context; the effort ratio is the stage's x.
 * ============================================================================ */
#include "mimicore.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* --- knobs: the C hand on Mimic's handles (defaults = the sourced values) --- */
static MimicoreKnobs g_knobs = {0.45f, 0.78f, -1.0f, 2.0f};

/* --- the stitched matrix of stages --- */
static MimicoreStageState g_stages[3] = {
    {0, 0, 0, 0, 0, 0.0, 0.0},
    {1, 0, 0, 0, 0, 0.0, 0.0},
    {2, 0, 0, 0, 0, 0.0, 0.0},
};

const MimicoreKnobs* mimicore_knobs(void){ return &g_knobs; }

void mimicore_knobs_set(float floor_v, float high_v, float clamp_lo, float clamp_hi){
    g_knobs.relevance_floor = floor_v;
    g_knobs.relevance_high  = high_v;
    g_knobs.sugar_clamp_lo  = clamp_lo;
    g_knobs.sugar_clamp_hi  = clamp_hi;
}

/* --- big-endian readers (the mesh layout is BE — allstartz.c) --- */
static uint32_t be32(const uint8_t* p){
    return ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) |
           ((uint32_t)p[2] << 8)  |  (uint32_t)p[3];
}
static double be_f64(const uint8_t* p){
    uint64_t u = 0;
    for (int i = 0; i < 8; i++) u = (u << 8) | p[i];
    double d; memcpy(&d, &u, 8);
    return d;
}

/* ============================ Stage 0 — REASONING ========================= */

int mimicore_reason_enter(const AllstartzMount* mnt, const int8_t* query,
                          BrainCandidate* out, size_t max,
                          int* branch_out, double* sim_out){
    if (!mnt || !query || !out || !branch_out || max == 0) return ERR_BAD_ARGS;
    size_t n = 0;
    if (sugarthrill(mnt, query, out, max, &n, -1.0f) != ERR_OK) return ERR_EXEC_FAIL;
    /* rank by sort_key desc (production: OP_BRAINCOUNT 0xC7 on the same keys) */
    for (size_t i = 1; i < n; i++)
        for (size_t j = i; j > 0 && out[j].sort_key > out[j-1].sort_key; j--){
            BrainCandidate t = out[j]; out[j] = out[j-1]; out[j-1] = t;
        }
    /* the P1 guard's semantics: RAW similarity of the best candidate —
     * raw_score is weighted (sim*weight), so divide the weight back out */
    double sim = 0.0;
    if (n > 0){
        int32_t s = out[0].slot_idx;
        double w = 1.0;
        if (s >= 0 && (uint32_t)s < mnt->slot_count){
            const uint8_t* slot = mnt->slots_base + MIMIC_HEADER_LEN +
                                 (size_t)s * MIMIC_SLOT_STRIDE;
            w = be_f64(slot + MIMIC_SLOT_WGT_POS);
            if (w <= 0.0) w = 1.0;
        }
        sim = (double)out[0].raw_score / w;
    }
    if (sim_out) *sim_out = sim;
    if (sim >= (double)g_knobs.relevance_high)       *branch_out = 2;  /* known path */
    else if (sim >= (double)g_knobs.relevance_floor) *branch_out = 1;  /* model decides */
    else                                             *branch_out = 0;  /* unknown_step */
    return ERR_OK;
}

int mimicore_reason_gate(ChargeSessionState* st, float match_score,
                         uint32_t token_id, uint32_t kv_pos, int lock_prefix){
    if (!st) return ERR_BAD_ARGS;
    /* CHARGELOGIC is the C hand on the process: momentum + gate_open */
    return sparkcharge(st, match_score, token_id, kv_pos, lock_prefix);
}

/* ============================== Stage 1 — TTFT ============================= */

int mimicore_ttft(const char* ledger_path, int mode, long prefix_tokens,
                  long prompt_tokens, long hit_tokens, double rate_ms,
                  char* result_out, size_t cap){
    if (!ledger_path || !ledger_path[0] || !result_out || cap == 0) return ERR_BAD_ARGS;
    OpPacketEx p;
    ops_packet_init(&p, OP_PREFIX_LEDGER);
    ops_packet_set_string(&p, "path", ledger_path);
    ops_packet_set_int(&p, "mode", (int64_t)mode);
    if (mode == 0){
        ops_packet_set_int(&p, "prefix_tokens", (int64_t)prefix_tokens);
    } else if (mode == 1){
        ops_packet_set_int(&p, "prompt_tokens", (int64_t)prompt_tokens);
        ops_packet_set_int(&p, "hit_tokens", (int64_t)hit_tokens);
    } else if (mode == 2 && rate_ms > 0.0){
        OpArg* fr = &p.args[p.arg_count++];
        strncpy(fr->key, "rate_ms", sizeof(fr->key) - 1);
        fr->type = ARG_TYPE_FLOAT;
        fr->value.f = (float)rate_ms;
    }
    int rc = ops_execute(&p);
    if (rc == ERR_OK){
        snprintf(result_out, cap, "%s", p.result);
    }
    return rc;
}

/* ========================== Stage 2 — GENERATION ========================== */

int mimicore_skeleton(const AllstartzMount* mnt, uint32_t slot_idx,
                      char* out, size_t cap){
    if (!mnt || !out || cap == 0) return ERR_BAD_ARGS;
    if (slot_idx >= mnt->slot_count) return ERR_BAD_ARGS;
    const uint8_t* slot = mnt->slots_base + MIMIC_HEADER_LEN +
                         (size_t)slot_idx * MIMIC_SLOT_STRIDE;
    uint32_t off = be32(slot + MIMIC_SLOT_OFF_POS);
    uint32_t len = be32(slot + MIMIC_SLOT_LEN_POS);
    if (mnt->text_start + off + len > mnt->file_bytes) return ERR_EXEC_FAIL;
    if ((size_t)len + 1 > cap) return ERR_EXEC_FAIL;
    memcpy(out, (const char*)mnt->slots_base + mnt->text_start + off, len);
    out[len] = '\0';
    return ERR_OK;
}

int mimicore_fill_points(const char* skeleton, char names_out[][64], int max_names){
    if (!skeleton || !names_out || max_names <= 0) return 0;
    int count = 0;
    const char* p = skeleton;
    while (count < max_names){
        const char* open = strstr(p, MIMICORE_FILL_OPEN);
        if (!open) break;
        const char* start = open + strlen(MIMICORE_FILL_OPEN);
        const char* close = strstr(start, MIMICORE_FILL_CLOSE);
        if (!close) break;
        size_t nlen = (size_t)(close - start);
        if (nlen > 0 && nlen < 64){
            memcpy(names_out[count], start, nlen);
            names_out[count][nlen] = '\0';
            count++;
        }
        p = close + strlen(MIMICORE_FILL_CLOSE);
    }
    return count;
}

size_t mimicore_fill(const char* skeleton, const char* const* values,
                     int n_values, char* out, size_t cap){
    /* substitute each {{NAME}} with values[vi++] (cycling) — the model's whole
     * role: variables + context. Returns the assembled length (0 on overflow). */
    if (!skeleton || !out || cap == 0) return 0;
    size_t olen = 0;
    const char* p = skeleton;
    int vi = 0;
    while (*p){
        const char* open = strstr(p, MIMICORE_FILL_OPEN);
        const char* close = open ? strstr(open + strlen(MIMICORE_FILL_OPEN),
                                          MIMICORE_FILL_CLOSE) : NULL;
        if (!open || !close) break;
        size_t prefix = (size_t)(open - p);
        if (olen + prefix >= cap - 1) break;
        memcpy(out + olen, p, prefix);
        olen += prefix;
        const char* val = (n_values > 0 && values) ? values[vi % n_values] : "";
        if (!val) val = "";
        size_t vlen = strlen(val);
        if (olen + vlen >= cap - 1) break;
        memcpy(out + olen, val, vlen);
        olen += vlen;
        vi++;
        p = close + strlen(MIMICORE_FILL_CLOSE);
    }
    /* tail */
    if (*p){
        size_t tail = strlen(p);
        if (olen + tail < cap - 1){
            memcpy(out + olen, p, tail);
            olen += tail;
        }
    }
    out[olen] = '\0';
    return olen;
}

/* ============================ stage machine =============================== */

void mimicore_stage_begin(int stage){
    if (stage < 0 || stage > 2) return;
    g_stages[stage].entered = 1;
}

void mimicore_stage_end(int stage, long units_in, long units_out,
                        double metric, double x){
    if (stage < 0 || stage > 2) return;
    g_stages[stage].exited    = 1;
    g_stages[stage].units_in  = units_in;
    g_stages[stage].units_out = units_out;
    g_stages[stage].metric    = metric;
    g_stages[stage].x         = x;
}

const MimicoreStageState* mimicore_matrix(void){ return g_stages; }
