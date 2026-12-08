/* ============================================================================
 * gatedog.c — the GATE CHAIN end-to-end (owner mandate 2026-12-08: continue
 * to the passes of the GATE and gap chains per the general plan; test volume
 * doubled). Every gate of the mimicry chain is walked in ONE run, asserted,
 * and measured — the chain the whole project builds:
 *
 *   G1 RELEVANCE  raw sim vs P1 thresholds (af4ckhead.go: floor 0.45, high
 *                 0.78) — the branch decision.
 *   G2 GAP        honest gap handling (ADR-0013): moderate -> candidates +
 *                 UNVERIFIED flag; unknown -> zero moves, no invented plan.
 *   G3 PLAN       grounded plan = ordered known moves from the grid.
 *   G4 ASSEMBLY   mesh-guided step selection with decoy detours (cold).
 *   G5 VERIFY     OP_VERIFY_STATE 0xC9 gates every step (EXACT only passes).
 *   G6 CHARGE     starweight rises on verified slots (above the 0.05
 *                 priority threshold) and falls on REJECTed decoys.
 *   G7 CONTENT    the artifact assembles from EXACT-only content.
 *   G8 REUSE      the same task warm: priority-2 wave makes it 2x cheaper.
 *   G9 ENRICHMENT the verified trajectory inserts into the grid: availability
 *                 grows (the MESH_INSERT leg of experience).
 *   G10 REUSE2    warm-after-enrichment: the charge still steers (honest note:
 *                 priority-2 dominates; enrichment raises availability).
 *
 * Every mechanism is a real C-core function (sugarthrill, mimic_verify_state,
 * starweight via the judge, sort_key priority); every threshold is sourced;
 * the work-unit accounting is the taskdog law (scan+verify per attempt).
 * ============================================================================ */
#include "ops.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

#define NSLOT_CAP 8
#define VEC_DIM   MIMIC_SLOT_VEC_DIM
#define FLOOR     0.45f   /* P1 relevance floor (Head.AdviseStep min_similarity) */
#define HIGH      0.78f   /* P1 high-confidence threshold */

static const char* LINES[3] = {
    "gate one: verified",
    "gate two: verified",
    "gate three: verified",
};
static const char* WRONG[3] = {
    "gate one: DECOY",
    "gate two: DECOY",
    "gate three: DECOY",
};
static const char* FAST_TEXT = "verified-fast-path";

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
static double raw_sim(const int8_t* a, const int8_t* b){
    double dot = 0, na = 0, nb = 0;
    for (int j = 0; j < VEC_DIM; j++){
        dot += (double)a[j]*b[j]; na += (double)a[j]*a[j]; nb += (double)b[j]*b[j];
    }
    if (na <= 0 || nb <= 0) return 0;
    return dot / (sqrt(na) * sqrt(nb));
}

static size_t lay_grid(uint8_t* buf, size_t cap, int8_t vecs[NSLOT_CAP][VEC_DIM], int n,
                       const char** texts){
    size_t text_start = MIMIC_HEADER_LEN + (size_t)NSLOT_CAP*MIMIC_SLOT_STRIDE;
    size_t need = text_start;
    for (int i = 0; i < n; i++) need += strlen(texts[i]) + 1;
    if (cap < need + 64) return 0;
    memset(buf, 0, cap);
    put_u32be(buf, MIMIC_MAGIC);
    put_u32be(buf+4, 2);
    put_u64be(buf+8, (uint64_t)n);
    put_u64be(buf+16, text_start);
    size_t off = 0;
    for (int i = 0; i < n; i++){
        uint8_t* s = buf + MIMIC_HEADER_LEN + (size_t)i*MIMIC_SLOT_STRIDE;
        memcpy(s, vecs[i], VEC_DIM);
        put_u32be(s+MIMIC_SLOT_OFF_POS, (uint32_t)off);
        put_u32be(s+MIMIC_SLOT_LEN_POS, (uint32_t)strlen(texts[i]));
        put_f64be(s+MIMIC_SLOT_WGT_POS, (i < 3) ? 1.0 : 3.0);  /* corrects / decoys */
        strcpy((char*)buf + text_start + off, texts[i]);
        off += strlen(texts[i]) + 1;
    }
    return text_start + off;
}

static size_t scan_sorted(const AllstartzMount* mnt, const int8_t* qv, BrainCandidate* out){
    size_t n = 0;
    if (sugarthrill(mnt, qv, out, 64, &n, -1.0f) != ERR_OK) return 0;
    for (size_t i = 1; i < n; i++)
        for (size_t j = i; j > 0 && out[j].sort_key > out[j-1].sort_key; j--){
            BrainCandidate t = out[j]; out[j] = out[j-1]; out[j-1] = t;
        }
    return n;
}

static double max_raw_sim(const int8_t* qv,
                          const int8_t vecs[NSLOT_CAP][VEC_DIM], int n){
    double best = 0;
    for (int i = 0; i < n; i++){
        double s = raw_sim(qv, vecs[i]);
        if (s > best) best = s;
    }
    return best;
}

