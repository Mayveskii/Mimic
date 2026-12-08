#ifndef MIMIC_OPS_H
#define MIMIC_OPS_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

/* ============================================================================
 * Constants
 * ============================================================================ */
#define MAX_OPS             1024
#define MAX_PACKET_SIZE     256
#define MAX_ARGS            16
#define OP_NAME_LEN         32
#define OP_DESC_LEN         128
#define MAX_OPEN_FDS        64
#define MAX_MMAP_REGIONS    64
#define ERR_MSG_LEN         256
#define MAX_BACKUP_PATH     512
#define CONFLICT_NONE       0
#define CONFLICT_LOW        1
#define CONFLICT_MEDIUM     2
#define CONFLICT_HIGH       3
#define CONFLICT_FATAL      4

/* ============================================================================
 * Flags
 * ============================================================================ */
#define OP_FLAG_SAFE        0x01
#define OP_FLAG_READONLY    0x02
#define OP_FLAG_ATOMIC      0x04
#define OP_FLAG_REVERSIBLE  0x08
#define OP_FLAG_NETWORK     0x10
#define OP_FLAG_DISK        0x20
#define OP_FLAG_MEMORY      0x40
#define OP_FLAG_DANGEROUS   0x80

/* ============================================================================
 * Error codes
 * ============================================================================ */
#define ERR_OK                   0
#define ERR_NOT_INIT             1
#define ERR_INVALID_CHAIN        1
#define ERR_INVALID_OPCODE       2
#define ERR_UNREGISTERED         3
#define ERR_BAD_ARGS             4
#define ERR_BAD_FD               5
#define ERR_ENERGY_OVERFLOW      6
#define ERR_PERMISSION           7
#define ERR_CONFLICT             8
#define ERR_ROLLBACK_FAIL        9
#define ERR_ATOMIC_BREAK        10
#define ERR_EXEC_FAIL           11
#define ERR_INVALID_RESULT      12
#define ERR_CIRCUIT_BROKEN      15

/* ============================================================================
 * OpCode Enumeration
 * ============================================================================ */
