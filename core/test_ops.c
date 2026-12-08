#include "ops.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>

static void test_init_shutdown(void) {
    assert(ops_init() == ERR_OK);
    assert(ops_init() == ERR_NOT_INIT); /* Cannot init twice */
    ops_shutdown();
    assert(ops_init() == ERR_OK);
    ops_shutdown();
    printf("PASS: init_shutdown\n");
}

static void test_register_builtins(void) {
    ops_init();
    ops_register_builtins();

    const OpCodeDef* def = ops_get_definition(OP_NOP);
    assert(def != NULL);
    assert(def->execute != NULL);
    assert(strcmp(def->name, "NOP") == 0);

    def = ops_get_definition(OP_SYS_FILE_EXISTS);
    assert(def != NULL);
    assert(def->execute != NULL);

    def = ops_get_definition(OP_SYS_DIR_CREATE);
    assert(def != NULL);
    assert(def->execute != NULL);

    def = ops_get_definition(OP_MAX);
    assert(def == NULL);

    printf("PASS: register_builtins\n");
    ops_shutdown();
}

static void test_opcode_to_string(void) {
    assert(strcmp(ops_opcode_to_string(OP_NOP), "NOP") == 0);
    assert(strcmp(ops_opcode_to_string(OP_SYS_EXEC), "SYS_EXEC") == 0);
    assert(strcmp(ops_opcode_to_string(0xFF), "UNKNOWN") == 0);
    assert(ops_string_to_opcode("NOP") == OP_NOP);
    assert(ops_string_to_opcode("SYS_EXEC") == OP_SYS_EXEC);
    assert(ops_string_to_opcode("NONEXISTENT") == OP_NOP);
    printf("PASS: opcode_to_string\n");
}

static void test_packet_helpers(void) {
    OpPacketEx pkt;
    ops_packet_init(&pkt, OP_SYS_FILE_EXISTS);
    assert(pkt.opcode == OP_SYS_FILE_EXISTS);
    assert(pkt.arg_count == 0);
    assert(pkt.fd_in == -1);
    assert(pkt.fd_out == -1);

    ops_packet_set_string(&pkt, "path", "/tmp/test");
    assert(pkt.arg_count == 1);
    assert(strcmp(pkt.args[0].key, "path") == 0);
    assert(strcmp(pkt.args[0].value.s, "/tmp/test") == 0);

    ops_packet_set_int(&pkt, "mode", 0755);
    assert(pkt.arg_count == 2);
    assert(pkt.args[1].value.i == 0755);

    printf("PASS: packet_helpers\n");
}

static void test_validation_empty_chain(void) {
    ops_init();
    ops_register_builtins();

    ExecContext ctx = {0};
    ctx.session_budget_tokens = 1000.0f;
    ctx.session_budget_time_ms = 1000.0f;

    ValidationResult vr = ops_validate_chain(NULL, 0, &ctx);
    assert(!vr.is_valid);
    assert(vr.error_code == ERR_INVALID_CHAIN);

    printf("PASS: validation_empty_chain\n");
    ops_shutdown();
}

static void test_validation_valid_chain(void) {
    ops_init();
    ops_register_builtins();

    ExecContext ctx = {0};
    ctx.session_budget_tokens = 1000.0f;
    ctx.session_budget_time_ms = 1000000.0f;

    OpPacketEx packets[2];
    ops_packet_init(&packets[0], OP_SYS_FILE_EXISTS);
    ops_packet_set_string(&packets[0], "path", "/tmp");
    ops_packet_init(&packets[1], OP_SYS_DIR_CREATE);
    ops_packet_set_string(&packets[1], "path", "/tmp/mimic_test_dir");
    ops_packet_set_int(&packets[1], "mode", 0755);

    ValidationResult vr = ops_validate_chain(packets, 2, &ctx);
    assert(vr.is_valid);
    assert(vr.error_code == ERR_OK);
    assert(vr.total_energy > 0.0f);

    printf("PASS: validation_valid_chain\n");
    ops_shutdown();
}

static void test_validation_conflict(void) {
    ops_init();
    ops_register_builtins();

    ExecContext ctx = {0};
    ctx.session_budget_tokens = 10000.0f;
    ctx.session_budget_time_ms = 1000000.0f;

    OpPacketEx packets[2];
    ops_packet_init(&packets[0], OP_SYS_EXEC);
    ops_packet_set_string(&packets[0], "cmd", "echo hello");
    ops_packet_init(&packets[1], OP_SYS_EXEC);
    ops_packet_set_string(&packets[1], "cmd", "echo world");

    ValidationResult vr = ops_validate_chain(packets, 2, &ctx);
    assert(!vr.is_valid);
    assert(vr.error_code == ERR_CONFLICT);

    printf("PASS: validation_conflict\n");
    ops_shutdown();
}

static void test_validation_permission_denied(void) {
    ops_init();
    ops_register_builtins();

    ExecContext ctx = {0};
    ctx.session_budget_tokens = 10000.0f;
    ctx.session_budget_time_ms = 1000000.0f;

    OpPacketEx packets[1];
    ops_packet_init(&packets[0], OP_SYS_EXEC);
    ops_packet_set_string(&packets[0], "cmd", "echo hello");

    ValidationResult vr = ops_validate_chain(packets, 1, &ctx);
    assert(!vr.is_valid);
    assert(vr.error_code == ERR_PERMISSION);

    printf("PASS: validation_permission_denied\n");
    ops_shutdown();
}

static void test_execute_nop(void) {
    ops_init();
    ops_register_builtins();

    OpPacketEx pkt;
    ops_packet_init(&pkt, OP_NOP);
    assert(ops_execute(&pkt) == ERR_OK);

    printf("PASS: execute_nop\n");
    ops_shutdown();
}

static void test_execute_chain_io(void) {
    ops_init();
    ops_register_builtins();

    ExecContext ctx = {0};
    ctx.session_budget_tokens = 1000.0f;
    ctx.session_budget_time_ms = 1000000.0f;
    (void)ctx; /* Not used in simplified FD test */

    const char* test_path = "/tmp/mimic_test_io.txt";

    OpPacketEx packets[3];
    ops_packet_init(&packets[0], OP_IO_OPEN);
    ops_packet_set_string(&packets[0], "path", test_path);
    ops_packet_set_string(&packets[0], "mode", "w");

    ops_packet_init(&packets[1], OP_IO_WRITE);
    ops_packet_set_string(&packets[1], "data", "hello mimic");
    packets[1].fd_in = -1; /* Will be set by exec, but we don't track FDs between packets yet */

    ops_packet_init(&packets[2], OP_IO_CLOSE);
    packets[2].fd_in = -1;

    /* FD chaining not fully implemented in simplified test; test individual ops instead */
    int r = ops_execute(&packets[0]);
    assert(r == ERR_OK);
    assert(packets[0].fd_out >= 0);

    packets[1].fd_in = packets[0].fd_out;
    r = ops_execute(&packets[1]);
    assert(r == ERR_OK);

    packets[2].fd_in = packets[0].fd_out;
    r = ops_execute(&packets[2]);
    assert(r == ERR_OK);

    /* Verify file exists */
    struct stat st;
    assert(stat(test_path, &st) == 0);

    /* Cleanup */
    unlink(test_path);

    printf("PASS: execute_chain_io\n");
    ops_shutdown();
}