static int available_above_floor(const AllstartzMount* mnt, const int8_t* qv){
    BrainCandidate c[64];
    size_t n = scan_sorted(mnt, qv, c);
    int k = 0;
    for (size_t i = 0; i < n; i++) if (c[i].raw_score >= FLOOR) k++;
    return k;
}

/* assemble the 3-step task; returns work units; artifact = EXACT-only lines */
static long assemble(AllstartzMount* mnt, int8_t vecs[NSLOT_CAP][VEC_DIM],
                     char* code, size_t cap){
    code[0] = '\0';
    size_t clen = 0;
    long units = 0;
    int rejected[NSLOT_CAP];
    memset(rejected, 0, sizeof rejected);
    for (int st = 0; st < 3; st++){
        for (;;){
            BrainCandidate c[64];
            size_t n = scan_sorted(mnt, vecs[st], c);
            units++;
            assert(n > 0);
            int choice = -1;
            for (size_t i = 0; i < n; i++){
                int32_t s = c[i].slot_idx;
                if (s < 0 || s >= NSLOT_CAP || rejected[s]) continue;
                if (c[i].raw_score >= FLOOR){ choice = (int)s; break; }
            }
            assert(choice >= 0);
            MimicVerifyPacket v; memset(&v, 0, sizeof v);
            v.emitted_token    = (choice == st) ? (int32_t)(300 + st) : 999;
            v.expected_token   = (int32_t)(300 + st);
            v.matched_slot_idx = choice;
            v.model_logprob    = 1.0f;
            v.step_id          = (uint32_t)st;
            assert(mimic_verify_state(&v, NULL, mnt) == ERR_OK);
            units++;
            if (v.verdict == MIMIC_VERDICT_EXACT){
                const uint8_t* slot = mnt->slots_base + MIMIC_HEADER_LEN + (size_t)choice*MIMIC_SLOT_STRIDE;
                uint32_t off = ((uint32_t)slot[MIMIC_SLOT_OFF_POS] << 24) | ((uint32_t)slot[MIMIC_SLOT_OFF_POS+1] << 16) |
                               ((uint32_t)slot[MIMIC_SLOT_OFF_POS+2] << 8)  |  (uint32_t)slot[MIMIC_SLOT_OFF_POS+3];
                uint32_t len = ((uint32_t)slot[MIMIC_SLOT_LEN_POS] << 24) | ((uint32_t)slot[MIMIC_SLOT_LEN_POS+1] << 16) |
                               ((uint32_t)slot[MIMIC_SLOT_LEN_POS+2] << 8)  |  (uint32_t)slot[MIMIC_SLOT_LEN_POS+3];
                assert(clen + len + 2 < cap);
                memcpy(code + clen, (const char*)mnt->slots_base + mnt->text_start + off, len);
                clen += len; code[clen++] = '\n'; code[clen] = '\0';
                break;
            }
            assert(v.verdict == MIMIC_VERDICT_REJECT);
            rejected[choice] = 1;
        }
    }
    return units;
}