typedef enum {
    OP_NOP = 0,

    /* Memory (0x10-0x1F) */
    OP_MMAP_ALLOC   = 0x10,
    OP_MMAP_FREE    = 0x11,
    OP_MMAP_READ    = 0x12,
    OP_MMAP_WRITE   = 0x13,
    OP_MMAP_SYNC    = 0x14,

    /* I/O (0x20-0x2F) */
    OP_IO_READ      = 0x20,
    OP_IO_WRITE     = 0x21,
    OP_IO_OPEN      = 0x22,
    OP_IO_CLOSE     = 0x23,
    OP_IO_SEEK      = 0x24,

    /* Git (0x30-0x3D) */
    OP_GIT_INIT     = 0x30,
    OP_GIT_CLONE    = 0x31,
    OP_GIT_FETCH    = 0x32,
    OP_GIT_STATUS   = 0x33,
    OP_GIT_DIFF     = 0x34,
    OP_GIT_ADD      = 0x35,
    OP_GIT_COMMIT   = 0x36,
    OP_GIT_PUSH     = 0x37,
    OP_GIT_CHECKOUT = 0x38,
    OP_GIT_BRANCH   = 0x39,
    OP_GIT_MERGE    = 0x3A,
    OP_GIT_REBASE   = 0x3B,
    OP_GIT_TAG      = 0x3C,
    OP_GIT_RESET    = 0x3D,

    /* Build (0x40-0x4F) */
    OP_BUILD_COMPILE = 0x40,
    OP_BUILD_LINK    = 0x41,
    OP_BUILD_TEST    = 0x42,
    OP_BUILD_DEPLOY  = 0x43,
    OP_BUILD_CLEAN   = 0x44,

    /* Network (0x50-0x5F) */
    OP_NET_HTTP_GET     = 0x50,
    OP_NET_HTTP_POST    = 0x51,
    OP_NET_TCP_CONNECT  = 0x52,
    OP_NET_TCP_SEND     = 0x53,
    OP_NET_TCP_RECV     = 0x54,
    OP_NET_TCP_CLOSE    = 0x55,
    OP_NET_WEBSOCKET    = 0x56,

    /* Process (0x60-0x6F) */
    OP_PROC_SPAWN   = 0x60,
    OP_PROC_WAIT    = 0x61,
    OP_PROC_KILL    = 0x62,
    OP_PROC_SIGNAL  = 0x63,

    /* Utility (0x70-0x7F) */
    OP_HASH_SHA256  = 0x70,
    OP_HASH_MD5     = 0x71,
    OP_COMPRESS_GZIP = 0x72,
    OP_DECOMPRESS_GZIP = 0x73,
    OP_ENCRYPT_AES  = 0x74,
    OP_DECRYPT_AES  = 0x75,

    /* System (0x80-0x8F) */
    OP_SYS_EXEC         = 0x80,
    OP_SYS_ENV_GET      = 0x81,
    OP_SYS_ENV_SET      = 0x82,
    OP_SYS_FILE_EXISTS  = 0x83,
    OP_SYS_DIR_CREATE   = 0x84,
    OP_SYS_DIR_REMOVE   = 0x85,
    OP_SYS_FILE_COPY    = 0x86,
    OP_SYS_FILE_MOVE    = 0x87,
    OP_SYS_FILE_DELETE  = 0x88,
    OP_SYS_CHMOD        = 0x89,
    OP_SYS_FILE_READ    = 0x8A,
    OP_FILE_EDIT        = 0x8B,  /* Replace text in file: oldString -> newString */
    OP_FILE_INSERT      = 0x8C,  /* Insert text at offset */
    OP_FILE_DELETE_RANGE = 0x8D, /* Delete text range [start, end] */

    /* Session / Orchestrator (0x90-0x9A) */
    OP_SESS_BUDGET_CHECK    = 0x90,
    OP_SESS_CONTEXT_APPEND  = 0x91,
    OP_SESS_DENIAL_RECORD   = 0x92,
    OP_SESS_SNAPSHOT        = 0x93,
    OP_SESS_COMPRESS        = 0x94,
    OP_ORCH_CLASSIFY        = 0x95,
    OP_ORCH_PLAN            = 0x96,
    OP_ORCH_VALIDATE        = 0x97,
    OP_ORCH_EXEC            = 0x98,
    OP_ORCH_VERIFY          = 0x99,
    OP_ORCH_RESPOND         = 0x9A,

    /* Research (0xA0-0xAC) */
    OP_RESEARCH_HYPOTHESIS_CREATE     = 0xA0,
    OP_RESEARCH_HYPOTHESIS_LOAD       = 0xA1,
    OP_RESEARCH_HYPOTHESIS_INFERENCE  = 0xA2,
    OP_RESEARCH_EXPERIMENT_RUN        = 0xA3,
    OP_RESEARCH_RESULT_STORE          = 0xA4,
    OP_RESEARCH_STATISTICAL_TEST      = 0xA5,
    OP_RESEARCH_LITERATURE_FETCH      = 0xA6,
    OP_RESEARCH_LITERATURE_PARSE      = 0xA7,
    OP_RESEARCH_LITERATURE_INDEX      = 0xA8,
    OP_RESEARCH_CITATION_LINK         = 0xA9,
    OP_RESEARCH_LITERATURE_EMBED      = 0xAA,
    OP_RESEARCH_PROGRESS_STORE        = 0xAB,
    OP_RESEARCH_CONTEXT_SUMMARIZE     = 0xAC,

    /* Self-Management (0xB0-0xB5) */
    OP_SELF_CHECKPOINT_CREATE   = 0xB0,
    OP_SELF_CHECKPOINT_RESTORE  = 0xB1,
    OP_SELF_BUDGET_REALLOCATE   = 0xB2,
    OP_SELF_STRATEGY_PIVOT      = 0xB3,
    OP_SELF_PROGRESS_ASSESS     = 0xB4,
    OP_SELF_CONTEXT_SUMMARIZE   = 0xB5,

    /* Mesh Operations (0xC0-0xCF) */
    OP_MESH_QUERY   = 0xC0,
    OP_MESH_INSERT  = 0xC1,
    OP_MESH_UPDATE  = 0xC2,
    OP_MESH_STORE   = 0xC3,  /* Store blob in git object DB, return SHA */
    OP_MESH_LOAD    = 0xC4,  /* Load blob from git object DB by SHA */
    OP_EMBED_LOCAL  = 0xC5,  /* Deterministic in-memory int8[384] embedder */

    /* Mimic C-core expansion (owner design 2026-12-06; 0xC6-0xCA free after EMBED_LOCAL) */
    OP_SUGARTHRILL    = 0xC6,  /* allstartz memory: slot scan -> BrainCandidate[] (X,Y) */
    OP_BRAINCOUNT     = 0xC7,  /* radix-sort candidates + build sparse int8 nudge field */
    OP_CHARGELOGIC    = 0xC8,  /* energy / KV-anchor / ring-history regulator */
    OP_VERIFY_STATE   = 0xC9,  /* target-state judge (gates momentum + experience write) */
    OP_JOURNAL_APPEND = 0xCA,  /* append-only WAL record (asz_hot.wal) */

    /* Agent bundle (owner design 2026-12-08; ADR-0015) */
    OP_PREFIX_LEDGER = 0xCB,  /* prefix/TTFT accounting (the overdog chain live) */
    OP_TASK_LEDGER   = 0xCC,  /* task lifecycle ledger (begin/step/end/stats) */
    OP_GIT_WORKTREE  = 0xCD,  /* git worktree add/list/remove (native) */
    OP_GIT_PATCH     = 0xCE,  /* git format-patch / apply / --check (native) */

    /* Pattern Execution (0xD0-0xDF) */
    OP_EXECUTE_PATTERN = 0xD0,

    OP_MAX = 0xFF
} OpCode;