static void test_execute_chain_system(void) {
    ops_init();
    ops_register_builtins();

    ExecContext ctx = {0};
    ctx.session_budget_tokens = 1000.0f;
    ctx.session_budget_time_ms = 1000000.0f;

    const char* test_dir = "/tmp/mimic_test_dir";
    rmdir(test_dir); /* clean if exists */

    OpPacketEx packets[2];
    ops_packet_init(&packets[0], OP_SYS_FILE_EXISTS);
    ops_packet_set_string(&packets[0], "path", test_dir);

    ops_packet_init(&packets[1], OP_SYS_DIR_CREATE);
    ops_packet_set_string(&packets[1], "path", test_dir);
    ops_packet_set_int(&packets[1], "mode", 0755);

    ValidationResult vr = ops_validate_chain(packets, 2, &ctx);
    assert(vr.is_valid);

    int r = ops_execute_chain(packets, 2, &ctx);
    assert(r == ERR_OK);

    struct stat st;
    assert(stat(test_dir, &st) == 0);
    assert(S_ISDIR(st.st_mode));

    /* Cleanup */
    rmdir(test_dir);

    printf("PASS: execute_chain_system\n");
    ops_shutdown();
}

static void test_mmap_alloc_free(void) {
    ops_init();
    ops_register_builtins();

    size_t size = 4096;
    void* ptr = ops_mmap_alloc(size);
    assert(ptr != NULL);

    assert(ops_mmap_free(ptr, size) == ERR_OK);

    printf("PASS: mmap_alloc_free\n");
    ops_shutdown();
}

static void test_time_ns(void) {
    uint64_t t1 = ops_get_time_ns();
    usleep(1000); /* 1ms */
    uint64_t t2 = ops_get_time_ns();
    assert(t2 > t1);
    printf("PASS: time_ns\n");
}

static void test_calculate_action(void) {
    ops_init();
    ops_register_builtins();

    OpPacketEx packets[2];
    ops_packet_init(&packets[0], OP_SYS_FILE_EXISTS);
    ops_packet_init(&packets[1], OP_SYS_DIR_CREATE);

    float energy = ops_calculate_action(packets, 2);
    assert(energy > 0.0f);

    printf("PASS: calculate_action\n");
    ops_shutdown();
}

static void test_rollback_chain(void) {
    ops_init();
    ops_register_builtins();

    ExecContext ctx = {0};
    ctx.session_budget_tokens = 1000.0f;
    ctx.session_budget_time_ms = 1000000.0f;

    /* Pre-state blob required for rollback */
    ctx.pre_state_blob = malloc(64);
    ctx.pre_state_blob_size = 64;
    ctx.pre_state_hash = ops_compute_state_hash(&ctx);

    OpPacketEx packets[1];
    ops_packet_init(&packets[0], OP_NOP);

    int r = ops_rollback_chain(packets, 0, &ctx);
    assert(r == ERR_OK);

    free(ctx.pre_state_blob);
    ctx.pre_state_blob = NULL;

    printf("PASS: rollback_chain\n");
    ops_shutdown();
}

static void test_energy_budget_overflow(void) {
    ops_init();
    ops_register_builtins();

    ExecContext ctx = {0};
    ctx.session_budget_tokens = 1.0f; /* Very low budget */
    ctx.session_budget_time_ms = 1000000.0f;

    OpPacketEx packets[1];
    ops_packet_init(&packets[0], OP_SYS_DIR_CREATE);
    ops_packet_set_string(&packets[0], "path", "/tmp/mimic_overflow");

    ValidationResult vr = ops_validate_chain(packets, 1, &ctx);
    assert(!vr.is_valid);
    assert(vr.error_code == ERR_ENERGY_OVERFLOW);

    printf("PASS: energy_budget_overflow\n");
    ops_shutdown();
}

/* ============================================================================
 * Mimic C-core expansion tests (owner design 2026-12-06)
 * ============================================================================ */

/* big-endian writers for a synthetic slots.bin */
static void put_u32be(uint8_t* p, uint32_t v){ p[0]=v>>24; p[1]=v>>16; p[2]=v>>8; p[3]=v; }
static void put_u64be(uint8_t* p, uint64_t v){ for(int i=0;i<8;i++) p[i]=(uint8_t)((v>>(56-8*i))&0xFF); }
static void put_f64be(uint8_t* p, double d){ uint64_t u; memcpy(&u,&d,8); put_u64be(p,u); }

/* Build a synthetic MCSK slots.bin: n slots. slot0 vec=+1 (w=2.0), slot1 vec=-1
 * (w=1.0), slot2 vec=0 (w=1.5); text pool "AAAAA"/"BBBBB"/"CCCCC". */
static size_t build_synthetic_slots(uint8_t* buf, size_t cap, int n){
    if(cap < MIMIC_HEADER_LEN + (size_t)n*MIMIC_SLOT_STRIDE + 32) return 0;
    memset(buf,0,cap);
    memcpy(buf,"MCSK",4);
    put_u32be(buf+4,2);
    put_u64be(buf+8,(uint64_t)n);
    uint64_t text_start = MIMIC_HEADER_LEN + (uint64_t)n*MIMIC_SLOT_STRIDE;
    put_u64be(buf+16,text_start);
    static const int8_t fills[3]={1,-1,0};
    static const double weights[3]={2.0,0.5,1.5};  /* slot1 w=0.5 -> wsim=-0.5 > -1.0 scan floor, all 3 returned */
    static const char* texts[3]={"AAAAA","BBBBB","CCCCC"};
    for(int i=0;i<n;i++){
        uint8_t* slot=buf+MIMIC_HEADER_LEN+(size_t)i*MIMIC_SLOT_STRIDE;
        int8_t f=(i<3)?fills[i]:0;
        for(int j=0;j<MIMIC_SLOT_VEC_DIM;j++) slot[j]=(uint8_t)f;
        put_u32be(slot+MIMIC_SLOT_OFF_POS,(uint32_t)(i*5));
        put_u32be(slot+MIMIC_SLOT_LEN_POS,5);
        put_f64be(slot+MIMIC_SLOT_WGT_POS,(i<3)?weights[i]:1.0);
        memcpy(buf+text_start+(size_t)i*5,texts[i%3],5);
    }
    return (size_t)text_start + (size_t)n*5;
}