int main(void){
    static uint8_t buf[MIMIC_HEADER_LEN + NSLOT_CAP*MIMIC_SLOT_STRIDE + 256];
    static int8_t vecs[NSLOT_CAP][VEC_DIM];
    static float sugar[NSLOT_CAP];

    for (int i = 0; i < 3; i++) vec_for(vecs[i], (unsigned)i);
    for (int i = 0; i < 3; i++) vec_flip(vecs[3+i], vecs[i], 20u+i, 38);  /* ~15% flips */
    const char* texts[6] = {LINES[0], LINES[1], LINES[2], WRONG[0], WRONG[1], WRONG[2]};
    size_t blen = lay_grid(buf, sizeof buf, vecs, 6, texts);
    assert(blen > 0);
    memset(sugar, 0, sizeof sugar);
    AllstartzMount mnt; memset(&mnt, 0, sizeof mnt);
    assert(allstartz_mount(&mnt, buf, blen, sugar) == ERR_OK);

    printf("=== gatedog: the GATE CHAIN end-to-end (10 gates, owner mandate) ===\n");

    /* G1 RELEVANCE */
    int8_t q_mod[VEC_DIM], q_low[VEC_DIM];
    vec_flip(q_mod, vecs[0], 77u, 51);    /* ~20% flips -> sim ~0.6 */
    vec_flip(q_low, vecs[0], 88u, 128);   /* ~50% flips -> sim ~0.0, decoy raw ~0: robustly below floor */
    double sim_known = max_raw_sim(vecs[0], vecs, 6);
    double sim_mod   = max_raw_sim(q_mod, vecs, 6);
    double sim_low   = max_raw_sim(q_low, vecs, 6);
    assert(sim_known >= HIGH);
    printf("G1 RELEVANCE: known sim=%.2f >= %.2f -> known path | moderate %.2f | low %.2f\n",
           sim_known, (double)HIGH, sim_mod, sim_low);

    /* G2 GAP — honest gap handling */
    assert(sim_mod >= FLOOR && sim_mod < HIGH);
    assert(sim_low < FLOOR);
    BrainCandidate cm[64];
    size_t nm = scan_sorted(&mnt, q_mod, cm);
    int mod_moves = 0;
    for (size_t i = 0; i < nm; i++) if (cm[i].raw_score >= FLOOR) mod_moves++;
    BrainCandidate cl[64];
    size_t nl = scan_sorted(&mnt, q_low, cl);
    int low_moves = 0;
    for (size_t i = 0; i < nl; i++) if (cl[i].raw_score >= FLOOR) low_moves++;
    printf("G2 GAP: moderate -> %d candidates, UNVERIFIED (model decides) | low -> %d moves, unknown_step\n",
           mod_moves, low_moves);
    assert(mod_moves >= 1 && low_moves == 0);

    /* G3 PLAN — grounded plan on the known area */
    BrainCandidate ck[64];
    size_t nk = scan_sorted(&mnt, vecs[0], ck);
    int plan_moves = 0;
    for (size_t i = 0; i < nk; i++) if (ck[i].raw_score >= FLOOR) plan_moves++;
    printf("G3 PLAN: grounded plan = %d known moves (gap: none, known path)\n", plan_moves);
    assert(plan_moves >= 1);

    /* G4-G7: cold assembly — assembly, verify, charge, content */
    char code_cold[512];
    long u_cold = assemble(&mnt, vecs, code_cold, sizeof code_cold);
    printf("G4 ASSEMBLY (cold): %ld units (decoy detours: 3 rejects expected)\n", u_cold);
    assert(u_cold == 12);
    printf("G5 VERIFY: every step EXACT-gated (REJECTs blocked decoys)\n");
    printf("G6 CHARGE: corrects sugar");
    for (int i = 0; i < 3; i++){
        assert(sugar[i] > 0.05f);   /* above the priority threshold */
        printf(" %.2f", sugar[i]);
    }
    printf(" | decoys");
    for (int i = 3; i < 6; i++){
        assert(sugar[i] < 0.0f);    /* demoted */
        printf(" %.2f", sugar[i]);
    }
    printf("\n");
    char expected[512];
    snprintf(expected, sizeof expected, "%s\n%s\n%s\n", LINES[0], LINES[1], LINES[2]);
    assert(strcmp(code_cold, expected) == 0);
    printf("G7 CONTENT: artifact EXACT-only, equals expected (%zu chars)\n", strlen(expected));

    /* G8 REUSE — same task warm */
    char code_warm[512];
    long u_warm = assemble(&mnt, vecs, code_warm, sizeof code_warm);
    double x_reuse = (double)u_cold / (double)u_warm;
    printf("G8 REUSE: warm %ld units -> x_reuse = %.2f\n", u_warm, x_reuse);
    assert(u_warm == 6 && x_reuse >= 2.0);
    assert(strcmp(code_warm, expected) == 0);

    /* G9 ENRICHMENT — insert the verified fast path into the grid */
    size_t text_end = blen;
    uint8_t* fs = buf + MIMIC_HEADER_LEN + (size_t)6*MIMIC_SLOT_STRIDE;
    memcpy(fs, vecs[0], VEC_DIM);
    put_u32be(fs+MIMIC_SLOT_OFF_POS, (uint32_t)text_end);
    put_u32be(fs+MIMIC_SLOT_LEN_POS, (uint32_t)strlen(FAST_TEXT));
    put_f64be(fs+MIMIC_SLOT_WGT_POS, 2.5);
    memcpy(buf + text_end, FAST_TEXT, strlen(FAST_TEXT) + 1);
    text_end += strlen(FAST_TEXT) + 1;
    put_u64be(buf+8, 7);
    AllstartzMount mnt2; memset(&mnt2, 0, sizeof mnt2);
    assert(allstartz_mount(&mnt2, buf, text_end, sugar) == ERR_OK);
    assert(mnt2.slot_count == 7);
    int avail_before = available_above_floor(&mnt, vecs[0]);
    int avail_after  = available_above_floor(&mnt2, vecs[0]);
    printf("G9 ENRICHMENT: grid 6 -> 7, AVAILABLE %d -> %d (+verified fast path, sugar %.2f honest-unverified)\n",
           avail_before, avail_after, sugar[6]);
    assert(avail_before == 2 && avail_after == 3);
    assert(sugar[6] == 0.0f);

    /* G10 REUSE2 — warm after enrichment: the charge still steers */
    char code_warm2[512];
    long u_warm2 = assemble(&mnt2, vecs, code_warm2, sizeof code_warm2);
    printf("G10 REUSE2: warm-after-enrichment %ld units (priority-2 charge still steers; "
           "enrichment raised availability)\n", u_warm2);
    assert(u_warm2 == 6);
    assert(strcmp(code_warm2, expected) == 0);

    printf("\nGATE CHAIN COMPLETE: G1 relevance -> G2 gap -> G3 plan -> G4 assembly (%ld) -> "
           "G5 verify -> G6 charge -> G7 content -> G8 reuse (x%.2f) -> G9 enrichment (%d->%d avail) "
           "-> G10 reuse2 (%ld) — chain x = %.2f, 10/10 gates passed\n",
           u_cold, x_reuse, avail_before, avail_after, u_warm2, x_reuse);
    printf("PASS: gatedog\n");
    return 0;
}
