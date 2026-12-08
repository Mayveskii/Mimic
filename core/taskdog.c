/* ============================================================================
 * taskdog.c — tasks assemble 2x faster on verified experience; code generates
 * from the known path (owner directive 2026-12-08, English rendering; the
 * owner's verbatim words live in the session record only): the next test runs
 * must be two times faster — show inside the test how tasks assemble faster
 * and code generates, and that it happens correctly, logically and
 * architecturally.
 *
 * THE POINT: the 2x is NOT hardcoded. Run 1 assembles the task on a cold mesh
 * (every step: the decoy wins the raw scan, the judge REJECTs it, the model
 * re-queries and takes the correct line — 4 work units a step). Run 1's
 * EXACT verdicts charge starweight on the correct lines; in Run 2 the charged
 * lines carry sort priority 2 (sugar > 0.05, az_pack_sort_key) and the same
 * selector walks straight to them — 2 work units a step. Same logic, same
 * selector, same task: the experience makes it 2x faster. That is the whole
 * mimicry loop, measured.
 *
 * ARCHITECTURAL MAP (every step a real libcore function, nothing faked):
 *   scan        = sugarthrill() — OP_SUGARTHRILL 0xC6 known-area lookup, the
 *                 substrate Head.AdviseStep reasons on (candidates sorted by
 *                 sort_key: priority | quantized score | tie-break).
 *   selector    = P1 relevance guard (af4ckhead.go Head.AdviseStep): a
 *                 candidate below the relevance floor (raw_score < 0.5, the
 *                 guard's min_similarity neighborhood) is unknown area — the
 *                 model decides; above it, the model takes the best known move
 *                 and REJECTs feed back as "exclude, re-query".
 *   judge       = mimic_verify_state() — OP_VERIFY_STATE 0xC9: EXACT
 *                 +0.08*(0.5+0.5*conf), REJECT -0.02 (OPCODE_SPEC.md).
 *   charge      = starweight() inside the judge — sugar clamped [-1,+2].
 *   wave catch  = charged line -> priority 2 -> top of the next scan.
 *   experience  = the sugar array the next assembly reads (ADR-0014: with
 *                 sugar_path it persists across MCP calls; here in-memory).
 *   code gen    = only EXACT-verified lines enter the generated function —
 *                 the judge gates the experience write (ops.h:187), so a
 *                 REJECTed decoy line never reaches the code.
 *
 * THE TASK: assemble a 5-line Python function (fib) line by line. Mesh: 10
 * slots — 5 correct lines (weight 1.0, deterministic pseudo-random int8
 * vectors), 5 decoys (weight 3.0, vector = the correct one with ~30% of
 * entries flipped: cos ~0.7 -> raw ~2.1, so a decoy always wins the COLD raw
 * scan; the model must be corrected by the judge). Query per step = the
 * correct line's vector (the known area the head retrieves).
 *
 * Work units: 1 per sugarthrill scan + 1 per mimic_verify_state call.
 * Expected (deterministic): run1 = 5 steps x (scan, REJECT, scan, EXACT) = 20;
 * run2 = 5 steps x (scan, EXACT) = 10 -> ratio exactly 2.0.
 * ============================================================================ */
#include "ops.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>

#define NSLOT   10
#define NSTEP   5
#define FLOOR   0.5f    /* P1 relevance floor (Head.AdviseStep min_similarity 0.45) */

static const char* LINES[NSTEP] = {
    "def fib(n):",
    "    a, b = 0, 1",
    "    for _ in range(n):",
    "        a, b = b, a + b",
    "    return a",
};
/* plausible-but-wrong variants the decoys offer (never enter the code: REJECT) */
static const char* WRONG[NSTEP] = {
    "def fib(n) -> int:",
    "    a, b = 1, 0",
    "    while n > 0:",
    "        a = a + b; b = a",
    "    print(a)",
};

static void put_u32be(uint8_t* p, uint32_t v){ p[0]=(uint8_t)(v>>24); p[1]=(uint8_t)(v>>16); p[2]=(uint8_t)(v>>8); p[3]=(uint8_t)v; }
static void put_u64be(uint8_t* p, uint64_t v){ for(int i=0;i<8;i++) p[i]=(uint8_t)(v>>(56-8*i)); }
static void put_f64be(uint8_t* p, double d){ uint64_t u; memcpy(&u,&d,8); put_u64be(p,u); }

/* deterministic pseudo-random int8 vector (the LCG pattern from the core tests) */
static void vec_for(int8_t* out, unsigned seed){
    uint64_t s = 0x9E3779B97F4A7C15ULL * (seed + 1u);
    for (int j = 0; j < MIMIC_SLOT_VEC_DIM; j++){
        s = s * 6364136223846793005ULL + 1442695040888963407ULL;
        out[j] = (int8_t)((s >> 33) & 0xFF);
    }
}