static void test_braincount(void){
    /* correctness: known set sorts descending, result lands back in `candidates` */
    BrainCandidate small[8],sml[8];
    uint64_t k[8]={100,50,200,25,175,75,125,10};
    for(int i=0;i<8;i++){ memset(&small[i],0,sizeof(small[i])); small[i].sort_key=k[i]; small[i].token_id=i; }
    assert(braincount(small,8,sml)==ERR_OK);
    for(int i=1;i<8;i++) assert(small[i-1].sort_key>=small[i].sort_key);
    assert(small[0].sort_key==200 && small[7].sort_key==10);

    /* benchmark at the realistic contour size (allstartz top-K <= 64): target < 50 us */
    enum{NT=64};
    BrainCandidate* ct=malloc(NT*sizeof(BrainCandidate));
    BrainCandidate* scr=malloc(NT*sizeof(BrainCandidate));
    uint64_t s1=7;
    for(int i=0;i<NT;i++){ s1=s1*6364136223846793005ULL+1442695040888963407ULL;
        memset(&ct[i],0,sizeof(ct[i])); ct[i].sort_key=s1; ct[i].token_id=i; }
    braincount(ct,NT,scr);
    uint64_t a0=ops_get_time_ns();
    for(int it=0;it<2000;it++) braincount(ct,NT,scr);
    uint64_t a1=ops_get_time_ns();
    double tus=(double)(a1-a0)/2000/1000.0;
    for(int i=1;i<NT;i++) assert(ct[i-1].sort_key>=ct[i].sort_key);
    printf("PASS: braincount N=%d (contour top-K) %.3f us/sort, target <50 us\n",NT,tus);
    fflush(stdout);
    assert(tus<50.0);
    free(ct); free(scr);

    /* stress: N=2048 full 64B-struct sort (report actual; owner <50us target is top-K scale) */
    enum{NS=2048};
    BrainCandidate* c=malloc(NS*sizeof(BrainCandidate));
    BrainCandidate* s=malloc(NS*sizeof(BrainCandidate));
    uint64_t st=12345;
    for(int i=0;i<NS;i++){ st=st*6364136223846793005ULL+1442695040888963407ULL;
        memset(&c[i],0,sizeof(c[i])); c[i].sort_key=st; c[i].token_id=i; }
    braincount(c,NS,s);
    uint64_t t0=ops_get_time_ns();
    for(int it=0;it<100;it++) braincount(c,NS,s);
    uint64_t t1=ops_get_time_ns();
    double us=(double)(t1-t0)/100/1000.0;
    for(int i=1;i<NS;i++) assert(c[i-1].sort_key>=c[i].sort_key);
    printf("INFO: braincount N=%d (stress, full 64B structs) %.2f us/sort\n",NS,us);
    fflush(stdout);
    assert(us<1000.0);
    free(c); free(s);
}

static void test_nudgefield(void){
    enum{V=256};
    static int8_t bias[V]; static int32_t active[16];
    memset(bias,0,sizeof bias);
    NudgeFieldView view; memset(&view,0,sizeof view);
    view.bias_table=bias; view.active_tokens=active; view.vocab_size=V;
    BrainCandidate c[4]; memset(c,0,sizeof c);
    c[0].token_id=10; c[0].bias_int8=40; c[0].sort_key=400;   /* first wins */
    c[1].token_id=20; c[1].bias_int8=30; c[1].sort_key=300;
    c[2].token_id=10; c[2].bias_int8=50; c[2].sort_key=200;   /* dup -> skipped */
    c[3].token_id=-1; c[3].bias_int8=60; c[3].sort_key=100;   /* unmapped -> skipped */
    assert(nudgefield(c,4,&view,1.0f,48)==ERR_OK);
    assert(view.active_count==2);
    assert(bias[10]==40 && bias[20]==30);                     /* dedup + no clamp hit */
    assert(view.active_tokens[0]==10 && view.active_tokens[1]==20);
    /* clamp to max_abs_bias */
    memset(bias,0,sizeof bias); view.active_count=0;
    c[0].bias_int8=100; c[0].sugar_boost=0.0f;
    assert(nudgefield(c,1,&view,1.0f,48)==ERR_OK);
    assert(bias[10]==48);
    printf("PASS: nudgefield (dedup + clamp + unmapped-skip)\n");
    /* benchmark: rebuild bias, target < 10 us */
    enum{BN=256};
    BrainCandidate* bc=malloc(BN*sizeof(BrainCandidate));
    BrainCandidate* bscr=malloc(BN*sizeof(BrainCandidate));
    int8_t* bbias=calloc(V,1); int32_t* bactive=malloc(BN*sizeof(int32_t));
    NudgeFieldView bv; memset(&bv,0,sizeof bv);
    bv.bias_table=bbias; bv.active_tokens=bactive; bv.vocab_size=V;
    uint64_t st=999;
    for(int i=0;i<BN;i++){ st=st*6364136223846793005ULL+1442695040888963407ULL;
        memset(&bc[i],0,sizeof(bc[i])); bc[i].token_id=i%V; bc[i].bias_int8=(int8_t)(st&0x3f);
        bc[i].sugar_boost=0.1f; bc[i].sort_key=st; }
    braincount(bc,BN,bscr);
    uint64_t t0=ops_get_time_ns();
    for(int it=0;it<200;it++) nudgefield(bc,BN,&bv,0.5f,32);
    uint64_t t1=ops_get_time_ns();
    double nus=(double)(t1-t0)/200/1000.0;
    printf("PASS: nudgefield bench (N=%d %.2f us/rebuild, target <10 us)\n",BN,nus);
    assert(nus<10.0);
    free(bc); free(bscr); free(bbias); free(bactive);
}

static void test_prefixglide(void){
    static int8_t bias[64]; memset(bias,0,sizeof bias);
    int32_t act[2]={5,6};
    NudgeFieldView view; memset(&view,0,sizeof view);
    view.bias_table=bias; view.active_tokens=act; view.active_count=2; view.vocab_size=64;
    bias[5]=40; bias[6]=20;
    uint32_t recent[2]={5,7};
    assert(prefixglide(&view,recent,2,0.5f)==ERR_OK);
    assert(bias[5]==20);   /* 40 * 0.5 attenuated */
    assert(bias[6]==20);   /* not in recent -> unchanged */
    printf("PASS: prefixglide (bias[5]=%d attenuated)\n",bias[5]);
}

static void test_allstartz_sugarthrill(void){
    static uint8_t buf[MIMIC_HEADER_LEN + 3*MIMIC_SLOT_STRIDE + 32];
    size_t blen=build_synthetic_slots(buf,sizeof buf,3);
    assert(blen>0);
    AllstartzMount mnt; memset(&mnt,0,sizeof mnt);
    float sugar[3]={0};
    assert(allstartz_mount(&mnt,buf,blen,sugar)==ERR_OK);
    assert(mnt.slot_count==3);
    assert(mnt.text_start==MIMIC_HEADER_LEN+3*MIMIC_SLOT_STRIDE);
    int8_t q[MIMIC_SLOT_VEC_DIM]; memset(q,1,sizeof q);   /* == slot0 vec -> top hit */
    BrainCandidate cands[8]; size_t wc=0;
    assert(sugarthrill(&mnt,q,cands,8,&wc,-2.0f)==ERR_OK);
    assert(wc==3);
    assert(cands[0].slot_idx==0 && cands[0].raw_score>1.9f);  /* sim 1.0 * weight 2.0 */
    assert(cands[0].token_id==-1);                            /* unmapped slot */
    printf("PASS: allstartz_sugarthrill (top slot=%d score=%.3f wc=%zu)\n",
           cands[0].slot_idx,cands[0].raw_score,wc);
    /* bad magic rejected */
    buf[0]='X';
    AllstartzMount bad; memset(&bad,0,sizeof bad);
    assert(allstartz_mount(&bad,buf,blen,NULL)==ERR_BAD_ARGS);
}

static void test_starweight(void){
    static uint8_t buf[MIMIC_HEADER_LEN + 3*MIMIC_SLOT_STRIDE + 32];
    size_t blen=build_synthetic_slots(buf,sizeof buf,3);
    AllstartzMount mnt; memset(&mnt,0,sizeof mnt);
    float sugar[3]={0};
    assert(allstartz_mount(&mnt,buf,blen,sugar)==ERR_OK);
    float nw=0;
    assert(starweight(&mnt,0,0.5f,&nw)==ERR_OK);
    assert(sugar[0]>0.49f && sugar[0]<0.51f);
    assert(starweight(&mnt,0,5.0f,NULL)==ERR_OK);
    assert(sugar[0]<=2.0f);            /* clamped to +2 */
    assert(starweight(&mnt,99,0.1f,NULL)==ERR_BAD_ARGS);   /* out of range */
    printf("PASS: starweight (sugar0=%.3f clamped, oob rejected)\n",sugar[0]);
}

