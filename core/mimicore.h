/* ============================================================================
 * mimicore.h — the stage machine (owner condition 2026-12-09, verbatim words
 * live in the session record): reasoning -> TTFT -> generation, where the
 * answer is mostly pre-built and the model only substitutes variables +
 * context — so C can pass Mimic's handles and control the process at the
 * reasoning stage. NOT a struct dump: every stage function fires real ops.
 *
 *   Stage 0 REASONING  : substrate scan (sugarthrill 0xC6) with C-controlled
 *                        relevance knobs (P1 floor 0.45 / high 0.78, sourced
 *                        from af4ckhead.go Head.AdviseStep); process control
 *                        via CHARGELOGIC (sparkcharge -> momentum/gate_open).
 *                        The model reasons WITH material, not from scratch.
 *   Stage 1 TTFT       : real accounting through OP_PREFIX_LEDGER (0xCB) —
 *                        prompt/hit tokens, rate ms/token, reuse %, x at the
 *                        point.
 *   Stage 2 GENERATION : skeleton pulled from a compiled mesh slot (pre-built
 *                        content), fill points = {{NAME}} markers — the model
 *                        substitutes variables + context only; x-measure =
 *                        assembled chars vs filled chars (generation effort).
 * ============================================================================ */
#ifndef MIMICORE_H
#define MIMICORE_H

#include "ops.h"

/* C-controlled knobs ("Mimic's handles") — defaults carry their sources */
typedef struct {
    float relevance_floor;  /* P1 floor — Head.AdviseStep min_similarity 0.45 */
    float relevance_high;   /* P1 high-confidence — 0.78 */
    float sugar_clamp_lo;   /* starweight clamp low — -1.0 (allstartz.c) */
    float sugar_clamp_hi;   /* starweight clamp high — +2.0 (allstartz.c) */
} MimicoreKnobs;

/* per-stage state: entry/exit + the measurement at the point */
typedef struct {
    int    stage;             /* 0 reasoning, 1 ttft, 2 generation */
    int    entered, exited;
    long   units_in, units_out;
    double metric;            /* stage-specific (see mimicoredog.c) */
    double x;                 /* x at the point (stage-specific meaning) */
} MimicoreStageState;

#define MIMICORE_FILL_OPEN  "{{"
#define MIMICORE_FILL_CLOSE "}}"

/* knobs access */
const MimicoreKnobs* mimicore_knobs(void);
void mimicore_knobs_set(float floor_v, float high_v, float clamp_lo, float clamp_hi);

/* Stage 0 — REASONING.
 * Substrate scan with the C-controlled relevance branch. branch_out:
 *   2 = known path (top raw sim >= relevance_high),
 *   1 = candidates + model_decides (>= relevance_floor),
 *   0 = unknown_step (< relevance_floor).
 * sim_out = the top candidate's RAW similarity (raw_score/weight — the P1
 * guard's semantics: weighted score alone must not promote an area). */
int mimicore_reason_enter(const AllstartzMount* mnt, const int8_t* query,
                          BrainCandidate* out, size_t max,
                          int* branch_out, double* sim_out);

/* Stage 0 — process control via CHARGELOGIC: sparkcharge feeds momentum and
 * gate_open from the step's match score (the C hand on the reasoning process). */
int mimicore_reason_gate(ChargeSessionState* st, float match_score,
                         uint32_t token_id, uint32_t kv_pos, int lock_prefix);

/* Stage 1 — TTFT: real accounting through OP_PREFIX_LEDGER (0xCB).
 * mode 0 = register prefix_tokens; 1 = log prompt/hit; 2 = stats (rate_ms).
 * The op's JSON result is copied into result_out. Returns the op's rc. */
int mimicore_ttft(const char* ledger_path, int mode, long prefix_tokens,
                  long prompt_tokens, long hit_tokens, double rate_ms,
                  char* result_out, size_t cap);

/* Stage 2 — GENERATION.
 * skeleton: the pre-built content of a compiled-mesh slot ({{NAME}} markers
 * are the fill points). fill_points: extract marker names (model substitutes).
 * fill: substitute values in order (values cycle if fewer than markers) —
 * the model's whole role: variables + context. Returns assembled length. */
int mimicore_skeleton(const AllstartzMount* mnt, uint32_t slot_idx,
                      char* out, size_t cap);
int mimicore_fill_points(const char* skeleton, char names_out[][64], int max_names);
size_t mimicore_fill(const char* skeleton, const char* const* values,
                     int n_values, char* out, size_t cap);

/* stage machine: begin/end + matrix readback (the stitched matrix of stages) */
void mimicore_stage_begin(int stage);
void mimicore_stage_end(int stage, long units_in, long units_out,
                        double metric, double x);
const MimicoreStageState* mimicore_matrix(void);

#endif /* MIMICORE_H */
