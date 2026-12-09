/* ============================================================================
 * matrixdog.c — the matrix EXTENDED (owner mandate 2026-12-08/09, English
 * rendering; verbatim words live in the session record): extend the matrix —
 * griddog's complete equation scaled to a THREE-task matrix with the
 * experience-compounding law measured — the more legs a task shares with
 * verified experience, the cheaper it assembles:
 *
 *   task A (cold):  3 fresh legs, decoy detours      -> 12 units
 *   task A (warm):  priority-2 wave on its own legs  ->  6 units  (x2.00)
 *   task B:         shares line0 with A (charged) + 2 fresh legs
 *                                                    -> 10 units  (cross x1.20)
 *   task C:         shares line0+line1 with A + 1 fresh leg
 *                                                    ->  8 units  (cumul x1.50)
 *
 *   SCALING LAW: uA > uB > uC — units fall as shared verified legs grow
 *   (3 fresh -> 2 fresh -> 1 fresh). The grid: capacity 16, initial n=12
 *   (A: 3 correct + 3 decoys, B: 2 correct + 2 decoys, C: 1 correct + 1
 *   decoy), enrichment slot 12 inserted after A's warm solve (available
 *   2->3 per step0 query). Every leg is a real C-core function; decoys
 *   w=3.0 with ~15% vector flips (cos ~0.7 -> raw ~2.1 > correct 1.0: the
 *   detour is robust — griddog's sourced math).
 * ============================================================================ */
#include "ops.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>

#define NSLOT_CAP 16
#define VEC_DIM   MIMIC_SLOT_VEC_DIM
#define FLOOR     0.5f

static const char* A_LINES[3] = {"matrix A line one", "matrix A line two", "matrix A line three"};
static const char* B_LINES[2] = {"matrix B line one", "matrix B line two"};
static const char* C_LINE     = "matrix C line own";
static const char* WRONG[6]   = {"A decoy one", "A decoy two", "A decoy three",
                                 "B decoy one", "B decoy two", "C decoy own"};
static const char* FAST_TEXT  = "verified-fast-path";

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