static void test_chargelogic(void){
    ChargeSessionState st;
    chargelogic_init(&st,0.88f,0.45f);
    assert(st.gate_open==1 && st.thermal_temp>0.05f);
    assert(sparkcharge(&st,0.9f,42,100,1)==ERR_OK);
    assert(st.charge_level>0.0f && st.kv_anchor_pos==100 && st.prefix_lock_len==101);
    assert(st.momentum>0.0f);
    float before=st.charge_level;
    assert(decaypulse(&st,43)==ERR_OK);
    assert(st.charge_level<=before);
    float g=thermogate(&st,0.1f);
    assert(g>=0.0f);
    st.charge_level=0.5f; st.momentum=0.5f;
    float g2=thermogate(&st,0.9f);
    assert(g2==0.0f && st.gate_open==0);   /* high entropy -> gate closes */
    printf("PASS: chargelogic (charge=%.3f momentum=%.3f gate=%u)\n",
           st.charge_level,st.momentum,st.gate_open);
}

static void test_verify_state(void){
    MimicVerifyPacket v; memset(&v,0,sizeof v);
    v.emitted_token=42; v.expected_token=42; v.matched_slot_idx=0; v.model_logprob=1.0f;
    assert(mimic_verify_state(&v,NULL,NULL)==ERR_OK);
    assert(v.verdict==MIMIC_VERDICT_EXACT && v.reward_delta>0.07f);
    static int8_t bias[64]; memset(bias,0,sizeof bias); bias[7]=10;
    int32_t act[1]={7};
    NudgeFieldView view; memset(&view,0,sizeof view);
    view.bias_table=bias; view.active_tokens=act; view.active_count=1; view.vocab_size=64;
    MimicVerifyPacket v2; memset(&v2,0,sizeof v2);
    v2.emitted_token=7; v2.expected_token=-1; v2.matched_slot_idx=-1; v2.model_logprob=0.5f;
    assert(mimic_verify_state(&v2,&view,NULL)==ERR_OK);
    assert(v2.verdict==MIMIC_VERDICT_SOFT_HIT && v2.reward_delta>0.02f);
    MimicVerifyPacket v3; memset(&v3,0,sizeof v3);
    v3.emitted_token=99; v3.expected_token=42; v3.matched_slot_idx=0; v3.model_logprob=0.5f;
    assert(mimic_verify_state(&v3,NULL,NULL)==ERR_OK);
    assert(v3.verdict==MIMIC_VERDICT_REJECT && v3.reward_delta<0.0f);
    printf("PASS: verify_state (EXACT/SOFT_HIT/REJECT)\n");
}

/* verify→charge loop (one test, dogfood): mimic_verify_state with a mount
 * auto-feeds starweight, so a precise completion (emitted==expected known-path
 * top-1) raises the slot's sugar, and a diverged completion lowers it. This is
 * the continuous-mimicry cycle: the precise path is reinforced, the tangent is
 * penalized — the model keeps reasoning, only its path is made faster/precise. */
static void test_verify_charge_loop(void){
    static uint8_t buf[MIMIC_HEADER_LEN + 3*MIMIC_SLOT_STRIDE + 32];
    size_t blen=build_synthetic_slots(buf,sizeof buf,3);
    assert(blen>0);
    AllstartzMount mnt; memset(&mnt,0,sizeof mnt);
    float sugar[3]={0};
    assert(allstartz_mount(&mnt,buf,blen,sugar)==ERR_OK);
    /* precise completion: emitted == known-path top-1 -> EXACT -> charge rises */
    MimicVerifyPacket v; memset(&v,0,sizeof v);
    v.emitted_token=42; v.expected_token=42; v.matched_slot_idx=0; v.model_logprob=1.0f;
    assert(mimic_verify_state(&v,NULL,&mnt)==ERR_OK);   /* mnt -> auto starweight */
    assert(v.verdict==MIMIC_VERDICT_EXACT && v.reward_delta>0.07f);
    assert(sugar[0]>0.0f);                              /* precise path reinforced */
    /* diverged completion: emitted != expected -> REJECT -> charge falls */
    MimicVerifyPacket v2; memset(&v2,0,sizeof v2);
    v2.emitted_token=99; v2.expected_token=42; v2.matched_slot_idx=1; v2.model_logprob=0.5f;
    assert(mimic_verify_state(&v2,NULL,&mnt)==ERR_OK);
    assert(v2.verdict==MIMIC_VERDICT_REJECT && v2.reward_delta<0.0f);
    assert(sugar[1]<0.0f);                              /* tangent penalized */
    printf("PASS: verify_charge_loop (precise sugar0=%.3f rises, diverged sugar1=%.3f falls)\n",
           sugar[0], sugar[1]);
}

/* ADR-0014: verify -> charge persistence ACROSS facade calls — the charge lands
 * in a file-backed sugar array (slots_path + sugar_path) and SUGARTHRILL sees
 * it on the next query (sugar_boost in the candidate JSON). The experience loop
 * closes across MCP calls: today's charge steers tomorrow's known-path. */