/* ============================================================================
 * Argument types
 * ============================================================================ */
enum {
    ARG_TYPE_INT = 0,
    ARG_TYPE_FLOAT = 1,
    ARG_TYPE_STRING = 2,
    ARG_TYPE_BOOL = 3,
    ARG_TYPE_BLOB = 4,
};

typedef struct {
    char key[32];
    uint8_t type;
    union {
        int64_t i;
        double f;
        char s[256];
        bool b;
        struct { void *buffer; size_t buffer_size; } blob;
    } value;
} OpArg;

/* ============================================================================
 * Extended packet with arguments
 * ============================================================================ */
typedef struct {
    uint8_t opcode;
    uint8_t flags;
    uint16_t slot;
    uint32_t arg_count;
    OpArg args[MAX_ARGS];
    int fd_in;
    int fd_out;
    char result[4096];  /* Output buffer for operation results */
    size_t result_len;
} OpPacketEx;

/* ============================================================================
 * OpCode definition (registry entry)
 * ============================================================================ */
typedef struct {
    OpCode opcode;
    char name[OP_NAME_LEN];
    char description[OP_DESC_LEN];
    int (*execute)(OpPacketEx* packet);
    OpCode inverse_opcode;
    int (*inverse_execute)(OpPacketEx* original, OpPacketEx* inverse_result);
    uint32_t required_flags;
    uint32_t forbidden_flags;
    float cost_tokens;
    float cost_time_us;
    float cost_memory_bytes;
    uint8_t safety_level;
    bool is_reversible;
    bool is_atomic;
} OpCodeDef;

/* ============================================================================
 * Validation result
 * ============================================================================ */
typedef struct {
    bool is_valid;
    uint32_t error_code;
    char error_msg[ERR_MSG_LEN];
    uint32_t invalid_op_index;
    uint32_t conflict_op_pair[2];
    float total_energy;
    float estimated_latency_us;
} ValidationResult;

/* ============================================================================
 * Execution context
 * ============================================================================ */
typedef struct {
    int open_fds[MAX_OPEN_FDS];
    size_t fd_count;
    void* mmap_regions[MAX_MMAP_REGIONS];
    size_t mmap_sizes[MAX_MMAP_REGIONS];
    size_t mmap_count;
    uint64_t pre_state_hash;
    void* pre_state_blob;
    size_t pre_state_blob_size;
    float session_budget_tokens;
    float session_budget_time_ms;
    bool circuit_broken;
    uint32_t denial_count;
    uint32_t chain_id;
    /* Git-native execution substrate fields */
    char sandbox_path[512];        /* Active worktree path */
    char* patch_buffer;            /* Accumulated unified diff */
    size_t patch_buffer_len;
    size_t patch_buffer_cap;
    int explicit_allow;            /* 1 = dangerous ops explicitly allowed (set by the caller) */
} ExecContext;

/* ============================================================================
 * Lifecycle
 * ============================================================================ */
int ops_init(void);
void ops_shutdown(void);
void ops_set_base_repo(const char* path);
int ops_register(OpCodeDef* def);
const OpCodeDef* ops_get_definition(OpCode opcode);
void ops_register_builtins(void);

/* ============================================================================
 * Execution
 * ============================================================================ */
