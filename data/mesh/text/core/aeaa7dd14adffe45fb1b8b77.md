# Slot: aeaa7dd14adffe45fb1b8b77
## Domain
core

## Invariant
ops.c

## Context
        ctx->patch_buffer = NULL;
        ctx->patch_buffer_len = 0;
        ctx->patch_buffer_cap = 0;
    }
}

/* ============================================================================
 * Internal helpers
 * ============================================================================ */
static void init_conflict_matrix(void) {
    memset(g_conflict_matrix, CONFLICT_NONE, sizeof(g_conflict_matrix));

    /* Self-conflicts for dangerous / singleton operations */
    g_conflict_matrix[OP_SYS_EXEC][OP_SYS_EXEC]         = CONFLICT_FATAL;
    g_conflict_matrix[OP_SYS_FILE_DELETE][OP_SYS_FILE_DELETE] = CONFLICT_HIGH;
    g_conflict_matrix[OP_SYS_DIR_REMOVE][OP_SYS_DIR_REMOVE]   = CONFLICT_HIGH;
    g_conflict_matrix[OP_BUILD_DEPLOY][OP_BUILD_DEPLOY]       = CONFLICT_FATAL;
    g_conflict_matrix[OP_BUILD_CLEAN][OP_BUILD_CLEAN]         = CONFLICT_HIGH;
    g_conflict_matrix[OP_GIT_COMMIT][OP_GIT_COMMIT]         = CONFLICT_HIGH;
    g_conflict_matrix[OP_GIT_PUSH][OP_GIT_PUSH]               = CONFLICT_FATAL;
    g_conflict_matrix[OP_GIT_MERGE][OP_GIT_MERGE]             = CONFLICT_HIGH;
    g_conflict_matrix[OP_GIT_REBASE][OP_GIT_REBASE]           = CONFLICT_HIGH;

## Embedding
AQAAAAAAAP8DAAAAAAADAAAAAAAAAAAAAAAAAAAABv8C/QAAAP8AAAAAAf4AAAEAAAADAAMAAAAAAAAAAAAA/AEAAAAB/wAAAAAAAAAAAAAAAAAAAAAFAAAAA/8AAAAAAAADAAAAAAAAAAAAAP0AAAAAAAAAAAAAAwAAAAAAAAAAAAAAAAAAAAAABAADAAEAAAAAAAEAAP4AAAAAAAABAAD/AAACAAD/AAAAAAMAAAADAAAAAQAAAAAAAP0AAAEABAAD+gAAAAAAAAAAAwAAAAAAAwAAAAEAAAAAAAAAAwAA/wAAAP0AAAAAAQAAAAAAAAAA/QD/AP8A/wEAAAACAAAAAAAAAAAAAQAAAAEAAAAAAAEAAAABAAYAAAAAAAAAAP8BAAEAAQABAAAAAAAA/gAAAgAB/wEAAAAA/wAAAAAB/QAAAAAAAAD+AAAAAAMAAAAAAAEAAAABAAH9AAABAAAAAAAPAAAAAAAA/AAAAAAB/QAAAAAAAAAAAQABAAAA

## Metadata
- source: core/ops.c
- weight: 1.00

