/* ============================================================================
 * mimicoredog.c — the stage machine end-to-end (owner condition 2026-12-09:
 * "C test proves the chain works end-to-end"). Three stages, real ops, the
 * measurement at each point:
 *
 *   Stage 0 REASONING : sugarthrill substrate (0xC6) + the P1 relevance branch
 *                       from the C knobs (raw sim 0.88 >= 0.78 -> known path),
 *                       CHARGELOGIC sparkcharge -> gate_open/momentum, and one
 *                       assembly step through the judge (decoy REJECT -> correct
 *                       EXACT -> charge): the model reasons WITH material.
 *   Stage 1 TTFT      : OP_PREFIX_LEDGER (0xCB) executed for real — register
 *                       4300, log 4964/4300, stats at 43.78 ms/token ->
 *                       reuse 86.6%, ratio 7.48 at the point.
 *   Stage 2 GENERATION: skeleton pulled from the compiled mesh (slot 6 content
 *                       with {{FUNC}}/{{ITER}}/{{OP}}/{{RESULT}} markers), fill
 *                       points extracted (4), the model substitutes variables +
 *                       context only -> assembled code verified EXACT (0xC9)
 *                       -> charge -> wave catches the skeleton slot; x =
 *                       assembled chars / filled chars (generation effort).
 *
 * The matrix readback proves all three stages entered/exited with their
 * measurements — the stitched matrix of stages, not a struct dump.
 * ============================================================================ */
#include "ops.h"
#include "mimicore.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

#define NSLOT 7
#define VEC_DIM MIMIC_SLOT_VEC_DIM

static const char* LINES[3]  = {"stage line one", "stage line two", "stage line three"};
static const char* WRONG[3]  = {"stage decoy one", "stage decoy two", "stage decoy three"};
static const char* SKELETON  =
    "def {{FUNC}}(items):\n"
    "    total = 0\n"
    "    for item in {{ITER}}:\n"
    "        total = total + {{OP}}\n"
    "    return {{RESULT}}";
static const char* EXPECTED  =
    "def fib(items):\n"
    "    total = 0\n"
    "    for item in items:\n"
    "        total = total + item\n"
    "    return total";

static void put_u32be(uint8_t* p, uint32_t v){ p[0]=(uint8_t)(v>>24); p[1]=(uint8_t)(v>>16); p[2]=(uint8_t)(v>>8); p[3]=(uint8_t)v; }
static void put_u64be(uint8_t* p, uint64_t v){ for(int i=0;i<8;i++) p[i]=(uint8_t)(v>>(56-8*i)); }
static void put_f64be(uint8_t* p, double d){ uint64_t u; memcpy(&u,&d,8); put_u64be(p,u); }

static void vec_for(int8_t* out, unsigned seed){
    uint64_t s = 0x9E3779B97F4A7C15ULL * (seed + 1u);
    for (int j = 0; j < VEC_DIM; j++){
        s = s * 6364136223846793005ULL + 1442695040888963407ULL;
        out[j] = (int8_t)((s >> 33) & 0xFF);
    }
}
static void vec_flip(int8_t* dst, const int8_t* src, unsigned seed, unsigned flip_pct){
    memcpy(dst, src, VEC_DIM);
    uint64_t s = 0xDEADBEEFCAFEBABEULL * (seed + 1u);
    for (int j = 0; j < VEC_DIM; j++){
        s = s * 6364136223846793005ULL + 1442695040888963407ULL;
        if (((s >> 33) & 0xFF) < flip_pct) dst[j] = (int8_t)~dst[j];
    }
}

