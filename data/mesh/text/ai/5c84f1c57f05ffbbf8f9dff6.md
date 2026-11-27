# Slot: 5c84f1c57f05ffbbf8f9dff6
## Domain
ai

## Invariant
ops.h

## Context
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

## Embedding
AAAAAAAAAP8C+wD+AAAA/wAAAAAAAAAAAAAAAAEAAP8AAAAAAgAA/wAAAf8AAAEAAP8A/wIAAQABAAAAAgAA/AAAAP0AAAD/AAAAAAD/AAAB/wAAAAAC/wD/AwAAAAD/AAAAAAD+AP8BAAD/AP8A/wIAAQAB+wEAAAACAAAAAQAAAAD+AAAAAAEAAwAAAAEAAAAAAAAAAQAAAAEAAAABAAAAAAAA/wD+AP8AAAD+AP8CAAAAAAAA/wD8AAAAAAEAAv8A/wAAAP0CAAAAAAAAAAH/AgAA/wAAAP0A/wIAAAAAAAAAAAABAAD/BP8DAAD/AP8AAAAAAAAAAAAAAAADAAAAAAAAAAEAAAAAAAD/AAADAAAAAAAA/wD/AAAA/gAAAP4BAAAAAAACAAP/AAAA/gAAAwAAAAAAAAABAAAAAAAAAAD+AAACAAAAAP4C/wD/AAAAAAAAAP4AAAAAAAAAAAAAAAAMAAIAAP8AAAAAAAAAAAAAAP4AAAD+AAAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai/git_source/ops.h
- weight: 1.50

