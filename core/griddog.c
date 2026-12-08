/* ============================================================================
 * griddog.c — the COMPLETE EQUATION over the matrix grid (owner mandate
 * 2026-12-08, English rendering; verbatim words live in the session record):
 * work the whole bundle out from the matrix grid of available expressions —
 * grid enrichment, reuse, content — everything through the grid.
 *
 * THE EQUATION (every leg measured with real C-core functions):
 *
 *   task_resolution = AVAILABLE x REUSE x ENRICHMENT  over CONTENT-gated work
 *
 *   AVAILABLE   : expressions (mesh slots) above the relevance floor per step.
 *   REUSE       : the same task cold vs warm — the judge's charges (starweight,
 *                 priority-2 wave) make the second assembly 2x cheaper (the
 *                 taskdog law, on a bigger grid).
 *   ENRICHMENT  : after a verified solve, the trajectory is inserted back into
 *                 the grid as a new high-weight expression — availability grows
 *                 (the MESH_INSERT leg of experience).
 *   CONTENT     : artifacts assemble from EXACT-verified lines only; the judge
 *                 gates the write; REJECTed decoys never enter. Cross-task
 *                 reuse shows in the artifact: a shared line is byte-identical
 *                 across tasks, earned cheaper on the second task.
 *
 * THE GRID (capacity 12, initial n=10):
 *   slots 0-2  : task A lines        (w=1.0, LCG vectors)
 *   slots 3-5  : task A decoys       (w=3.0, vectors = correct + ~15% flips: raw ~2.1 beats correct 1.0)
 *   slots 6-7  : task B lines B1,B2  (w=1.0) — B shares line0 with A (slot 0)
 *   slots 8-9  : task B decoys       (w=3.0)
 *   slot 10    : ENRICHMENT insert — A's verified fast path (w=2.5, vec=V_A0,
 *                content "A-verified-fast"), inserted after A's warm solve
 *   slot 11    : spare
 *
 * Expected (deterministic): A cold 12 units (4/step: decoy detour), A warm 6
 * (2/step: priority-2 direct) -> x_reuse = 2.00; enrichment: grid 10->11,
 * available/step 2->3; B cold 10 units (step0 direct via A's charged slot0 =
 * cross-task reuse, steps 1-2 detour) -> cross-task x = 12/10 = 1.20;
 * content: both artifacts correct, shared line identical; sugar: corrects
 * charged, decoys demoted, the unverified enrichment slot stays 0 (honest).
 * ============================================================================ */
#include "ops.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>

#define NSLOT_CAP 12
#define VEC_DIM   MIMIC_SLOT_VEC_DIM
#define FLOOR     0.5f

static const char* A_LINES[3] = {
    "def solve(items):",
    "    total = 0",
    "    return total",
};
static const char* B_LINES[2] = {   /* B = A_LINES[0] + B_LINES[0..1] */
    "    cache = {}",
    "    cache[id] = True",
};
static const char* WRONG[5] = {     /* decoy content (never enters artifacts) */
    "def solve(items) -> int:",
    "    total = 1",
    "    return None",
    "    cache = []",
    "    cache[id] = False",
};
static const double W_CORRECT = 1.0;
static const double W_DECOY_A[3] = {3.0, 3.0, 3.0};
static const double W_DECOY_B[2] = {3.0, 3.0};
static const double W_FAST      = 2.5;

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

typedef struct { int slot; double w; const char* text; } GridSpec;

static size_t lay_grid(uint8_t* buf, size_t cap, int8_t vecs[NSLOT_CAP][VEC_DIM],
                       const GridSpec* spec, int n){
    size_t text_start = MIMIC_HEADER_LEN + (size_t)NSLOT_CAP*MIMIC_SLOT_STRIDE;
    size_t need = text_start;
    for (int i = 0; i < n; i++) need += strlen(spec[i].text) + 1;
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
        put_u32be(s+MIMIC_SLOT_LEN_POS, (uint32_t)strlen(spec[i].text));
        put_f64be(s+MIMIC_SLOT_WGT_POS, spec[i].w);
        strcpy((char*)buf + text_start + off, spec[i].text);
        off += strlen(spec[i].text) + 1;
    }
    return text_start + off;
}

/* insert one verified expression into the grid (the enrichment leg): fill the
 * slot, bump the header count, re-lay the text pool entry */