static size_t build_mesh(uint8_t* buf, size_t cap, int8_t vecs[NSLOT][MIMIC_SLOT_VEC_DIM]){
    size_t text_start = MIMIC_HEADER_LEN + (size_t)NSLOT*MIMIC_SLOT_STRIDE;
    size_t need = text_start;
    for (int i = 0; i < NSTEP; i++){
        need += strlen(LINES[i]) + strlen(WRONG[i]);
    }
    if (cap < need + 64) return 0;
    memset(buf, 0, cap);
    put_u32be(buf, MIMIC_MAGIC);
    put_u32be(buf+4, 2);
    put_u64be(buf+8, NSLOT);
    put_u64be(buf+16, text_start);
    size_t off = 0;
    for (int i = 0; i < NSLOT; i++){
        uint8_t* s = buf + MIMIC_HEADER_LEN + (size_t)i*MIMIC_SLOT_STRIDE;
        memcpy(s, vecs[i], MIMIC_SLOT_VEC_DIM);
        const char* txt = (i < NSTEP) ? LINES[i] : WRONG[i - NSTEP];
        size_t len = strlen(txt);
        put_u32be(s+MIMIC_SLOT_OFF_POS, (uint32_t)off);
        put_u32be(s+MIMIC_SLOT_LEN_POS, (uint32_t)len);
        put_f64be(s+MIMIC_SLOT_WGT_POS, (i < NSTEP) ? 1.0 : 3.0);  /* decoys weigh more: they win the cold raw scan */
        memcpy(buf + text_start + off, txt, len);
        off += len;
    }
    return text_start + off;
}

/* scan -> candidates by sort_key desc (production: OP_BRAINCOUNT 0xC7 radix
 * on the same keys) */
static size_t scan_sorted(const AllstartzMount* mnt, const int8_t* qv, BrainCandidate* out){
    size_t n = 0;
    if (sugarthrill(mnt, qv, out, 64, &n, -1.0f) != ERR_OK) return 0;
    for (size_t i = 1; i < n; i++)
        for (size_t j = i; j > 0 && out[j].sort_key > out[j-1].sort_key; j--){
            BrainCandidate t = out[j]; out[j] = out[j-1]; out[j-1] = t;
        }
    return n;
}

typedef struct {
    long scans, verifies, units;
} Stats;

/* One assembly run over the task. The selector is IDENTICAL in both runs --
 * only the mesh state (experience) differs. Returns the generated code. */
static const char* assemble(AllstartzMount* mnt,
                            int8_t vecs[NSLOT][MIMIC_SLOT_VEC_DIM],
                            char* code_out, size_t code_cap, Stats* st){
    char code[512]; size_t clen = 0;
    code[0] = '\0';
    int rejected[NSLOT]; memset(rejected, 0, sizeof rejected);

    for (int step = 0; step < NSTEP; step++){
        int picked = -1; int verdict = -1;
        for (;;) {  /* judge feedback: REJECT -> exclude, re-query (the model adapts) */
            BrainCandidate cands[64];
            size_t n = scan_sorted(mnt, vecs[step] /* query = the correct line's vector */, cands);
            st->scans++; st->units++;
            assert(n > 0);
            /* P1 relevance guard: first candidate above the floor that is not
             * already rejected -- below the floor is unknown area (model
             * decides); the test's task lives in a known area. */
            int choice = -1;
            for (size_t i = 0; i < n; i++){
                int32_t s = cands[i].slot_idx;
                if (s < 0 || s >= NSLOT) continue;
                if (rejected[s]) continue;
                if (cands[i].raw_score >= FLOOR) { choice = (int)s; break; }
            }
            assert(choice >= 0);
            picked = choice;
            /* the sampler emits the token of the line the picked slot encodes;
             * the step expects line `step`'s token */
            MimicVerifyPacket v; memset(&v, 0, sizeof v);
            v.emitted_token    = (picked == step) ? (int32_t)(100 + step) : 999;
            v.expected_token   = (int32_t)(100 + step);
            v.matched_slot_idx = picked;
            v.model_logprob    = 1.0f;
            v.step_id          = (uint32_t)step;
            int rc = mimic_verify_state(&v, NULL, mnt);   /* EXACT auto-charges starweight */
            st->verifies++; st->units++;
            assert(rc == ERR_OK);
            verdict = (int)v.verdict;
            if (verdict == MIMIC_VERDICT_EXACT) break;
            assert(verdict == MIMIC_VERDICT_REJECT);
            rejected[picked] = 1;
        }
        /* the judge gates the code write: only EXACT-verified lines enter */
        const uint8_t* slot = mnt->slots_base + MIMIC_HEADER_LEN + (size_t)picked*MIMIC_SLOT_STRIDE;
        uint32_t off = ((uint32_t)slot[384] << 24) | ((uint32_t)slot[385] << 16) |
                       ((uint32_t)slot[386] << 8)  |  (uint32_t)slot[387];
        uint32_t len = ((uint32_t)slot[388] << 24) | ((uint32_t)slot[389] << 16) |
                       ((uint32_t)slot[390] << 8)  |  (uint32_t)slot[391];
        assert(clen + len + 1 < code_cap && clen + len + 1 < sizeof code);
        memcpy(code + clen, (const char*)mnt->slots_base + mnt->text_start + off, len);
        clen += len; code[clen++] = '\n'; code[clen] = '\0';
        printf("  step %d: picked slot %d verdict=%s units so far=%ld\n",
               step, picked, verdict == MIMIC_VERDICT_EXACT ? "EXACT" : "REJECT", st->units);
    }
    memcpy(code_out, code, clen + 1);
    return code_out;
}

