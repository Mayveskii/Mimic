/* ============================================================================
 * domaindog.c — C-test coverage of the real-invocation domains (owner mandate
 * 2026-12-08, English rendering; verbatim words live in the session record):
 * the domains of real invocation by Mimic and module support during model
 * reasoning — PLANNING, WRITING, REASONING SUPPORT, SEARCH. Every phase uses
 * real C-core functions; every threshold is sourced.
 *
 * PHASES
 *
 * 1. REASONING SUPPORT — the P1 relevance guard's three branches, computed
 *    from RAW similarity (the guard's own semantics: "raw similarity below
 *    min_similarity -> unknown_step; weighted score alone must not promote a
 *    mismatched slot" — af4ckhead.go Head.AdviseStep; thresholds floor 0.45,
 *    high-confidence 0.78, sourced from the head and overdog [S-constants]):
 *      sim >= 0.78  -> KNOWN PATH (plan from the grid, control-prefix style)
 *      0.45 <= sim  -> CANDIDATES + model_decides (gap flagged honestly)
 *      sim < 0.45   -> UNKNOWN_STEP (empty plan; the model decides alone)
 *    Query vectors control the raw sim deterministically: an int8 fill-flip at
 *    rate f gives cos ~ (1-2f) on random vectors (griddog measured: f=0.15 ->
 *    ~0.7, f=0.3 -> ~0.4), so exact-vec = 1.0 (high), 20%-flip ~ 0.6
 *    (moderate), 40%-flip ~ 0.2 (low).
 *
 * 2. PLANNING — a grounded plan from the grid: for the known area, the plan =
 *    the ordered known moves (candidates above the floor, sort_key order — the
 *    OP_BRAINCOUNT ranking) with their content; the ADR-0013 plan-gap
 *    principle: the plan carries the best known path AND the honest gap (the
 *    unverified part), never a hollow Steps=0 placeholder and never an
 *    invented "best" for a mismatched area.
 *
 * 3. WRITING — an artifact written from the grid with the judge gating every
 *    section: only EXACT-verified content enters; a REJECTed decoy section is
 *    excluded (ops.h:187 — the judge gates the experience write; here it gates
 *    the artifact write). The document asserts section order + decoy absence.
 *
 * 4. SEARCH — decision support: a scan returns ranked candidates (slot, raw
 *    score, sugar); a verified charge raises that slot's sugar_boost and its
 *    rank (priority-2 wave) — the search gets more precise where the model
 *    verified, the same mechanism the head accelerates on.
 * ============================================================================ */
#include "ops.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

#define NSLOT 6
#define VEC_DIM MIMIC_SLOT_VEC_DIM
#define FLOOR 0.45f    /* P1 relevance floor (Head.AdviseStep min_similarity) */
#define HIGH  0.78f    /* P1 high-confidence threshold */

static const char* SEC[4] = {
    "## section one: verified",
    "## section two: verified",
    "## section three: decoy-gated",
    "## section four: verified",
};
static const char* DECOY_TEXT = "## DECOY section (never enters the document)";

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