int main(void){
    ops_init(); ops_register_builtins();   /* the registry: ops_execute needs it
                                            * (ERR_UNREGISTERED otherwise — the
                                            * known trap, review insight #5) */
    static uint8_t buf[MIMIC_HEADER_LEN + NSLOT*MIMIC_SLOT_STRIDE + 512];
    static int8_t vecs[NSLOT][VEC_DIM];
    static float sugar[NSLOT];

    /* grid: 0-2 correct lines (w 1.0), 3-5 decoys (w 3.0, ~6% flips: cos ~0.88,
     * raw ~2.64 — wins the cold scan AND keeps the P1 raw sim above 0.78),
     * 6 skeleton (w 1.0, own vector, content = the pre-built skeleton) */
    for (int i = 0; i < 3; i++) vec_for(vecs[i], (unsigned)i);
    for (int i = 0; i < 3; i++) vec_flip(vecs[3+i], vecs[i], 40u+i, 15);
    vec_for(vecs[6], 50u);
    size_t text_start = MIMIC_HEADER_LEN + (size_t)NSLOT*MIMIC_SLOT_STRIDE;
    memset(buf, 0, sizeof buf);
    put_u32be(buf, MIMIC_MAGIC);
    put_u32be(buf+4, 2);
    put_u64be(buf+8, NSLOT);
    put_u64be(buf+16, text_start);
    size_t off = 0;
    for (int i = 0; i < NSLOT; i++){
        uint8_t* s = buf + MIMIC_HEADER_LEN + (size_t)i*MIMIC_SLOT_STRIDE;
        memcpy(s, vecs[i], VEC_DIM);
        const char* txt = (i < 3) ? LINES[i] : (i < 6 ? WRONG[i-3] : SKELETON);
        put_u32be(s+MIMIC_SLOT_OFF_POS, (uint32_t)off);
        put_u32be(s+MIMIC_SLOT_LEN_POS, (uint32_t)strlen(txt));
        put_f64be(s+MIMIC_SLOT_WGT_POS, (i < 6) ? ((i < 3) ? 1.0 : 3.0) : 1.0);
        strcpy((char*)buf + text_start + off, txt);
        off += strlen(txt) + 1;
    }
    size_t blen = text_start + off;
    memset(sugar, 0, sizeof sugar);
    AllstartzMount mnt; memset(&mnt, 0, sizeof mnt);
    assert(allstartz_mount(&mnt, buf, blen, sugar) == ERR_OK);
    assert(mnt.slot_count == NSLOT);

    printf("=== mimicoredog: the stage machine end-to-end (owner condition) ===\n");

    /* knobs: the C hand on Mimic's handles (defaults = sourced values) */
    const MimicoreKnobs* k = mimicore_knobs();
    assert(k->relevance_floor == 0.45f && k->relevance_high == 0.78f);
    assert(k->sugar_clamp_lo == -1.0f && k->sugar_clamp_hi == 2.0f);
    mimicore_knobs_set(0.5f, 0.9f, -0.5f, 1.5f);
    assert(mimicore_knobs()->relevance_high == 0.9f);   /* the hand moves */
    mimicore_knobs_set(0.45f, 0.78f, -1.0f, 2.0f);     /* restore sourced defaults */

    /* ======================= Stage 0 — REASONING ========================== */
    mimicore_stage_begin(0);
    BrainCandidate cands[64];
    int branch = -1; double sim = 0.0;
    assert(mimicore_reason_enter(&mnt, vecs[0], cands, 64, &branch, &sim) == ERR_OK);
    int moves = 0;
    for (size_t i = 0; i < 64 && i < mnt.slot_count; i++)
        if (cands[i].raw_score >= mimicore_knobs()->relevance_floor) moves++;
    printf("STAGE 0 reasoning: raw sim=%.2f branch=%d (2=known path) grounded_moves=%d\n",
           sim, branch, moves);
    assert(branch == 2 && sim >= 0.78 && moves >= 2);

    ChargeSessionState cs;
    chargelogic_init(&cs, 0.88f, 0.45f);
    assert(mimicore_reason_gate(&cs, 0.9f, 42, 100, 1) == ERR_OK);
    assert(cs.gate_open == 1 && cs.momentum > 0.0f);
    printf("STAGE 0 gate: CHARGELOGIC momentum=%.3f gate_open=%d (C controls the process)\n",
           cs.momentum, cs.gate_open);

    /* one assembly step through the judge: decoy REJECT -> correct EXACT */
    long units0 = 0;
    {
        for (;;){
            BrainCandidate c[64];
            size_t n = 0;
            assert(sugarthrill(&mnt, vecs[0], c, 64, &n, -1.0f) == ERR_OK);
            units0++;
            int choice = -1;
            for (size_t i = 0; i < n; i++){
                int32_t s = c[i].slot_idx;
                if (s < 0 || s >= NSLOT) continue;
                if (s == 3 && sugar[3] < 0.0f) continue;      /* the rejected decoy */
                if (c[i].raw_score >= 0.5f){ choice = (int)s; break; }
            }
            assert(choice >= 0);
            MimicVerifyPacket v; memset(&v, 0, sizeof v);
            v.emitted_token = (choice == 0) ? 500 : 999;
            v.expected_token = 500;
            v.matched_slot_idx = choice;
            v.model_logprob = 1.0f;
            assert(mimic_verify_state(&v, NULL, &mnt) == ERR_OK);
            units0++;
            if (v.verdict == MIMIC_VERDICT_EXACT){
                assert(choice == 0 && sugar[0] > 0.05f);      /* charged */
                break;
            }
            assert(v.verdict == MIMIC_VERDICT_REJECT && choice == 3);
            assert(sugar[3] < 0.0f);                          /* demoted */
        }
    }
    mimicore_stage_end(0, moves, units0, sim, (double)moves);
    printf("STAGE 0 end: units=%ld (x=grounded moves %d)\n", units0, moves);

    /* ========================== Stage 1 — TTFT ============================= */
    mimicore_stage_begin(1);
    const char* ledger = "/tmp/mimicore_ttft_ledger.jsonl";
    unlink(ledger);
    char res[1024];
    assert(mimicore_ttft(ledger, 0, 4300, 0, 0, 0.0, res, sizeof res) == ERR_OK);
    assert(strstr(res, "\"mode\":\"register\"") != NULL);
    assert(mimicore_ttft(ledger, 1, 0, 4964, 4300, 0.0, res, sizeof res) == ERR_OK);
    assert(strstr(res, "\"new_tokens\":664") != NULL);
    assert(mimicore_ttft(ledger, 2, 0, 0, 0, 43.78, res, sizeof res) == ERR_OK);
    printf("STAGE 1 ttft: PREFIX_LEDGER stats: %s\n", res);
    assert(strstr(res, "\"ratio\":7.48") != NULL);            /* x at the point */
    assert(strstr(res, "\"reuse_pct\":86.6") != NULL);
    mimicore_stage_end(1, 3, 3, 86.6, 7.48);
    unlink(ledger);

    /* ======================== Stage 2 — GENERATION ========================= */
    mimicore_stage_begin(2);
    char skel[512], assembled[512];
    assert(mimicore_skeleton(&mnt, 6, skel, sizeof skel) == ERR_OK);
    assert(strcmp(skel, SKELETON) == 0);                      /* pre-built content */
    char names[8][64];
    int nfill = mimicore_fill_points(skel, names, 8);
    printf("STAGE 2 generation: skeleton from mesh slot 6 (%zu chars), fill points=%d (%s, %s, %s, %s)\n",
           strlen(skel), nfill, names[0], names[1], names[2], names[3]);
    assert(nfill == 4);
    assert(strcmp(names[0], "FUNC") == 0 && strcmp(names[1], "ITER") == 0 &&
           strcmp(names[2], "OP") == 0 && strcmp(names[3], "RESULT") == 0);

    const char* values[4] = {"fib", "items", "item", "total"};  /* the model's whole role */
    size_t alen = mimicore_fill(skel, values, 4, assembled, sizeof assembled);
    printf("STAGE 2 assembled (model filled variables + context only):\n%s\n", assembled);
    assert(alen == strlen(EXPECTED) && strcmp(assembled, EXPECTED) == 0);

    size_t fill_chars = 0;
    for (int i = 0; i < 4; i++) fill_chars += strlen(values[i]);
    double x_gen = (double)alen / (double)fill_chars;
    printf("STAGE 2 x-measure: assembled %zu chars vs filled %zu chars -> generation effort x%.2f "
           "(scratch would write %zu, the model wrote %zu)\n", alen, fill_chars, x_gen, alen, fill_chars);
    assert(x_gen >= 4.0);

    /* the judge gates the generation step; the charge makes the wave catch
     * the skeleton slot for future queries (experience at the generation level) */
    MimicVerifyPacket v2; memset(&v2, 0, sizeof v2);
    v2.emitted_token = 777; v2.expected_token = 777;
    v2.matched_slot_idx = 6; v2.model_logprob = 1.0f;
    assert(mimic_verify_state(&v2, NULL, &mnt) == ERR_OK);
    assert(v2.verdict == MIMIC_VERDICT_EXACT);
    assert(sugar[6] > 0.05f);
    mimicore_stage_end(2, nfill, 3, (double)nfill, x_gen);

    /* ========================= the matrix readback ========================= */
    const MimicoreStageState* m = mimicore_matrix();
    printf("MATRIX (stitched stages):\n");
    for (int i = 0; i < 3; i++){
        printf("  stage %d: entered=%d exited=%d units_in=%ld units_out=%ld metric=%.2f x=%.2f\n",
               m[i].stage, m[i].entered, m[i].exited, m[i].units_in, m[i].units_out,
               m[i].metric, m[i].x);
        assert(m[i].entered && m[i].exited);
    }
    assert(m[0].stage == 0 && m[1].stage == 1 && m[2].stage == 2);

    printf("PASS: mimicoredog (stage0 known-path sim=%.2f moves=%d gate=%d units=%ld; "
           "stage1 ledger ratio 7.48 reuse 86.6%%; stage2 skeleton 4 fill points, assembled EXACT, "
           "generation effort x%.2f, wave caught slot6 sugar=%.2f; matrix 3/3 entered+exited)\n",
           sim, moves, cs.gate_open, units0, x_gen, sugar[6]);
    return 0;
}