int ops_execute(OpPacketEx* packet);
int ops_execute_chain(OpPacketEx* packets, size_t count, ExecContext* ctx);
ValidationResult ops_validate_chain(const OpPacketEx* packets, size_t count, ExecContext* ctx);
bool ops_check_conflict(OpCode a, OpCode b);
float ops_calculate_action(const OpPacketEx* packets, size_t count);

/* ============================================================================
 * Utilities
 * ============================================================================ */
const char* ops_opcode_to_string(OpCode opcode);
OpCode ops_string_to_opcode(const char* name);
void ops_packet_init(OpPacketEx* packet, OpCode opcode);
void ops_packet_set_string(OpPacketEx* packet, const char* key, const char* value);
void ops_packet_set_int(OpPacketEx* packet, const char* key, int64_t value);

/* ============================================================================
 * Memory
 * ============================================================================ */
void* ops_mmap_alloc(size_t size);
int ops_mmap_free(void* ptr, size_t size);
int ops_mmap_sync(void* ptr, size_t size);

/* ============================================================================
 * Embed batch + cosine scan (memory & heavy loops — C)
 * ============================================================================ */
#define EMBED_LOCAL_DIM 384
#define EMBED_SLOT_STRIDE (EMBED_LOCAL_DIM + 16) /* 400 bytes per slot: vec384+off4+len4+weight8 */

/* N texts (len known) -> N int8[384] vectors into out, single pass. */
void embed_batch_int8(const char* bufs[], const size_t lens[], int n, int8_t* out);
/* Linear SIMD pass over the mmap'd slot array; top-K indices and weighted cosine
 * scores into pre-sized out_idx/out_score. */
void cosine_scan_topk(const int8_t* slots, int n, const int8_t* query,
                      int topk, int32_t* out_idx, double* out_score);

/* ============================================================================
 * Time
 * ============================================================================ */
uint64_t ops_get_time_ns(void);

/* ============================================================================
 * Rollback
 * ============================================================================ */
int ops_rollback_chain(OpPacketEx* packets, uint32_t failed_index, ExecContext* ctx);
int ops_create_backup(const char* path, char* backup_path, size_t backup_path_size);
void ops_best_effort_cleanup(OpPacketEx* packet, ExecContext* ctx);

/* ============================================================================
 * State
 * ============================================================================ */
uint64_t ops_compute_state_hash(ExecContext* ctx);
void ops_measure_accumulate(OpCode op, uint64_t ns);
void ops_measure_snapshot(OpCode op, uint64_t* total_ns, uint64_t* count, uint64_t* max_ns);

/* ============================================================================
 * Permission
 * ============================================================================ */

/* Mesh lookup forward declaration */
int exec_mesh_query(OpPacketEx* packet);

/* Pattern execution forward declaration */
int exec_execute_pattern(OpPacketEx* packet);

/* Local deterministic embedder */
int exec_embed_local(OpPacketEx* packet);

/* ============================================================================
 * Mimic C-core expansion — owner design (2026-12-06).
 * Names by meaning: sugarthrill, braincount, nudgefield, prefixglide,
 * sparkcharge, decaypulse, thermogate, allstartz_mount, starweight.
 * Philosophy: soft guidance ("help, not restrict") — bounded int8 logit-bias
 * "gravity"; the model keeps its reasoning loop. All structs cache-line (64B)
 * aligned; sizes pinned by _Static_assert below.
 * ============================================================================ */

/* --- slots.bin memory format (verified vs cmd/query-slots + hexdump) --- */
#define MIMIC_SLOT_VEC_DIM  384
#define MIMIC_SLOT_STRIDE   400            /* vec384 | off4 | len4 | weight8 */
#define MIMIC_SLOT_OFF_POS  384            /* u32 big-endian: text-pool offset */
#define MIMIC_SLOT_LEN_POS  388            /* u32 big-endian: text length */
#define MIMIC_SLOT_WGT_POS  392            /* f64 big-endian: weight (Y value) */
#define MIMIC_HEADER_LEN    24             /* "MCSK" | u32 ver | u64be n | u64be text_start */
#define MIMIC_MAGIC         0x4D43534Bu    /* 'M','C','S','K' */