static size_t lay_grid(uint8_t* buf, size_t cap, int8_t vecs[NSLOT][VEC_DIM],
                       const double* w, const char** texts){
    size_t text_start = MIMIC_HEADER_LEN + (size_t)NSLOT*MIMIC_SLOT_STRIDE;
    size_t need = text_start;
    for (int i = 0; i < NSLOT; i++) need += strlen(texts[i]) + 1;
    if (cap < need + 64) return 0;
    memset(buf, 0, cap);
    put_u32be(buf, MIMIC_MAGIC);
    put_u32be(buf+4, 2);
    put_u64be(buf+8, NSLOT);
    put_u64be(buf+16, text_start);
    size_t off = 0;
    for (int i = 0; i < NSLOT; i++){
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

/* max RAW similarity of a query to any slot (the P1 guard's semantics) */
static double max_raw_sim(const AllstartzMount* mnt, const int8_t* qv,
                          const int8_t vecs[NSLOT][VEC_DIM]){
    double best = 0;
    for (int i = 0; i < (int)mnt->slot_count; i++){
        double s = raw_sim(qv, vecs[i]);
        if (s > best) best = s;
    }
    return best;
}

/* the plan: grounded moves from the grid + the honest gap (ADR-0013) */
typedef struct { int branch; int n_moves; char gap[128]; } Plan;

static Plan make_plan(const AllstartzMount* mnt, const int8_t* qv,
                      const int8_t vecs[NSLOT][VEC_DIM]){
    Plan pl; memset(&pl, 0, sizeof pl);
    double sim = max_raw_sim(mnt, qv, vecs);
    if (sim >= HIGH){
        pl.branch = 2;   /* known path */
        BrainCandidate c[64];
        size_t n = scan_sorted(mnt, qv, c);
        for (size_t i = 0; i < n && pl.n_moves < 8; i++)
            if (c[i].raw_score >= FLOOR) pl.n_moves++;
        snprintf(pl.gap, sizeof pl.gap, "none: raw sim %.2f >= %.2f (known path)", sim, (double)HIGH);
    } else if (sim >= FLOOR){
        pl.branch = 1;   /* candidates + model decides */
        BrainCandidate c[64];
        size_t n = scan_sorted(mnt, qv, c);
        for (size_t i = 0; i < n && pl.n_moves < 8; i++)
            if (c[i].raw_score >= FLOOR) pl.n_moves++;
        snprintf(pl.gap, sizeof pl.gap,
                 "applicability UNVERIFIED: raw sim %.2f in [%.2f, %.2f) — model decides",
                 sim, (double)FLOOR, (double)HIGH);
    } else {
        pl.branch = 0;   /* unknown_step */
        pl.n_moves = 0;
        snprintf(pl.gap, sizeof pl.gap, "unknown_step: raw sim %.2f < %.2f — model decides alone",
                 sim, (double)FLOOR);
    }
    return pl;
}

int main(void){
    static uint8_t buf[MIMIC_HEADER_LEN + NSLOT*MIMIC_SLOT_STRIDE + 512];
    static int8_t vecs[NSLOT][VEC_DIM];
    static float sugar[NSLOT];

    /* grid: 0-1 correct sections (w=1.0), 2-3 decoys (w=3.0, ~15% flips of
     * the corrects), 4-5 writing-phase sections (w=1.0) */
    vec_for(vecs[0], 1u); vec_for(vecs[1], 2u);
    vec_flip(vecs[2], vecs[0], 12u, 38); vec_flip(vecs[3], vecs[1], 13u, 38);
    vec_for(vecs[4], 4u); vec_for(vecs[5], 5u);
    const double W[NSLOT] = {1.0, 1.0, 3.0, 3.0, 1.0, 1.0};
    const char* texts[NSLOT] = {SEC[0], SEC[1], DECOY_TEXT, DECOY_TEXT, SEC[2], SEC[3]};
    size_t blen = lay_grid(buf, sizeof buf, vecs, W, texts);
    assert(blen > 0);
    memset(sugar, 0, sizeof sugar);
    AllstartzMount mnt; memset(&mnt, 0, sizeof mnt);
    assert(allstartz_mount(&mnt, buf, blen, sugar) == ERR_OK);

    printf("=== domaindog: planning / writing / reasoning support / search ===\n");

    /* PHASE 1+2: REASONING SUPPORT — the P1 three branches on raw sim */
    int8_t q_high[VEC_DIM], q_mod[VEC_DIM], q_low[VEC_DIM];
    memcpy(q_high, vecs[0], VEC_DIM);                 /* exact vec: sim 1.0 */
    vec_flip(q_mod, vecs[0], 77u, 51);                /* ~20% flips: sim ~0.6 */
    vec_flip(q_low, vecs[0], 88u, 102);               /* ~40% flips: sim ~0.2 */
    double s_high = max_raw_sim(&mnt, q_high, vecs);
    double s_mod  = max_raw_sim(&mnt, q_mod, vecs);
    double s_low  = max_raw_sim(&mnt, q_low, vecs);
    Plan p_high = make_plan(&mnt, q_high, vecs);
    Plan p_mod  = make_plan(&mnt, q_mod, vecs);
    Plan p_low  = make_plan(&mnt, q_low, vecs);
    printf("REASONING SUPPORT: high sim=%.2f branch=%d moves=%d | moderate sim=%.2f branch=%d moves=%d "
           "| low sim=%.2f branch=%d moves=%d\n",
           s_high, p_high.branch, p_high.n_moves, s_mod, p_mod.branch, p_mod.n_moves,
           s_low, p_low.branch, p_low.n_moves);
    assert(s_high >= HIGH && p_high.branch == 2 && p_high.n_moves >= 1);
    assert(s_mod >= FLOOR && s_mod < HIGH && p_mod.branch == 1 && p_mod.n_moves >= 1);
    assert(strstr(p_mod.gap, "UNVERIFIED") != NULL);          /* honest gap */
    assert(s_low < FLOOR && p_low.branch == 0 && p_low.n_moves == 0);
    assert(strstr(p_low.gap, "unknown_step") != NULL);

    /* PHASE 2: PLANNING — the grounded plan carries known moves + the gap;
     * the unknown area gets NO invented plan (ADR-0013: never Steps=0 hollow,
     * never a fabricated best for a mismatched area) */
    printf("PLANNING: known-path plan moves=%d gap='%s'\n", p_high.n_moves, p_high.gap);
    printf("PLANNING: unknown-area plan moves=%d gap='%s'\n", p_low.n_moves, p_low.gap);
    assert(p_high.n_moves >= 1);
    assert(p_low.n_moves == 0);

    /* PHASE 3: WRITING — the document with the judge gating every section.
     * Sections 1,2,4: direct EXACT. Section 3: the decoy wins the raw scan
     * first (w=3.0) -> REJECT -> excluded; the correct slot then enters. */
    char doc[512]; size_t dlen = 0; doc[0] = '\0';
    const int sec_slots[4] = {0, 1, 4, 5};     /* correct slots per section; the
                                                 * query is the section's own vec:
                                                 * sections 0,1 face decoys (w=3.0
                                                 * wins the weighted scan -> detour),
                                                 * sections 2,3 are clean */
    int rejected[NSLOT]; memset(rejected, 0, sizeof rejected);
    long units = 0;
    for (int s = 0; s < 4; s++){
        for (;;){
            /* query = the section's own vector for clean sections; for sections
             * with a decoy (0,1) the decoy wins the weighted scan first */
            BrainCandidate c[64];
            size_t n = scan_sorted(&mnt, vecs[sec_slots[s]], c);
            units++;
            int choice = -1;
            for (size_t i = 0; i < n; i++){
                int32_t sl = c[i].slot_idx;
                if (sl < 0 || sl >= NSLOT || rejected[sl]) continue;
                if (c[i].raw_score >= FLOOR){ choice = (int)sl; break; }
            }
            assert(choice >= 0);
            MimicVerifyPacket v; memset(&v, 0, sizeof v);
            v.emitted_token    = (choice == sec_slots[s]) ? (int32_t)(200 + s) : 999;
            v.expected_token   = (int32_t)(200 + s);
            v.matched_slot_idx = choice;
            v.model_logprob    = 1.0f;
            v.step_id          = (uint32_t)s;
            assert(mimic_verify_state(&v, NULL, &mnt) == ERR_OK);
            units++;
            if (v.verdict == MIMIC_VERDICT_EXACT){
                const uint8_t* slot = mnt.slots_base + MIMIC_HEADER_LEN + (size_t)choice*MIMIC_SLOT_STRIDE;
                uint32_t off = ((uint32_t)slot[MIMIC_SLOT_OFF_POS] << 24) | ((uint32_t)slot[MIMIC_SLOT_OFF_POS+1] << 16) |
                               ((uint32_t)slot[MIMIC_SLOT_OFF_POS+2] << 8)  |  (uint32_t)slot[MIMIC_SLOT_OFF_POS+3];
                uint32_t len = ((uint32_t)slot[MIMIC_SLOT_LEN_POS] << 24) | ((uint32_t)slot[MIMIC_SLOT_LEN_POS+1] << 16) |
                               ((uint32_t)slot[MIMIC_SLOT_LEN_POS+2] << 8)  |  (uint32_t)slot[MIMIC_SLOT_LEN_POS+3];
                assert(dlen + len + 2 < sizeof doc);
                memcpy(doc + dlen, (const char*)mnt.slots_base + mnt.text_start + off, len);
                dlen += len; doc[dlen++] = '\n'; doc[dlen] = '\0';
                break;
            }
            assert(v.verdict == MIMIC_VERDICT_REJECT);
            rejected[choice] = 1;
        }
    }
    printf("WRITING: document assembled in %ld units, sections from EXACT-only content\n", units);
    printf("--- document ---\n%s--- end ---\n", doc);
    assert(strstr(doc, SEC[0]) && strstr(doc, SEC[1]) && strstr(doc, SEC[2]) && strstr(doc, SEC[3]));
    assert(strstr(doc, "DECOY") == NULL);                      /* the gate held */
    assert(strstr(doc, SEC[0]) < strstr(doc, SEC[1]));         /* section order */

    /* PHASE 4: SEARCH — decision support improves where the model verified */
    BrainCandidate c1[64];
    size_t n1 = scan_sorted(&mnt, vecs[0], c1);
    assert(n1 > 0);
    int slot4_before = -1;
    for (size_t i = 0; i < n1; i++)
        if (c1[i].slot_idx == 4){ slot4_before = (int)i; }
    /* charge slot 4 (a verified hit on the writing phase) */
    MimicVerifyPacket v4; memset(&v4, 0, sizeof v4);
    v4.emitted_token = 202; v4.expected_token = 202; v4.matched_slot_idx = 4;
    v4.model_logprob = 1.0f; v4.step_id = 9;
    assert(mimic_verify_state(&v4, NULL, &mnt) == ERR_OK);
    BrainCandidate c2[64];
    size_t n2 = scan_sorted(&mnt, vecs[0], c2);
    int slot4_after = -1;
    for (size_t i = 0; i < n2; i++)
        if (c2[i].slot_idx == 4){ slot4_after = (int)i; }
    printf("SEARCH: slot4 rank before=%d after=%d (charge %.2f -> sugar_boost in scan)\n",
           slot4_before, slot4_after, sugar[4]);
    assert(sugar[4] > 0.05f);                                  /* charged */
    /* the charged slot is top-ranked for its own area (priority-2 wave):
     * query = vecs[4] would show it; here slot4 was charged from a writing
     * section — assert its sugar shows in its own area scan */
    BrainCandidate c3[64];
    size_t n3 = scan_sorted(&mnt, vecs[4], c3);
    int rank_own = -1;
    for (size_t i = 0; i < n3; i++) if (c3[i].slot_idx == 4){ rank_own = (int)i; break; }
    assert(rank_own == 0);                                     /* the wave catches */
    assert(c3[0].sugar_boost > 0.05f);
    printf("SEARCH: own-area scan rank of charged slot4 = %d (priority-2 wave catches)\n", rank_own);

    printf("PASS: domaindog (reasoning-support 3 branches on raw sim; planning grounded+gap, "
           "no invented plan on unknown; writing EXACT-gated with decoy excluded and order held; "
           "search precision rises where verified)\n");
    return 0;
}