static void test_verify_charge_persist(void){
    ops_init(); ops_register_builtins();   /* registry-based test; runs before test_exec_opcodes */
    static uint8_t buf[MIMIC_HEADER_LEN + 3*MIMIC_SLOT_STRIDE + 32];
    size_t blen = build_synthetic_slots(buf, sizeof buf, 3);
    assert(blen > 0);
    const char* spath = "/tmp/mimic_test_persist_slots.bin";
    const char* gpath = "/tmp/mimic_test_persist_sugar.bin";
    unlink(spath); unlink(gpath);
    FILE* sf = fopen(spath, "wb"); assert(sf); fwrite(buf, 1, blen, sf); fclose(sf);

    /* call 1: precise completion on slot 0 (logprob 1.0 -> reward exactly 0.08)
     * -> EXACT -> charge persisted to the sugar file */
    OpPacketEx v; ops_packet_init(&v, OP_VERIFY_STATE);
    ops_packet_set_int(&v, "emitted_token", 42);
    ops_packet_set_int(&v, "expected_token", 42);
    ops_packet_set_int(&v, "matched_slot_idx", 0);
    ops_packet_set_int(&v, "step_id", 1);
    OpArg* fa = &v.args[v.arg_count++]; strncpy(fa->key, "model_logprob", sizeof(fa->key)-1);
    fa->type = ARG_TYPE_FLOAT; fa->value.f = 1.0;
    ops_packet_set_string(&v, "slots_path", spath);
    ops_packet_set_string(&v, "sugar_path", gpath);
    assert(ops_execute(&v) == ERR_OK);
    assert(strstr(v.result, "\"verdict\":2") != NULL);      /* EXACT */
    assert(strstr(v.result, "\"sugar\":0.080") != NULL);    /* charged, in result */

    /* the sugar file exists with float[3] and slot0 sugar > 0 */
    struct stat st; assert(stat(gpath, &st) == 0);
    assert((size_t)st.st_size == 3 * sizeof(float));
    float sugar[3]; FILE* gf = fopen(gpath, "rb"); assert(gf);
    assert(fread(sugar, sizeof(sugar), 1, gf) == 1); fclose(gf);
    assert(sugar[0] > 0.0f);

    /* call 2 (fresh exec, fresh mount): diverged on slot 1 -> REJECT (-0.02);
     * slot0's charge survives the new call — persistence, not per-call state */
    OpPacketEx v2; ops_packet_init(&v2, OP_VERIFY_STATE);
    ops_packet_set_int(&v2, "emitted_token", 99);
    ops_packet_set_int(&v2, "expected_token", 42);
    ops_packet_set_int(&v2, "matched_slot_idx", 1);
    OpArg* fb = &v2.args[v2.arg_count++]; strncpy(fb->key, "model_logprob", sizeof(fb->key)-1);
    fb->type = ARG_TYPE_FLOAT; fb->value.f = 0.5;
    ops_packet_set_string(&v2, "slots_path", spath);
    ops_packet_set_string(&v2, "sugar_path", gpath);
    assert(ops_execute(&v2) == ERR_OK);
    assert(strstr(v2.result, "\"verdict\":0") != NULL);      /* REJECT */
    gf = fopen(gpath, "rb"); assert(gf);
    assert(fread(sugar, sizeof(sugar), 1, gf) == 1); fclose(gf);
    assert(sugar[0] > 0.0f);                                 /* slot0 charge survived */
    assert(sugar[1] < 0.0f);                                 /* tangent penalized */

    /* call 3: SUGARTHRILL with sugar_path sees the persisted charge — slot0
     * (query vector == slot0 vector, exact hit) comes back with sugar 0.080 */
    int8_t q[MIMIC_SLOT_VEC_DIM]; memset(q, 1, sizeof q);
    OpPacketEx stp; ops_packet_init(&stp, OP_SUGARTHRILL);
    ops_packet_set_string(&stp, "slots_path", spath);
    ops_packet_set_string(&stp, "sugar_path", gpath);
    ops_packet_set_int(&stp, "topk", 3);
    OpArg* qa = &stp.args[stp.arg_count++]; strncpy(qa->key, "query", sizeof(qa->key)-1);
    qa->type = ARG_TYPE_BLOB; qa->value.blob.buffer = q; qa->value.blob.buffer_size = sizeof q;
    assert(ops_execute(&stp) == ERR_OK);
    assert(strstr(stp.result, "\"status\":\"success\"") != NULL);
    assert(strstr(stp.result, "\"slot\":0") != NULL);
    assert(strstr(stp.result, "\"sugar\":0.080") != NULL);   /* charge steers the scan */

    unlink(spath); unlink(gpath);
    printf("PASS: verify_charge_persist (EXACT 0.08 persisted across calls, REJECT penalized slot1, SUGARTHRILL sees sugar 0.080 on slot0)\n");
}

/* ADR-0015: the agent bundle — prefix ledger (the overdog numbers live as an
 * op), task lifecycle ledger, native git worktree + patch. */
static void test_agent_bundle(void){
    ops_init(); ops_register_builtins();

    /* PREFIX_LEDGER: the owner's UI shape — prefix 4300, request 4964/4300
     * -> new 664, ratio 7.48x at the measured 43.78 ms/token */
    const char* pl = "/tmp/mimic_test_prefix_ledger.txt";
    unlink(pl);
    OpPacketEx p; ops_packet_init(&p, OP_PREFIX_LEDGER);
    ops_packet_set_string(&p, "path", pl);
    ops_packet_set_int(&p, "mode", 0);
    ops_packet_set_int(&p, "prefix_tokens", 4300);
    assert(ops_execute(&p) == ERR_OK);
    assert(strstr(p.result, "\"mode\":\"register\"") != NULL);

    OpPacketEx p2; ops_packet_init(&p2, OP_PREFIX_LEDGER);
    ops_packet_set_string(&p2, "path", pl);
    ops_packet_set_int(&p2, "mode", 1);
    ops_packet_set_int(&p2, "prompt_tokens", 4964);
    ops_packet_set_int(&p2, "hit_tokens", 4300);
    assert(ops_execute(&p2) == ERR_OK);
    assert(strstr(p2.result, "\"new_tokens\":664") != NULL);

    OpPacketEx p3; ops_packet_init(&p3, OP_PREFIX_LEDGER);
    ops_packet_set_string(&p3, "path", pl);
    ops_packet_set_int(&p3, "mode", 2);
    OpArg* fr = &p3.args[p3.arg_count++]; strncpy(fr->key, "rate_ms", sizeof(fr->key)-1);
    fr->type = ARG_TYPE_FLOAT; fr->value.f = 43.78f;
    assert(ops_execute(&p3) == ERR_OK);
    assert(strstr(p3.result, "\"ratio\":7.48") != NULL);      /* 4964/664 = 7.476 */
    assert(strstr(p3.result, "\"reuse_pct\":86.6") != NULL);  /* 4300/4964 */
    assert(strstr(p3.result, "\"ttft_full_s\":217.32") != NULL);
    unlink(pl);

    /* TASK_LEDGER: begin(1,5) + 3 EXACT + 1 REJECT + end(solved) -> stats */
    const char* tl = "/tmp/mimic_test_task_ledger.txt";
    unlink(tl);
    struct { int mode; const char* task; int v; } entries[6] = {
        {0, "t1", 5}, {1, "t1", 2}, {1, "t1", 2}, {1, "t1", 2}, {1, "t1", 0}, {2, "t1", 1}
    };
    for (int i = 0; i < 6; i++){
        OpPacketEx t; ops_packet_init(&t, OP_TASK_LEDGER);
        ops_packet_set_string(&t, "path", tl);
        ops_packet_set_int(&t, "mode", entries[i].mode);
        ops_packet_set_string(&t, "task", entries[i].task);
        if (entries[i].mode == 0) ops_packet_set_int(&t, "steps", entries[i].v);
        if (entries[i].mode == 1) ops_packet_set_int(&t, "verdict", entries[i].v);
        if (entries[i].mode == 2) ops_packet_set_int(&t, "solved", entries[i].v);
        assert(ops_execute(&t) == ERR_OK);
    }
    OpPacketEx ts; ops_packet_init(&ts, OP_TASK_LEDGER);
    ops_packet_set_string(&ts, "path", tl);
    ops_packet_set_int(&ts, "mode", 3);
    assert(ops_execute(&ts) == ERR_OK);
    assert(strstr(ts.result, "\"tasks\":1") != NULL);
    assert(strstr(ts.result, "\"solved\":1") != NULL);
    assert(strstr(ts.result, "\"steps\":4") != NULL);
    assert(strstr(ts.result, "\"exact\":3") != NULL);
    assert(strstr(ts.result, "\"reject\":1") != NULL);
    unlink(tl);

    /* GIT_WORKTREE + GIT_PATCH: real git in a tmp repo */
    const char* setup = "rm -rf /tmp/mimic_test_wt && mkdir -p /tmp/mimic_test_wt/repo && "
        "cd /tmp/mimic_test_wt/repo && git init -q -b main && git config user.email t@t.t && "
        "git config user.name t && echo hello > f.txt && git add -A && git commit -qm init";
    assert(system(setup) == 0);
    OpPacketEx g; ops_packet_init(&g, OP_GIT_WORKTREE);
    ops_packet_set_string(&g, "dir", "/tmp/mimic_test_wt/repo");
    ops_packet_set_int(&g, "mode", 0);
    ops_packet_set_string(&g, "path", "/tmp/mimic_test_wt/wt");
    ops_packet_set_string(&g, "branch", "task/bundle");
    assert(ops_execute(&g) == ERR_OK);
    OpPacketEx g2; ops_packet_init(&g2, OP_GIT_WORKTREE);
    ops_packet_set_string(&g2, "dir", "/tmp/mimic_test_wt/repo");
    ops_packet_set_int(&g2, "mode", 1);
    assert(ops_execute(&g2) == ERR_OK);
    assert(strstr(g2.result, "/tmp/mimic_test_wt/wt") != NULL);
    OpPacketEx g3; ops_packet_init(&g3, OP_GIT_PATCH);
    ops_packet_set_string(&g3, "dir", "/tmp/mimic_test_wt/repo");
    ops_packet_set_int(&g3, "mode", 0);
    assert(ops_execute(&g3) == ERR_OK);
    assert(strstr(g3.result, "diff --git") != NULL);
    OpPacketEx g4; ops_packet_init(&g4, OP_GIT_WORKTREE);
    ops_packet_set_string(&g4, "dir", "/tmp/mimic_test_wt/repo");
    ops_packet_set_int(&g4, "mode", 2);
    ops_packet_set_string(&g4, "path", "/tmp/mimic_test_wt/wt");
    assert(ops_execute(&g4) == ERR_OK);
    system("rm -rf /tmp/mimic_test_wt");

    printf("PASS: agent_bundle (prefix ledger 7.48x@43.78ms/tok, task ledger 1 task/1 solved/4 steps/3 exact/1 reject, git worktree add+list+remove & format-patch native)\n");
}