static size_t lay_grid(uint8_t* buf, size_t cap, int8_t vecs[NSLOT_CAP][VEC_DIM], int n,
                       const double* w, const char** texts){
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
        put_f64be(s+MIMIC_SLOT_WGT_POS, w[i]);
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

static int available_above_floor(const AllstartzMount* mnt, const int8_t* qv){
    BrainCandidate c[64];
    size_t n = scan_sorted(mnt, qv, c);
    int k = 0;
    for (size_t i = 0; i < n; i++) if (c[i].raw_score >= FLOOR) k++;
    return k;
}

/* assemble a task: steps[] = correct slot per step; units = scans + verifies;
 * artifact = EXACT-only lines (the judge gates the content write) */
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
                if (s < 0 || s >= NSLOT_CAP || rejected[s]) continue;
                if (c[i].raw_score >= FLOOR){ choice = (int)s; break; }
            }
            assert(choice >= 0);
            MimicVerifyPacket v; memset(&v, 0, sizeof v);
            v.emitted_token    = (choice == steps[st]) ? (int32_t)(400 + st) : 999;
            v.expected_token   = (int32_t)(400 + st);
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

    for (int i = 0; i < 3; i++) vec_for(vecs[i], (unsigned)i);              /* A correct */
    for (int i = 0; i < 3; i++) vec_flip(vecs[3+i], vecs[i], 30u+i, 38);    /* A decoys */
    vec_for(vecs[6], 106u); vec_for(vecs[7], 107u);                         /* B correct */
    vec_flip(vecs[8], vecs[6], 208u, 38); vec_flip(vecs[9], vecs[7], 209u, 38); /* B decoys */
    vec_for(vecs[10], 210u);                                                /* C own */
    vec_flip(vecs[11], vecs[10], 211u, 38);                                 /* C decoy */
    double W[NSLOT_CAP];
    const char* texts[12];
    for (int i = 0; i < 3; i++){ W[i] = 1.0; texts[i] = A_LINES[i]; }
    for (int i = 0; i < 3; i++){ W[3+i] = 3.0; texts[3+i] = WRONG[i]; }
    W[6] = 1.0; texts[6] = B_LINES[0];
    W[7] = 1.0; texts[7] = B_LINES[1];
    W[8] = 3.0; texts[8] = WRONG[3];
    W[9] = 3.0; texts[9] = WRONG[4];
    W[10] = 1.0; texts[10] = C_LINE;
    W[11] = 3.0; texts[11] = WRONG[5];
    size_t blen = lay_grid(buf, sizeof buf, vecs, 12, W, texts);
    assert(blen > 0);
    memset(sugar, 0, sizeof sugar);
    AllstartzMount mnt; memset(&mnt, 0, sizeof mnt);
    assert(allstartz_mount(&mnt, buf, blen, sugar) == ERR_OK);
    assert(mnt.slot_count == 12);

    printf("=== matrixdog: matrix extended — experience compounding over 3 tasks ===\n");
    printf("grid: 12 expressions (A: 3+3, B: 2+2, C: 1+1), capacity 16\n");

    /* A cold + warm (the taskdog law) */
    char codeA1[512], codeA2[512];
    const int stepsA[3] = {0, 1, 2};
    long uA_cold = assemble(&mnt, vecs, stepsA, 3, codeA1, sizeof codeA1);
    long uA_warm = assemble(&mnt, vecs, stepsA, 3, codeA2, sizeof codeA2);
    printf("A cold %ld -> A warm %ld units (x%.2f)\n", uA_cold, uA_warm, (double)uA_cold/(double)uA_warm);
    assert(uA_cold == 12 && uA_warm == 6);
    assert(strcmp(codeA1, codeA2) == 0);

    /* enrichment: insert the verified fast path after A's warm solve */
    int avail_before = available_above_floor(&mnt, vecs[0]);
    size_t text_end = blen;
    uint8_t* fs = buf + MIMIC_HEADER_LEN + (size_t)12*MIMIC_SLOT_STRIDE;
    memcpy(fs, vecs[0], VEC_DIM);
    put_u32be(fs+MIMIC_SLOT_OFF_POS, (uint32_t)text_end);
    put_u32be(fs+MIMIC_SLOT_LEN_POS, (uint32_t)strlen(FAST_TEXT));
    put_f64be(fs+MIMIC_SLOT_WGT_POS, 2.5);
    memcpy(buf + text_end, FAST_TEXT, strlen(FAST_TEXT) + 1);
    text_end += strlen(FAST_TEXT) + 1;
    put_u64be(buf+8, 13);
    AllstartzMount mnt2; memset(&mnt2, 0, sizeof mnt2);
    assert(allstartz_mount(&mnt2, buf, text_end, sugar) == ERR_OK);
    assert(mnt2.slot_count == 13);
    int avail_after = available_above_floor(&mnt2, vecs[0]);
    printf("ENRICHMENT: grid 12 -> 13, available(step0) %d -> %d\n", avail_before, avail_after);
    assert(avail_before == 2 && avail_after == 3);
    assert(sugar[12] == 0.0f);   /* unverified, honest */

    /* B: shares line0 with A (charged) + 2 fresh legs */
    char codeB[512];
    const int stepsB[3] = {0, 6, 7};
    long uB = assemble(&mnt2, vecs, stepsB, 3, codeB, sizeof codeB);
    printf("B (shares 1 charged leg): %ld units (cross-task x%.2f)\n", uB, (double)uA_cold/(double)uB);
    assert(uB == 10);
    char expectedB[512];
    snprintf(expectedB, sizeof expectedB, "%s\n%s\n%s\n", A_LINES[0], B_LINES[0], B_LINES[1]);
    assert(strcmp(codeB, expectedB) == 0);

    /* C: shares line0+line1 with A + 1 fresh leg */
    char codeC[512];
    const int stepsC[3] = {0, 1, 10};
    long uC = assemble(&mnt2, vecs, stepsC, 3, codeC, sizeof codeC);
    printf("C (shares 2 charged legs): %ld units (cumulative x%.2f)\n", uC, (double)uA_cold/(double)uC);
    assert(uC == 8);
    char expectedC[512];
    snprintf(expectedC, sizeof expectedC, "%s\n%s\n%s\n", A_LINES[0], A_LINES[1], C_LINE);
    assert(strcmp(codeC, expectedC) == 0);

    /* the scaling law: units fall as shared verified legs grow */
    assert(uA_cold > uB && uB > uC);
    /* shared line0 byte-identical across all three artifacts */
    assert(strncmp(codeA2, codeB, strlen(A_LINES[0])) == 0);
    assert(strncmp(codeA2, codeC, strlen(A_LINES[0])) == 0);

    /* sugar state */
    for (int i = 0; i < 3; i++) assert(sugar[i] > 0.05f);   /* A corrects charged */
    for (int i = 3; i < 6; i++) assert(sugar[i] < 0.0f);    /* A decoys demoted */
    assert(sugar[6] > 0.05f && sugar[7] > 0.05f);           /* B corrects */
    assert(sugar[8] < 0.0f && sugar[9] < 0.0f);             /* B decoys */
    assert(sugar[10] > 0.05f && sugar[11] < 0.0f);          /* C own / decoy */
    printf("sugar:");
    for (int i = 0; i < 13; i++) printf(" %d=%.2f", i, sugar[i]);
    printf("\n");

    printf("PASS: matrixdog (SCALING LAW: A %ld -> B %ld -> C %ld units as shared charged legs grow "
           "3->2->1; reuse x%.2f same-task, cross x%.2f, cumulative x%.2f; enrichment available %d->%d; "
           "shared line byte-identical in all artifacts; unverified enrichment honestly 0)\n",
           uA_cold, uB, uC, (double)uA_cold/(double)uA_warm,
           (double)uA_cold/(double)uB, (double)uA_cold/(double)uC,
           avail_before, avail_after);
    return 0;
}
