# Slot: 34887babeac5bbe6add04b6b
## Domain
ai

## Invariant
ops.c

## Context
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
    g_conflict_matrix[OP_PROC_SPAWN][OP_PROC_SPAWN]           = CONFLICT_MEDIUM;
    g_conflict_matrix[OP_PROC_KILL][OP_PROC_KILL]             = CONFLICT_HIGH;

    /* Cross-domain conflicts */

## Embedding
AAAF+gAAAPsF/wAAAAAE/wD7AAAE/gAAAAAAAAD/AQAAAAD+AQAB/wAAAQAAAAH7AP4AAAMAAP4BAAAAAP8AAAAAAfsAAAAAAwABAAEAAAAI/wUAAfwC/wAAAAAAAAAAAv8DAAD6AgAAAAAAAP8D/wD/AAADAAD8AAACAAD9AQABAAAAAf4AAAMAAf8AAAAAAwAA/wAAAP8AAAD7AP0CAAAAAAADAAL/AAAFAAD/AAAAAAX/CQAAAAD9AP4AAAH7AAAB/wAABQAAAAD7AP8AAAD/CAAAAAD7Af8A/AH9AQAAAAAAAAAAAAL/AAAAAAAAAf0A/QAAAPoAAAD/Av4DAAAAAfwA/gIAAQAAAAD/A/8BAAAAAAAB/wD/AgABAAD/AP4AAAH7AAAB/wEAAAAAAAAAAP4A/wUAAAAAAAH/AAAAAAEAAAAAAAAAAAAAAAAAAAAA/wAAAgAA/wD6AQAD/AD+AAAQAAEAAQAA/wAAAQABAAAAAfoA/wEAAQABAAAA

## Metadata
- source: /tmp/opencode/domain_ai/git_source/ops.c
- weight: 1.00