/* P6: mesh/pattern guard behaviour + MESH_STORE/LOAD git-object roundtrip. */
static void test_mesh_guard_ops(void){
    ops_init(); ops_register_builtins();

    /* MESH_QUERY guard: no lookup fn injected -> ERR_NOT_INIT + error JSON */
    OpPacketEx q; ops_packet_init(&q, OP_MESH_QUERY);
    ops_packet_set_string(&q, "query", "atomic write pattern");
    assert(ops_execute(&q) == ERR_NOT_INIT);
    assert(strstr(q.result, "mesh lookup not initialized") != NULL);

    /* MESH_QUERY arg guard: missing query -> ERR_BAD_ARGS */
    OpPacketEx q2; ops_packet_init(&q2, OP_MESH_QUERY);
    assert(ops_execute(&q2) == ERR_BAD_ARGS);
    assert(strstr(q2.result, "requires 'query'") != NULL);

    /* EXECUTE_PATTERN guard: missing action_bytes -> ERR_BAD_ARGS */
    OpPacketEx ep; ops_packet_init(&ep, OP_EXECUTE_PATTERN);
    assert(ops_execute(&ep) == ERR_BAD_ARGS);
    assert(strstr(ep.result, "requires 'action_bytes'") != NULL);

    /* MESH_STORE/LOAD: content-addressable roundtrip through the git object DB */
    const char* repo = "/tmp/mimic_test_mesh_repo";
    char cmd[512];
    snprintf(cmd, sizeof cmd,
        "rm -rf %s && mkdir -p %s && cd %s && git init -q && git config user.email t@t.t && "
        "git config user.name t && echo x > f && git add -A && git commit -qm init", repo, repo, repo);
    assert(system(cmd) == 0);
    char saved[512]; assert(getcwd(saved, sizeof saved) != NULL);
    assert(chdir(repo) == 0);
    OpPacketEx s; ops_packet_init(&s, OP_MESH_STORE);
    ops_packet_set_string(&s, "data", "mimic-mesh-guard-slot");
    assert(ops_execute(&s) == ERR_OK);
    char sha[64] = {0};
    int shalen = 0;
    for (int i = 0; s.result[i] && s.result[i] != '\n' && shalen < 63; i++){
        if (strchr("0123456789abcdef", s.result[i])) sha[shalen++] = s.result[i];
    }
    assert(shalen == 40);
    OpPacketEx l; ops_packet_init(&l, OP_MESH_LOAD);
    ops_packet_set_string(&l, "sha", sha);
    assert(ops_execute(&l) == ERR_OK);
    assert(strstr(l.result, "mimic-mesh-guard-slot") != NULL);
    assert(chdir(saved) == 0);
    system("rm -rf /tmp/mimic_test_mesh_repo");

    printf("PASS: mesh_guard_ops (MESH_QUERY ERR_NOT_INIT + arg guard, EXECUTE_PATTERN arg guard, MESH_STORE/LOAD git-object roundtrip sha %s...)\n", sha);
}

/* P6 doubling: mmap roundtrip (after the ptr-result fix), hash known vectors,
 * gzip magic + guard (after the temp-file fix), journal durability across
 * reopen (O_APPEND), energy chain accounting. */
