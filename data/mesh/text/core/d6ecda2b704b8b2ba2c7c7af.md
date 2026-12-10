# Slot: d6ecda2b704b8b2ba2c7c7af
## Domain
core

## Invariant
ops.h

## Context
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

## Embedding
Af8AAAAAAQAD/gEAAP0BAAMAAf0CAAD7AP8A/wL/AP8B/wD9Af8A+wH/AQAA/wIAAP8A/wH+AAABAAD/AP8CAAAAAf8D/wH+AAAB/gP/AAAC/gAAAAACAAAAAwAAAAD+AQABAAD+Av8CAAAAAP4A/gAAAQAA/wAAAP4B/wAAAAABAAD/Av4A/wD/AAABAAIAAP4C/wEAAf8A/wIAAP8EAAH/AQAA/wD/AAAAAAD/AQAA/wIAAf4A/wD+AQAAAAAAAAAEAAD/Av4CAAAAAP4B/AD/AwAB/wH/AgAAAAD+Af4A/wD/Af0AAAD/Af8AAAAAAv0C/QAAAP8CAAD9AP8B/QD/AP0BAAL/AQAC/gD/AP8D/wH/Av4A/wD/AQACAAIAAQACAAD/AP8B/wIAAAAA/wEAAP8AAAMAAgAAAAMAAP8CAAEAAgAAAAD/AAAA/wIAAgAAAAEAAv8A/gAAAgAD/wEAAP4YAAEAAv4B/gT/AAAC/wAAAP8A/wEAA/8C/gAA

## Metadata
- source: core/ops.h
- weight: 1.50

