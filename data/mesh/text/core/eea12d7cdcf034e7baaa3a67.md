# Slot: eea12d7cdcf034e7baaa3a67
## Domain
core

## Invariant
ops.h

## Context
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

## Embedding
Av8DAAEAAPsDAAD+AAAC/gAAAP4BAAD9Av4AAAD9APsA/AIAAgAC/gL8A/4A/wH7AgAAAAH/AAAEAAD6AP4B/QQAAgAC/QD/AAAC/gIAAAAA/wH+Av8CAAP9AP0B/gMAAwAAAAH/AP8BAAIAAP8AAAIAAQAAAAEAAQADAAAAAf8A/wIABAABAAAABv4AAAEAAQAB/wT/AP4A/QH/A/sHAAH/AP8A/gD7AP8BAAD9BPwDAAD/BP8BAAL6AAAA/gQAA/8D/wX+AP4GAAD+AP0AAAEAAQAA/gL+AwAAAAH+Af8CAAAAAf8A/QEAAAABAAEAAP4D/AMAAfwA/wD5A/8HAAH/Af8A/AAAAf8B/QD/AP0A/gMAAP8A/wAAAAAC/wAAAP8BAAL9AgAA/wIAAAAA/wD+BAACAAD+AQAB/wAAAAACAAH+AgAEAAAAAf4AAAP/BwAAAAH/AP8A/gH+Af4FAAEAAPoY/gEAAfwAAAT8BQACAAEAAAABAAAAAAAAAAQA

## Metadata
- source: core/ops.h
- weight: 1.50