static size_t enrich_insert(uint8_t* buf, size_t text_start_cur, int slot,
                            const int8_t* vec, double w, const char* text, int new_n){
    uint8_t* s = buf + MIMIC_HEADER_LEN + (size_t)slot*MIMIC_SLOT_STRIDE;
    memcpy(s, vec, VEC_DIM);
    put_u32be(s+MIMIC_SLOT_OFF_POS, (uint32_t)text_start_cur);
    put_u32be(s+MIMIC_SLOT_LEN_POS, (uint32_t)strlen(text));
    put_f64be(s+MIMIC_SLOT_WGT_POS, w);
    memcpy(buf + text_start_cur, text, strlen(text) + 1);
    put_u64be(buf+8, (uint64_t)new_n);
    return text_start_cur + strlen(text) + 1;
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

static int available_above_floor(const AllstartzMount* mnt, const int8_t* qv){
    BrainCandidate c[64];
    size_t n = scan_sorted(mnt, qv, c);
    int k = 0;
    for (size_t i = 0; i < n; i++) if (c[i].raw_score >= FLOOR) k++;
    return k;
}

/* assemble a task: steps[] = correct slot per step; returns work units
 * (1 per sugarthrill scan + 1 per mimic_verify_state); artifact = EXACT-only
 * lines concatenated (the judge gates the content write) */
static long assemble(AllstartzMount* mnt, int8_t vecs[NSLOT_CAP][VEC_DIM],
                     const int* steps, int nsteps, char* code, size_t cap){
    code[0] = '\0';
    size_t clen = 0;
    long units = 0;
    int rejected[NSLOT_CAP];
    memset(rejected, 0, sizeof rejected);
    for (int st = 0; st < nsteps; st++){
        for (;;){
            BrainCandidate c[64];
            size_t n = scan_sorted(mnt, vecs[steps[st]], c);
            units++;
            assert(n > 0);
            int choice = -1;
            for (size_t i = 0; i < n; i++){
                int32_t s = c[i].slot_idx;
                if (s < 0 || s >= NSLOT_CAP) continue;
                if (rejected[s]) continue;
                if (c[i].raw_score >= FLOOR){ choice = (int)s; break; }
            }
            assert(choice >= 0);
            MimicVerifyPacket v; memset(&v, 0, sizeof v);
            v.emitted_token    = (choice == steps[st]) ? (int32_t)(100 + st) : 999;
            v.expected_token   = (int32_t)(100 + st);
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
    static uint8_t buf[MIMIC_HEADER_LEN + NSLOT_CAP*MIMIC_SLOT_STRIDE + 512];
    static int8_t vecs[NSLOT_CAP][VEC_DIM];
    static float sugar[NSLOT_CAP];

    /* vectors + grid spec */
    for (int i = 0; i < 3; i++) vec_for(vecs[i], (unsigned)i);            /* A lines */
    for (int i = 0; i < 3; i++) vec_flip(vecs[3+i], vecs[i], 10u+i, 38);  /* A decoys: ~15% flips -> cos ~0.7, raw ~2.1 > correct 1.0: the detour is robust */
    vec_for(vecs[6], 106u); vec_for(vecs[7], 107u);                        /* B lines */
    vec_flip(vecs[8], vecs[6], 208u, 38); vec_flip(vecs[9], vecs[7], 209u, 38); /* B decoys */
    GridSpec spec[NSLOT_CAP];
    for (int i = 0; i < 3; i++){ spec[i].slot = i; spec[i].w = W_CORRECT; spec[i].text = A_LINES[i]; }
    for (int i = 0; i < 3; i++){ spec[3+i].slot = 3+i; spec[3+i].w = W_DECOY_A[i]; spec[3+i].text = WRONG[i]; }
    spec[6].slot = 6; spec[6].w = W_CORRECT; spec[6].text = B_LINES[0];
    spec[7].slot = 7; spec[7].w = W_CORRECT; spec[7].text = B_LINES[1];
    spec[8].slot = 8; spec[8].w = W_DECOY_B[0]; spec[8].text = WRONG[3];
    spec[9].slot = 9; spec[9].w = W_DECOY_B[1]; spec[9].text = WRONG[4];

    size_t blen = lay_grid(buf, sizeof buf, vecs, spec, 10);  /* blen = text-pool end */
    assert(blen > 0);
    memset(sugar, 0, sizeof sugar);
    AllstartzMount mnt; memset(&mnt, 0, sizeof mnt);
    assert(allstartz_mount(&mnt, buf, blen, sugar) == ERR_OK);
    assert(mnt.slot_count == 10);

    printf("=== griddog: the COMPLETE EQUATION over the matrix grid ===\n");
    printf("grid: 10 expressions (A: 3 correct + 3 decoys, B: 2 correct + 2 decoys), capacity 12\n");

    /* LEG 1: AVAILABLE — expressions above the floor per step (before enrichment) */
    int availA0_before = available_above_floor(&mnt, vecs[0]);
    printf("AVAILABLE (A step0, cold grid): %d expressions above floor (correct + decoy)\n",
           availA0_before);
    assert(availA0_before == 2);

    /* LEG 2: REUSE — task A cold vs warm (the taskdog law on the bigger grid) */
    char codeA_cold[512], codeA_warm[512];
    const int stepsA[3] = {0, 1, 2};
    long uA_cold = assemble(&mnt, vecs, stepsA, 3, codeA_cold, sizeof codeA_cold);
    long uA_warm = assemble(&mnt, vecs, stepsA, 3, codeA_warm, sizeof codeA_warm);
    printf("REUSE: A cold %ld units -> A warm %ld units -> x_reuse = %.2f\n",
           uA_cold, uA_warm, (double)uA_cold/(double)uA_warm);
    assert(uA_cold == 12 && uA_warm == 6);
    assert(strcmp(codeA_cold, codeA_warm) == 0);   /* same content, cheaper path */

    /* LEG 3: ENRICHMENT — insert A's verified fast path into the grid, at the
     * END of the text pool (lay_grid returned the pool end as blen) */
    size_t new_len = enrich_insert(buf, blen, 10, vecs[0], W_FAST,
                                   "A-verified-fast", 11);
    AllstartzMount mnt2; memset(&mnt2, 0, sizeof mnt2);
    assert(allstartz_mount(&mnt2, buf, new_len, sugar) == ERR_OK);
    assert(mnt2.slot_count == 11);
    int availA0_after = available_above_floor(&mnt2, vecs[0]);
    printf("ENRICHMENT: grid 10 -> 11, AVAILABLE (A step0): %d -> %d (+verified fast path)\n",
           availA0_before, availA0_after);
    assert(availA0_after == 3);

    /* LEG 4: CONTENT + cross-task reuse — task B shares line0 with A */
    char codeB[512];
    const int stepsB[3] = {0, 6, 7};
    long uB = assemble(&mnt2, vecs, stepsB, 3, codeB, sizeof codeB);
    printf("CONTENT: B artifact from EXACT-only lines; cross-task reuse: B cold %ld units "
           "(step0 direct via A's charged slot0) -> cross-task x = %.2f\n",
           uB, (double)uA_cold/(double)uB);
    assert(uB == 10);
    char expectedB[512];
    snprintf(expectedB, sizeof expectedB, "%s\n%s\n%s\n", A_LINES[0], B_LINES[0], B_LINES[1]);
    assert(strcmp(codeB, expectedB) == 0);
    char expectedA[512];
    snprintf(expectedA, sizeof expectedA, "%s\n%s\n%s\n", A_LINES[0], A_LINES[1], A_LINES[2]);
    assert(strcmp(codeA_warm, expectedA) == 0);
    assert(strncmp(codeA_warm, codeB, strlen(A_LINES[0])) == 0);  /* shared line identical */

    /* sugar state: corrects charged, decoys demoted, unverified fast stays 0 */
    for (int i = 0; i < 3; i++) assert(sugar[i] > 0.05f);            /* A corrects (2 EXACT each) */
    for (int i = 3; i < 6; i++) assert(sugar[i] < 0.0f);             /* A decoys demoted */
    assert(sugar[6] > 0.05f && sugar[7] > 0.05f);                    /* B corrects */
    assert(sugar[8] < 0.0f && sugar[9] < 0.0f);                      /* B decoys demoted */
    assert(sugar[10] == 0.0f);                                       /* enrichment: unverified, honest */
    printf("sugar:");
    for (int i = 0; i < 11; i++) printf(" %d=%.2f", i, sugar[i]);
    printf("\n");

    printf("artifact A:\n%s", codeA_warm);
    printf("artifact B (shares line0 byte-identical, earned 2 units vs 4 cold):\n%s", codeB);

    printf("PASS: griddog (EQUATION: available 2->3 via enrichment, reuse x%.2f same-task, "
           "cross-task x%.2f via charged shared leg, content EXACT-gated and identical on the "
           "shared line, unverified enrichment honestly 0)\n",
           (double)uA_cold/(double)uA_warm, (double)uA_cold/(double)uB);
    return 0;
}