/* --- Candidate evaluated by radix sort + bias builder (64 B / 1 cache line) --- */
typedef struct __attribute__((aligned(64))) {
    uint64_t sort_key;     /* composite radix key: priority | score | tie-break */
    int32_t  token_id;     /* vocabulary token id for bias (-1 = unmapped slot) */
    int32_t  slot_idx;     /* source slot in slots.bin (-1 if runtime candidate) */
    float    raw_score;    /* weighted cosine similarity (sim*weight) */
    float    sugar_boost;  /* learned reinforcement delta ("sugar") */
    int8_t   bias_int8;    /* base soft logit bias, clamped [-127,127] */
    uint8_t  flags;        /* 1=ANCHOR 2=VERIFIED 4=DECAYING */
    uint8_t  _pad[38];
} BrainCandidate;

/* --- Radix key descriptor for multi-pass LSD sort (64 B) --- */
typedef struct __attribute__((aligned(64))) {
    uint64_t key;
    uint32_t payload_idx;
    uint32_t tag;
    uint8_t  _pad[48];
} MimicRadixKey;

/* --- Read-only view of the active sparse int8 logit-bias field (64 B) --- */
typedef struct __attribute__((aligned(64))) {
    int8_t*  bias_table;    /* [vocab_size] dense bias (0 = no bias) */
    int32_t* active_tokens; /* ids of non-zero-biased tokens (dirty list) */
    uint32_t active_count;
    uint32_t vocab_size;
    float    gravity_scale;
    uint32_t epoch;         /* monotonic rebuild counter */
    uint8_t  _pad[32];
} NudgeFieldView;

/* --- Per-slot metadata over SLOT_STRIDE=400 (64 B) --- */
typedef struct __attribute__((aligned(64))) {
    uint32_t slot_id;
    uint32_t data_offset;   /* text-pool offset */
    uint32_t data_len;
    float    star_weight;   /* persistent utility weight */
    float    sugar_acc;     /* accumulated positive feedback */
    uint32_t hit_count;
    uint32_t last_epoch;
    uint8_t  _pad[36];
} MimicAszNode;

/* --- Session energy / KV anchor / ring momentum (128 B / 2 cache lines) --- */
typedef struct __attribute__((aligned(64))) {
    float    charge_level;     /* activation energy [0,1] */
    float    thermal_temp;     /* virtual temperature gate [0,1] */
    float    decay_rate;       /* per-step exponential decay */
    uint32_t kv_anchor_pos;    /* protected KV prefix boundary */
    uint32_t prefix_lock_len;  /* locked prefix token count */
    uint32_t step_counter;
    uint32_t ring_head;        /* write cursor in ring_history[16] */
    uint32_t ring_history[16]; /* recent tokens (loop / momentum detection) */
    float    momentum;         /* directional confidence momentum */
    uint8_t  gate_open;        /* 1 = allow soft bias, 0 = bypass (pure model) */
    uint8_t  _pad[31];
} ChargeSessionState;

/* --- Verification request/result (64 B) --- */
typedef struct __attribute__((aligned(64))) {
    int32_t  emitted_token;    /* token chosen by sampler */
    int32_t  expected_token;   /* nudged top-1 (-1 none) */
    int32_t  matched_slot_idx; /* slot that produced the match (-1 none) */
    float    model_logprob;    /* confidence [0,1] */
    float    reward_delta;     /* sugar delta for starweight() */
    uint32_t verdict;          /* MimicVerifyVerdict */
    uint32_t step_id;
    uint8_t  _pad[36];
} MimicVerifyPacket;

enum MimicVerifyVerdict {
    MIMIC_VERDICT_REJECT   = 0,
    MIMIC_VERDICT_SOFT_HIT = 1,
    MIMIC_VERDICT_EXACT    = 2
};

/* --- Fixed-size binary WAL record for asz_hot.wal (64 B, crash-safe) --- */
#define MIMIC_WAL_MAGIC    0x4C41574Du   /* "MWAL" */
#define MIMIC_WAL_VERSION  1u
#define MIMIC_WAL_REC_LEN  64
enum MimicWalRecordType {
    MIMIC_WAL_SUGAR_DELTA = 1,
    MIMIC_WAL_NEW_PATTERN = 2,
    MIMIC_WAL_VERIFY_HIT  = 3
};
typedef struct __attribute__((aligned(64))) {
    uint32_t magic;         /* MIMIC_WAL_MAGIC */
    uint16_t version;       /* MIMIC_WAL_VERSION */
    uint16_t record_type;   /* MimicWalRecordType */
    uint32_t crc32;         /* IEEE CRC32 over bytes [12..63] */
    uint32_t reserved;      /* explicit pad -> deterministic CRC (no holes) */
    uint64_t timestamp_us;
    int32_t  slot_idx;      /* target slot (-1 = new candidate) */
    int32_t  token_id;      /* verified token id */
    uint32_t context_hash;  /* FNV-1a of preceding token window */
    float    sugar_delta;
    float    confidence;
    uint32_t step_id;
    uint8_t  _pad[16];
} MimicWalRecord;