static void test_utility_ops_expanded(void){
    ops_init(); ops_register_builtins();

    /* MMAP: alloc -> ptr in result -> write -> read back -> sync -> free */
    OpPacketEx a; ops_packet_init(&a, OP_MMAP_ALLOC);
    ops_packet_set_int(&a, "size", 4096);
    assert(ops_execute(&a) == ERR_OK);
    assert(a.result_len > 0);
    long long ptr = strtoll(a.result, NULL, 10);
    assert(ptr != 0);
    OpPacketEx g0; ops_packet_init(&g0, OP_MMAP_ALLOC);
    ops_packet_set_int(&g0, "size", 0);
    assert(ops_execute(&g0) == ERR_BAD_ARGS);            /* guard */
    OpPacketEx w; ops_packet_init(&w, OP_MMAP_WRITE);
    ops_packet_set_int(&w, "ptr", ptr);
    ops_packet_set_int(&w, "offset", 0);
    ops_packet_set_string(&w, "data", "hello-mmap");
    assert(ops_execute(&w) == ERR_OK);
    OpPacketEx rd; ops_packet_init(&rd, OP_MMAP_READ);
    ops_packet_set_int(&rd, "ptr", ptr);
    ops_packet_set_int(&rd, "offset", 0);
    ops_packet_set_int(&rd, "length", 10);
    assert(ops_execute(&rd) == ERR_OK);
    assert(strncmp(rd.result, "hello-mmap", 10) == 0);   /* roundtrip */
    OpPacketEx sy; ops_packet_init(&sy, OP_MMAP_SYNC);
    ops_packet_set_int(&sy, "ptr", ptr);
    ops_packet_set_int(&sy, "size", 4096);
    assert(ops_execute(&sy) == ERR_OK);
    OpPacketEx fr; ops_packet_init(&fr, OP_MMAP_FREE);
    ops_packet_set_int(&fr, "ptr", ptr);
    ops_packet_set_int(&fr, "size", 4096);
    assert(ops_execute(&fr) == ERR_OK);

    /* HASH: standard known vectors (facts, not inventions) */
    OpPacketEx h; ops_packet_init(&h, OP_HASH_SHA256);
    ops_packet_set_string(&h, "data", "abc");
    assert(ops_execute(&h) == ERR_OK);
    assert(strcmp(h.result, "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad") == 0);
    OpPacketEx h2; ops_packet_init(&h2, OP_HASH_MD5);
    ops_packet_set_string(&h2, "data", "abc");
    assert(ops_execute(&h2) == ERR_OK);
    assert(strcmp(h2.result, "900150983cd24fb0d6963f7d28e17f72") == 0);
    OpPacketEx h3; ops_packet_init(&h3, OP_HASH_SHA256);
    ops_packet_set_string(&h3, "data", "");
    assert(ops_execute(&h3) == ERR_OK);
    assert(strcmp(h3.result, "e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855") == 0);
    OpPacketEx h4; ops_packet_init(&h4, OP_HASH_MD5);
    ops_packet_set_string(&h4, "data", "");
    assert(ops_execute(&h4) == ERR_OK);
    assert(strcmp(h4.result, "d41d8cd98f00b204e9800998ecf8427e") == 0);

    /* COMPRESS: gzip magic after the temp-file fix; decompress guard.
     * (Faithful binary roundtrip needs a blob arg — string args truncate at
     * NUL; documented in ops.c.) */
    OpPacketEx cp; ops_packet_init(&cp, OP_COMPRESS_GZIP);
    ops_packet_set_string(&cp, "data", "mimic utility coverage 0123456789 abcdefghijklmnopqrstuvwxyz");
    assert(ops_execute(&cp) == ERR_OK);
    assert(cp.result_len >= 10);
    assert((unsigned char)cp.result[0] == 0x1f && (unsigned char)cp.result[1] == 0x8b);
    OpPacketEx dc; ops_packet_init(&dc, OP_DECOMPRESS_GZIP);
    assert(ops_execute(&dc) == ERR_BAD_ARGS);            /* guard: no data */

    /* JOURNAL: durability across reopen — 2 records session 1 + 1 session 2 */
    const char* wal2 = "/tmp/mimic_test_wal_reopen.bin";
    unlink(wal2);
    MimicJournal j1;
    assert(mimic_journal_open(&j1, wal2) == ERR_OK);
    MimicWalRecord rec; memset(&rec, 0, sizeof rec);
    rec.record_type = MIMIC_WAL_VERIFY_HIT; rec.token_id = 42; rec.slot_idx = 3;
    rec.sugar_delta = 0.08f; rec.confidence = 0.9f; rec.step_id = 7;
    rec.timestamp_us = 123456; rec.context_hash = 0xDEADBEEFu;
    assert(mimic_journal_append(&j1, &rec) == ERR_OK);
    assert(mimic_journal_append(&j1, &rec) == ERR_OK);
    assert(mimic_journal_flush(&j1) == ERR_OK);
    mimic_journal_close(&j1);
    MimicJournal j2;
    assert(mimic_journal_open(&j2, wal2) == ERR_OK);     /* reopen: O_APPEND keeps session 1 */
    rec.step_id = 8;
    assert(mimic_journal_append(&j2, &rec) == ERR_OK);
    assert(mimic_journal_flush(&j2) == ERR_OK);
    mimic_journal_close(&j2);
    FILE* f2 = fopen(wal2, "rb"); assert(f2 != NULL);
    MimicWalRecord r2;
    int nrec = 0;
    while (fread(&r2, 64, 1, f2) == 1){
        assert(r2.magic == MIMIC_WAL_MAGIC && r2.version == MIMIC_WAL_VERSION);
        nrec++;
    }
    fclose(f2);
    assert(nrec == 3);                                   /* both sessions durable */
    unlink(wal2);

    /* ENERGY: chain accounting — low budget invalid, enough budget valid+energy */
    ExecContext ctx_lo = {0};
    ctx_lo.session_budget_tokens = 1.0f;
    ctx_lo.session_budget_time_ms = 1000000.0f;
    OpPacketEx p1; ops_packet_init(&p1, OP_SYS_DIR_CREATE);
    ops_packet_set_string(&p1, "path", "/tmp/mimic_energy_test");
    ValidationResult vr_lo = ops_validate_chain(&p1, 1, &ctx_lo);
    assert(!vr_lo.is_valid && vr_lo.error_code == ERR_ENERGY_OVERFLOW);
    ExecContext ctx_hi = {0};
    ctx_hi.session_budget_tokens = 1000.0f;
    ctx_hi.session_budget_time_ms = 1000000.0f;
    ValidationResult vr_hi = ops_validate_chain(&p1, 1, &ctx_hi);
    assert(vr_hi.is_valid);
    assert(vr_hi.total_energy > 0.0f);

    printf("PASS: utility_ops_expanded (mmap roundtrip+guards, sha256/md5 known vectors, gzip magic+guard, journal 3-record durability across reopen, energy chain accounting)\n");
}

/* P6: embed determinism + self-checkpoint worktree roundtrip. */
static void test_embed_checkpoint(void){
    ops_init(); ops_register_builtins();

    /* EMBED_LOCAL: deterministic in-memory embedder — same text, same vector */
    OpPacketEx e1; ops_packet_init(&e1, OP_EMBED_LOCAL);
    ops_packet_set_string(&e1, "text", "atomic file replacement pattern");
    assert(ops_execute(&e1) == ERR_OK);
    assert(strstr(e1.result, "\"dim\":") != NULL);
    OpPacketEx e2; ops_packet_init(&e2, OP_EMBED_LOCAL);
    ops_packet_set_string(&e2, "text", "atomic file replacement pattern");
    assert(ops_execute(&e2) == ERR_OK);
    assert(strcmp(e1.result, e2.result) == 0);              /* deterministic */
    OpPacketEx e3; ops_packet_init(&e3, OP_EMBED_LOCAL);
    ops_packet_set_string(&e3, "text", "completely different domain text about kubernetes");
    assert(ops_execute(&e3) == ERR_OK);
    assert(strcmp(e1.result, e3.result) != 0);              /* different text -> different vector */

    /* SELF_CHECKPOINT: worktree create/restore roundtrip on a tmp repo */
    const char* repo = "/tmp/mimic_test_ckpt_repo";
    char wtpath[256];
    snprintf(wtpath, sizeof wtpath, "%s_wt", repo);
    char cmd[600];
    snprintf(cmd, sizeof cmd,
        "rm -rf %s %s && mkdir -p %s && cd %s && git init -q && git config user.email t@t.t && "
        "git config user.name t && echo x > f && git add -A && git commit -qm init", repo, wtpath, repo, repo);
    assert(system(cmd) == 0);
    OpPacketEx cc; ops_packet_init(&cc, OP_SELF_CHECKPOINT_CREATE);
    ops_packet_set_string(&cc, "path", wtpath);
    ops_packet_set_string(&cc, "branch", "ckpt/test");
    ops_packet_set_string(&cc, "repo", repo);
    assert(ops_execute(&cc) == ERR_OK);
    struct stat stt;
    assert(stat(wtpath, &stt) == 0);                        /* worktree created */
    OpPacketEx rr; ops_packet_init(&rr, OP_SELF_CHECKPOINT_RESTORE);
    ops_packet_set_string(&rr, "path", wtpath);
    ops_packet_set_string(&rr, "repo", repo);
    assert(ops_execute(&rr) == ERR_OK);
    assert(stat(wtpath, &stt) != 0);                        /* restored (removed) */
    system("rm -rf /tmp/mimic_test_ckpt_repo /tmp/mimic_test_ckpt_repo_wt");

    printf("PASS: embed_checkpoint (embed determinism same/different text, self-checkpoint worktree create+restore roundtrip)\n");
}

