# Slot: ece17dec3c3ecda422426eb0
## Domain
core

## Invariant
ops.c

## Context
 * Time
 * ============================================================================ */
uint64_t ops_get_time_ns(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ULL + (uint64_t)ts.tv_nsec;
}

void ops_measure_accumulate(OpCode op, uint64_t ns) {
    if (op >= OP_MAX) return;
    g_measured_total_ns[op] += ns;
    g_measured_count[op]++;
    if (ns > g_measured_max_ns[op]) g_measured_max_ns[op] = ns;
}

void ops_measure_snapshot(OpCode op, uint64_t* total_ns, uint64_t* count, uint64_t* max_ns) {
    if (op >= OP_MAX) return;
    if (total_ns) *total_ns = g_measured_total_ns[op];
    if (count) *count = g_measured_count[op];
    if (max_ns) *max_ns = g_measured_max_ns[op];
}

/* ============================================================================
 * State hash
 * ============================================================================ */
uint64_t ops_compute_state_hash(ExecContext* ctx) {
    if (!ctx) return 0;
    uint64_t h = 14695981039346656037ULL;
    for (size_t i = 0; i < ctx->fd_count; i++) {
        h ^= (uint64_t)ctx->open_fds[i];
        h *= 1099511628211ULL;
    }

## Embedding
BP4A/wAAAAAAAAD9AAAAAAH/Af8BAAD+Af8AAAD+AP0A/QD/A/8B/wAABQAAAAD+AgAAAAD+AP8BAAD9AAABAAAAAgAAAAH4AAACAAD4AAAC/wEAAPkAAAAAAP8AAAD/Af0B/wD/AQABAAD/AAAAAAD/AAADAAAAAP8A/wAAAP8CAAAAAAAA/QP/AP8BAAAAAAAAAAEAAAAB/wb8AQADAAIAAP8BAAD8AAAA/wD7Af8AAAAAAQABAAD9AAABAAL/Af8CAAMAAP0AAAAAAAAA/gAAAQAAAAD+AP4AAAAAAAAAAAAAAQAA/wD/AQACAAD+AAAB/wAAAQAA/gD9AwAF/wAAAP8A/wAAA/8B/AEAAPoAAAAAAAAAAAEAAv8AAAAAAP8C/wH/AAABAAH+AQAAAAEAAQAEAAEAAwAAAAAAAQAAAAEAAQAAAAAAAAAAAAAAAQAAAAD/AAAAAAAAAAAE/gD/Af8XAAL/APsAAAIABAALAAAAAP8A/wEABAAAAAD/

## Metadata
- source: core/ops.c
- weight: 1.00