/* --- Mounted view over slots.bin (64 B) --- */
typedef struct __attribute__((aligned(64))) {
    const uint8_t* slots_base;    /* mapped slots.bin (header at offset 0) */
    float*         runtime_sugar; /* optional per-slot sugar [slot_count], NULL=RO */
    uint64_t       text_start;    /* text-pool offset (header u64be @16) */
    size_t         file_bytes;    /* total mapped bytes */
    uint32_t       slot_count;    /* n slots (header u64be @8) */
    uint32_t       mount_epoch;
    uint8_t        flags;         /* 1 = writable sugar */
    uint8_t        _pad[23];
} AllstartzMount;

/* Cache-line size pins (compile-time) */
_Static_assert(sizeof(BrainCandidate)     == 64,  "BrainCandidate must be 64B");
_Static_assert(sizeof(MimicRadixKey)      == 64,  "MimicRadixKey must be 64B");
_Static_assert(sizeof(NudgeFieldView)     == 64,  "NudgeFieldView must be 64B");
_Static_assert(sizeof(MimicAszNode)       == 64,  "MimicAszNode must be 64B");
_Static_assert(sizeof(ChargeSessionState) == 128, "ChargeSessionState must be 128B");
_Static_assert(sizeof(MimicVerifyPacket)  == 64,  "MimicVerifyPacket must be 64B");
_Static_assert(sizeof(MimicWalRecord)     == 64,  "MimicWalRecord must be 64B");
_Static_assert(sizeof(AllstartzMount)     == 64,  "AllstartzMount must be 64B");

/* --- radix_sort.c API --- */
int braincount(BrainCandidate* candidates, size_t count, BrainCandidate* scratch);
int nudgefield(const BrainCandidate* sorted, size_t count, NudgeFieldView* view,
               float gravity_scale, int8_t max_abs_bias);
int prefixglide(NudgeFieldView* view, const uint32_t* recent_tokens,
                size_t recent_len, float glide_decay);
int exec_braincount(OpPacketEx* packet);

/* --- allstartz.c API --- */
int allstartz_mount(AllstartzMount* mnt, const void* slots_buf, size_t byte_len,
                    float* runtime_sugar);
int sugarthrill(const AllstartzMount* mnt, const int8_t* query_vec384,
                BrainCandidate* out_candidates, size_t max_candidates,
                size_t* out_count, float min_cosine);
int starweight(AllstartzMount* mnt, uint32_t slot_idx, float reward_delta,
                float* out_new_weight);
int exec_sugarthrill(OpPacketEx* packet);

/* --- chargelogic.c API --- */
void  chargelogic_init(ChargeSessionState* st, float decay_rate, float thermal_temp);
int   sparkcharge(ChargeSessionState* st, float match_score, uint32_t token_id,
                  uint32_t kv_pos, int lock_prefix);
int   decaypulse(ChargeSessionState* st, uint32_t emitted_token);
float thermogate(ChargeSessionState* st, float entropy_hint);
int   exec_chargelogic(OpPacketEx* packet);

/* --- verify_op.c API --- */
int mimic_verify_state(MimicVerifyPacket* vpkt, const NudgeFieldView* view,
                       AllstartzMount* mnt);
int exec_verify_state(OpPacketEx* packet);

/* agent bundle (ADR-0015) */
int execve_cmd(OpPacketEx* packet, const char* file, char* const argv[], const char* cwd);
int exec_prefix_ledger(OpPacketEx* packet);
int exec_task_ledger(OpPacketEx* packet);
int exec_git_worktree(OpPacketEx* packet);
int exec_git_patch(OpPacketEx* packet);

/* --- journal_op.c API --- */
typedef struct {
    int      fd;
    uint64_t records_written;
    uint64_t bytes_written;
} MimicJournal;
int  mimic_journal_open(MimicJournal* j, const char* wal_path);
int  mimic_journal_append(MimicJournal* j, const MimicWalRecord* rec);
int  mimic_journal_flush(MimicJournal* j);
void mimic_journal_close(MimicJournal* j);
int  exec_journal_append(OpPacketEx* packet);

#endif /* MIMIC_OPS_H */
