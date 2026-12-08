/* ============================================================================
 * braindog.c — full-reasoning-chain dogfood matrix (owner directive
 * 2026-12-08: the C test that fixes the full chain of reasoning and
 * computations by the model — the scheme computed this session — so that
 * with this matrix waves catch during Mimic computations).
 *
 * THE SCHEME — the model's full reasoning-and-computation cycle over the
 * Mimic mesh; every step is a REAL C-core function (no arithmetic toys):
 *
 *   1. REASON (query):   sugarthrill() — known-area lookup: cosine-scan the
 *                        compiled mesh; candidates = sim*weight (the
 *                        OP_SUGARTHRILL 0xC6 substrate Head.AdviseStep
 *                        reasons on).
 *   2. COMPUTE (step):   the model takes a step along (or away from) the
 *                        known path and emits a token.
 *   3. JUDGE:            mimic_verify_state() — OP_VERIFY_STATE 0xC9:
 *                        EXACT +0.08*(0.5+0.5*conf), SOFT_HIT +0.03*(...),
 *                        REJECT -0.02 (verify_op.c; OPCODE_SPEC.md
 *                        §Mesh + C-Core Expansion).
 *   4. CHARGE:           starweight() clamps sugar to [-1,+2] and bumps the
 *                        mount epoch (allstartz.c); ADR-0014: with sugar_path
 *                        the charge persists across MCP calls.
 *   5. WAVE CATCHES:     next scan: sugar > 0.05 -> sort priority 2 (top 8b
 *                        of sort_key, az_pack_sort_key) — the verified path
 *                        jumps above every unverified candidate (production
 *                        order via OP_BRAINCOUNT 0xC7 radix sort on the same
 *                        keys); REJECT -> sugar < 0, the tangent demotes.
 *                        The wave catches exactly where the model verified.
 *   6. EXPERIENCE:       the sugar array is what the next reasoning reads —
 *                        today's verified step steers tomorrow's known-path
 *                        ranking: faster + more precise, reasoning not taken
 *                        away (SPEED_BENCHMARKS.md: the composite target is
 *                        why the loop matters).
 *
 * Relevance mapping (Head.AdviseStep P1): scan-hit = known area (the charged
 * path); miss/tangent = model decides (REJECT demotes the wrong path; the head
 * never invents a best for a mismatched area).
 *
 * THE MATRIX: 5 slots, query = +1 vector (cos 1.0 vs every +1-filled slot, so
 * weighted score = weight):
 *   slot0 PATH_A   w=1.0   the path under test (EXACT waves)
 *   slot1 PATH_B   w=1.5   stronger baseline rival (untouched)
 *   slot2 PATH_C   w=0.54  rank neighbour of TANGENT (untouched)
 *   slot3 PATH_D   w=2.0   baseline top-1 (untouched)
 *   slot4 TANGENT  w=0.55  the diverged step (REJECT)
 * Phases: baseline scan -> 7 EXACT waves on PATH_A (monotone 0.56) ->
 * priority-2 catch (PATH_A above the baseline top, bias 18 -> 28) -> clamp at
 * 2.0 -> REJECT on TANGENT (0.55 -> 0.53 demotes it below PATH_C 0.54, bottom
 * rank) -> specificity (untouched slots stay exactly 0).
 *
 * All numbers are computed by the real C-core functions; formulas and layouts
 * sourced in comments (verify_op.c, allstartz.c, OPCODE_SPEC.md, ADR-0014).
 * Owner's words live in the session record only (repo artifacts English-only).
 * ============================================================================ */
#include "ops.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>

/* MCSK writer — same layout as the compiled mesh: 24B header
 * ('MCSK' | u32be ver | u64be n_slots | u64be text_start), then n slots of
 * 400B (int8 vec[384] | u32be off | u32be len | f64be weight), then text. */