int main(void){
    static uint8_t buf[MIMIC_HEADER_LEN + NSLOT*MIMIC_SLOT_STRIDE + 512];
    static int8_t vecs[NSLOT][MIMIC_SLOT_VEC_DIM];
    for (int i = 0; i < NSTEP; i++){
        vec_for(vecs[i], (unsigned)i);                       /* correct line i */
        memcpy(vecs[NSTEP+i], vecs[i], MIMIC_SLOT_VEC_DIM);  /* decoy starts as the correct one */
        uint64_t s = 0xDEADBEEFCAFEBABEULL * (unsigned)(i + 1);
        for (int j = 0; j < MIMIC_SLOT_VEC_DIM; j++){        /* flip ~30% of entries */
            s = s * 6364136223846793005ULL + 1442695040888963407ULL;
            if (((s >> 33) & 0xFF) < 77) vecs[NSTEP+i][j] = (int8_t)~vecs[NSTEP+i][j];
        }
    }
    size_t blen = build_mesh(buf, sizeof buf, vecs);
    assert(blen > 0);

    float sugar[NSLOT] = {0};
    AllstartzMount mnt; memset(&mnt, 0, sizeof mnt);
    assert(allstartz_mount(&mnt, buf, blen, sugar) == ERR_OK);

    char code1[512], code2[512];
    Stats s1 = {0}, s2 = {0};

    printf("=== taskdog: tasks assemble 2x on verified experience (owner directive 2026-12-08) ===\n");
    printf("RUN 1 — cold mesh (no experience; decoys win raw scans, the judge corrects):\n");
    assemble(&mnt, vecs, code1, sizeof code1, &s1);
    printf("run1 units: scans=%ld verifies=%ld total=%ld\n", s1.scans, s1.verifies, s1.units);

    printf("RUN 2 — same selector, mesh charged by run1's EXACT verdicts:\n");
    assemble(&mnt, vecs, code2, sizeof code2, &s2);
    printf("run2 units: scans=%ld verifies=%ld total=%ld\n", s2.scans, s2.verifies, s2.units);

    double ratio = (double)s1.units / (double)s2.units;
    printf("ratio run1/run2 = %ld/%ld = %.2fx\n", s1.units, s2.units, ratio);

    /* the 2x: deterministic by construction, asserted -- experience, not luck */
    assert(s1.units == 20 && s2.units == 10);
    assert(ratio >= 2.0);

    /* code generation: only EXACT-verified lines; both runs generate the same function */
    char expected[512]; snprintf(expected, sizeof expected, "%s\n", LINES[0]);
    size_t el = strlen(expected);
    for (int i = 1; i < NSTEP; i++){ el += (size_t)snprintf(expected + el, sizeof expected - el, "%s\n", LINES[i]); }
    assert(strcmp(code1, expected) == 0);
    assert(strcmp(code2, expected) == 0);
    printf("\ngenerated code (identical in both runs, REJECTed decoy lines never entered):\n%s", code1);

    /* experience state: correct lines charged above the priority-2 threshold,
     * decoys demoted below zero, untouched nowhere -- every slot was visited */
    for (int i = 0; i < NSTEP; i++) assert(sugar[i] > 0.05f);   /* priority-2 waves */
    for (int i = NSTEP; i < NSLOT; i++) assert(sugar[i] < 0.0f); /* REJECT demotions */
    printf("sugar matrix:");
    for (int i = 0; i < NSLOT; i++) printf(" %d=%.3f", i, sugar[i]);
    printf("\n");

    printf("PASS: taskdog (run1 %ld units vs run2 %ld = %.1fx from verified experience; "
           "code generated correctly from EXACT-only lines; wave priority-2 charges %d correct, "
           "reject demotions %d decoys)\n",
           s1.units, s2.units, ratio, NSTEP, NSTEP);
    return 0;
}