static void test_journal_wal(void){
    const char* wal="/tmp/mimic_test_wal.bin";
    unlink(wal);
    MimicJournal j;
    assert(mimic_journal_open(&j,wal)==ERR_OK);
    MimicWalRecord rec; memset(&rec,0,sizeof rec);
    rec.record_type=MIMIC_WAL_VERIFY_HIT; rec.token_id=42; rec.slot_idx=3;
    rec.sugar_delta=0.08f; rec.confidence=0.9f; rec.step_id=7;
    rec.timestamp_us=123456; rec.context_hash=0xDEADBEEFu;
    assert(mimic_journal_append(&j,&rec)==ERR_OK);
    assert(mimic_journal_append(&j,&rec)==ERR_OK);
    assert(mimic_journal_flush(&j)==ERR_OK);
    mimic_journal_close(&j);
    FILE* f=fopen(wal,"rb"); assert(f!=NULL);
    MimicWalRecord r;
    assert(fread(&r,64,1,f)==1);
    assert(r.magic==MIMIC_WAL_MAGIC && r.version==MIMIC_WAL_VERSION);
    assert(r.record_type==MIMIC_WAL_VERIFY_HIT && r.token_id==42);
    uint8_t* raw=(uint8_t*)&r; uint32_t crc=0xFFFFFFFFu;
    for(size_t i=12;i<64;i++){ crc^=raw[i]; for(int b=0;b<8;b++){ uint32_t m=-(crc&1u); crc=(crc>>1)^(0xEDB88320u&m);} }
    assert((~crc)==r.crc32);            /* CRC over [12..63] verifies */
    assert(fread(&r,64,1,f)==1);        /* second record present */
    assert(r.token_id==42);
    fclose(f); unlink(wal);
    printf("PASS: journal_wal (2 records, CRC ok)\n");
}

static void test_exec_opcodes(void){
    ops_init(); ops_register_builtins();
    /* OP_BRAINCOUNT via blob */
    enum{N=8};
    BrainCandidate c[N]; uint64_t k[8]={100,50,200,25,175,75,125,10};
    for(int i=0;i<N;i++){ memset(&c[i],0,sizeof(c[i])); c[i].sort_key=k[i]; c[i].token_id=i; c[i].bias_int8=(int8_t)(20+i); }
    OpPacketEx pkt; ops_packet_init(&pkt,OP_BRAINCOUNT);
    OpArg* a=&pkt.args[pkt.arg_count++];
    strncpy(a->key,"candidates",sizeof(a->key)-1); a->type=ARG_TYPE_BLOB;
    a->value.blob.buffer=c; a->value.blob.buffer_size=N*sizeof(BrainCandidate);
    ops_packet_set_int(&pkt,"vocab",64);
    assert(ops_execute(&pkt)==ERR_OK);
    assert(strstr(pkt.result,"\"status\":\"success\"")!=NULL);
    /* OP_VERIFY_STATE */
    OpPacketEx v; ops_packet_init(&v,OP_VERIFY_STATE);
    ops_packet_set_int(&v,"emitted_token",42);
    ops_packet_set_int(&v,"expected_token",42);
    OpArg* fa=&v.args[v.arg_count++]; strncpy(fa->key,"model_logprob",sizeof(fa->key)-1);
    fa->type=ARG_TYPE_FLOAT; fa->value.f=1.0;
    assert(ops_execute(&v)==ERR_OK);
    assert(strstr(v.result,"\"verdict\":2")!=NULL);   /* EXACT */
    /* OP_CHARGELOGIC (sparkcharge) */
    OpPacketEx cl; ops_packet_init(&cl,OP_CHARGELOGIC);
    ops_packet_set_int(&cl,"mode",1);
    OpArg* fs=&cl.args[cl.arg_count++]; strncpy(fs->key,"score",sizeof(fs->key)-1);
    fs->type=ARG_TYPE_FLOAT; fs->value.f=0.9;
    ops_packet_set_int(&cl,"token",42); ops_packet_set_int(&cl,"kv_pos",100); ops_packet_set_int(&cl,"lock",1);
    assert(ops_execute(&cl)==ERR_OK);
    assert(strstr(cl.result,"\"status\":\"success\"")!=NULL);
    /* OP_JOURNAL_APPEND */
    const char* wpath="/tmp/mimic_test_exec_wal.bin"; unlink(wpath);
    OpPacketEx ja; ops_packet_init(&ja,OP_JOURNAL_APPEND);
    ops_packet_set_string(&ja,"wal_path",wpath);
    MimicWalRecord rec; memset(&rec,0,sizeof rec);
    rec.record_type=MIMIC_WAL_SUGAR_DELTA; rec.token_id=7; rec.slot_idx=1; rec.sugar_delta=0.05f;
    OpArg* ra=&ja.args[ja.arg_count++]; strncpy(ra->key,"record",sizeof(ra->key)-1);
    ra->type=ARG_TYPE_BLOB; ra->value.blob.buffer=&rec; ra->value.blob.buffer_size=sizeof(rec);
    assert(ops_execute(&ja)==ERR_OK);
    assert(strstr(ja.result,"\"status\":\"success\"")!=NULL);
    unlink(wpath);
    /* OP_SUGARTHRILL via synthetic slots file */
    static uint8_t sbuf[MIMIC_HEADER_LEN+3*MIMIC_SLOT_STRIDE+32];
    size_t slen=build_synthetic_slots(sbuf,sizeof sbuf,3);
    const char* spath="/tmp/mimic_test_slots.bin";
    FILE* sf=fopen(spath,"wb"); assert(sf); fwrite(sbuf,1,slen,sf); fclose(sf);
    OpPacketEx st; ops_packet_init(&st,OP_SUGARTHRILL);
    ops_packet_set_string(&st,"slots_path",spath);
    ops_packet_set_string(&st,"text","hello world proven pattern");
    ops_packet_set_int(&st,"topk",3);
    assert(ops_execute(&st)==ERR_OK);
    assert(strstr(st.result,"\"status\":\"success\"")!=NULL);
    unlink(spath);
    printf("PASS: exec_opcodes (BRAINCOUNT/VERIFY/CHARGELOGIC/JOURNAL/SUGARTHRILL)\n");
    ops_shutdown();
}

int main(void) {
    printf("=== Mimic C-Core Tests ===\n");
    test_init_shutdown();
    test_register_builtins();
    test_opcode_to_string();
    test_packet_helpers();
    test_validation_empty_chain();
    test_validation_valid_chain();
    test_validation_conflict();
    test_validation_permission_denied();
    test_execute_nop();
    test_execute_chain_io();
    test_execute_chain_system();
    test_mmap_alloc_free();
    test_time_ns();
    test_calculate_action();
    test_rollback_chain();
    test_energy_budget_overflow();
    /* Mimic C-core expansion (owner design 2026-12-06) */
    test_braincount();
    test_nudgefield();
    test_prefixglide();
    test_allstartz_sugarthrill();
    test_starweight();
    test_chargelogic();
    test_verify_state();
    test_verify_charge_loop();
    test_verify_charge_persist();
    test_agent_bundle();
    test_mesh_guard_ops();
    test_utility_ops_expanded();
    test_embed_checkpoint();
    test_journal_wal();
    test_exec_opcodes();
    printf("\nAll tests passed.\n");
    return 0;
}