static void put_u32be(uint8_t* p, uint32_t v){ p[0]=(uint8_t)(v>>24); p[1]=(uint8_t)(v>>16); p[2]=(uint8_t)(v>>8); p[3]=(uint8_t)v; }
static void put_u64be(uint8_t* p, uint64_t v){ for(int i=0;i<8;i++) p[i]=(uint8_t)(v>>(56-8*i)); }
static void put_f64be(uint8_t* p, double d){ uint64_t u; memcpy(&u,&d,8); put_u64be(p,u); }

enum { NS = 5 };
static const double WEIGHTS[NS] = {1.0, 1.5, 0.54, 2.0, 0.55};
static const char*  TEXTS[NS]   = {"PATH_A","PATH_B","PATH_C","PATH_D","TANGENT"};

static size_t build_mesh(uint8_t* buf, size_t cap){
    size_t text_start = MIMIC_HEADER_LEN + (size_t)NS*MIMIC_SLOT_STRIDE;
    if (cap < text_start + (size_t)NS*8) return 0;
    memset(buf, 0, cap);
    put_u32be(buf, MIMIC_MAGIC);
    put_u32be(buf+4, 2);
    put_u64be(buf+8, NS);
    put_u64be(buf+16, text_start);
    for (int i=0;i<NS;i++){
        uint8_t* s = buf + MIMIC_HEADER_LEN + (size_t)i*MIMIC_SLOT_STRIDE;
        for (int j=0;j<MIMIC_SLOT_VEC_DIM;j++) s[j]=1;      /* all +1 fill */
        put_u32be(s+MIMIC_SLOT_OFF_POS, (uint32_t)(i*8));
        put_u32be(s+MIMIC_SLOT_LEN_POS, (uint32_t)strlen(TEXTS[i]));
        put_f64be(s+MIMIC_SLOT_WGT_POS, WEIGHTS[i]);
        memcpy(buf+text_start+(size_t)i*8, TEXTS[i], strlen(TEXTS[i]));
    }
    return text_start + (size_t)NS*8;
}

/* scan -> candidates ordered by sort_key desc (production: OP_BRAINCOUNT 0xC7
 * radix sort on the same keys; the test insertion-sorts the small array) */
static size_t scan_sorted(const AllstartzMount* mnt, const int8_t* qv,
                          BrainCandidate* out){
    size_t n=0;
    if (sugarthrill(mnt, qv, out, 64, &n, -1.0f) != ERR_OK) return 0;
    for (size_t i=1;i<n;i++)
        for (size_t j=i;j>0 && out[j].sort_key>out[j-1].sort_key;j--){
            BrainCandidate t=out[j]; out[j]=out[j-1]; out[j-1]=t;
        }
    return n;
}

static int find_slot(const BrainCandidate* c, size_t n, int32_t slot){
    for (size_t i=0;i<n;i++) if (c[i].slot_idx==slot) return (int)i;
    return -1;
}

static void charge_exact(AllstartzMount* mnt, int32_t slot, float conf, uint32_t step){
    MimicVerifyPacket v; memset(&v,0,sizeof v);
    v.emitted_token=42; v.expected_token=42; v.matched_slot_idx=slot;
    v.model_logprob=conf; v.step_id=step;
    assert(mimic_verify_state(&v,NULL,mnt)==ERR_OK);
    assert(v.verdict==MIMIC_VERDICT_EXACT);
}

int main(void){
    static uint8_t buf[MIMIC_HEADER_LEN + NS*MIMIC_SLOT_STRIDE + NS*8];
    size_t blen = build_mesh(buf, sizeof buf);
    assert(blen>0);
    float sugar[NS]={0};
    AllstartzMount mnt; memset(&mnt,0,sizeof mnt);
    assert(allstartz_mount(&mnt,buf,blen,sugar)==ERR_OK);
    assert(mnt.slot_count==NS);

    int8_t q[MIMIC_SLOT_VEC_DIM]; memset(q,1,sizeof q);

    printf("=== braindog: full reasoning chain as a C-test matrix ===\n");

    /* 1. REASON — baseline: raw weighted-score order, no sugar anywhere */
    BrainCandidate cands[64];
    size_t n = scan_sorted(&mnt, q, cands);
    assert(n==NS);
    printf("baseline top-1: slot %d (%s) raw=%.3f sugar=%.3f bias=%d\n",
           cands[0].slot_idx, TEXTS[cands[0].slot_idx],
           cands[0].raw_score, cands[0].sugar_boost, cands[0].bias_int8);
    assert(cands[0].slot_idx==3);                 /* PATH_D w=2.0 leads */
    assert(cands[0].bias_int8==36);               /* 2.0*18 */
    for (int i=0;i<NS;i++) assert(sugar[i]==0.0f);

    /* 2-4. COMPUTE + JUDGE + CHARGE — 7 EXACT waves on PATH_A (slot 0),
     *      conf 1.0 -> +0.08 each (0.08*(0.5+0.5*1.0)), monotone rise */
    float prev=0.0f;
    for (int w=1; w<=7; w++){
        charge_exact(&mnt, 0, 1.0f, (uint32_t)w);
        assert(sugar[0] > prev);
        prev = sugar[0];
    }
    assert(prev > 0.5f && prev < 0.62f);          /* 7 x 0.08 = 0.56 */
    printf("after 7 EXACT waves on PATH_A: sugar=%.3f (formula 0.08*(0.5+0.5*1.0)*7)\n",
           sugar[0]);

    /* 5. WAVE CATCHES — sugar>0.05 -> priority 2 -> PATH_A jumps above the
     *      baseline top; bias 1.0*18=18 -> (1.0+0.56)*18=28 */
    n = scan_sorted(&mnt, q, cands);
    int ai = find_slot(cands,n,0);
    printf("wave catch: top-1 slot %d (%s) sugar=%.3f bias=%d (priority 2)\n",
           cands[0].slot_idx, TEXTS[cands[0].slot_idx], cands[ai].sugar_boost,
           cands[ai].bias_int8);
    assert(cands[0].slot_idx==0);                 /* the caught path leads */
    assert(cands[ai].sugar_boost > 0.05f);
    assert(cands[ai].bias_int8 > 18);

    /* clamp — waves cannot exceed [-1,+2] (starweight) */
    for (int w=0; w<40; w++) charge_exact(&mnt, 0, 1.0f, 100+(uint32_t)w);
    assert(sugar[0]==2.0f);
    printf("clamp: sugar capped at %.1f (starweight clamp [-1,+2])\n", sugar[0]);

    /* REJECT wave — TANGENT (slot 4) diverged: -0.02 -> 0.55-0.02=0.53 <
     * PATH_C 0.54 -> demoted below it, bottom rank */
    MimicVerifyPacket v; memset(&v,0,sizeof v);
    v.emitted_token=99; v.expected_token=42; v.matched_slot_idx=4;
    v.model_logprob=0.5f;
    assert(mimic_verify_state(&v,NULL,&mnt)==ERR_OK);
    assert(v.verdict==MIMIC_VERDICT_REJECT);
    assert(v.reward_delta < 0.0f);
    assert(sugar[4]<0.0f);
    n = scan_sorted(&mnt, q, cands);
    int ti = find_slot(cands,n,4);
    printf("reject wave: TANGENT sugar=%.3f rank %d of %zu (demoted below PATH_C)\n",
           sugar[4], ti+1, n);
    assert(ti >= 0 && cands[ti].sugar_boost < 0.0f);
    assert(ti == (int)n-1);                       /* bottom rank */

    /* specificity — the wave catches exactly where the model verified */
    assert(sugar[1]==0.0f && sugar[2]==0.0f && sugar[3]==0.0f);

    printf("matrix sugar: ");
    for (int i=0;i<NS;i++) printf("%s=%.3f ", TEXTS[i], sugar[i]);
    printf("\nPASS: braindog (reason->compute->judge->charge->wave-catch->experience: "
           "7 waves 0.56 monotone, priority-2 catch over baseline top (bias 18->28), "
           "clamp 2.0, REJECT demoted to bottom rank, untouched slots exactly 0)\n");
    return 0;
}
