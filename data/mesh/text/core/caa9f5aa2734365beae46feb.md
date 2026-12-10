# Slot: caa9f5aa2734365beae46feb
## Domain
core

## Invariant
pattern_op.c

## Context
/* PR8 real skill execution: parses procedure steps and executes via ops_execute chain.
 * Safety gates: checks explicit_allow param; dangerous ops require prior approval (Go layer).
 * On failure: returns error with step index. Rollback strategy reported but not auto-executed
 * (caller must handle per contract.rollback field). */
static int real_skill_execute(const SkillContract* sc, char* out_buf, size_t out_size) {
    /* Check explicit_allow flag (required for any side effects) */
    OpPacketEx args_pkt;
    memset(&args_pkt, 0, sizeof(args_pkt));
    
    /* Parse procedure steps */
    char* ops[32];
    int op_count = parse_procedure_ops(sc->procedure_json, ops, 32);
    if (op_count <= 0) {
        snprintf(out_buf, out_size, "{\"error\":\"no executable steps in procedure_json\"}");
        return ERR_BAD_ARGS;
    }
    
    size_t pos = 0;
    int n = snprintf(out_buf + pos, out_size - pos,
        "{\"skill\":\"%s\",\"mode\":\"real_execution\",\"steps_executed\":[", sc->name);
    pos += n;
    
    int executed = 0;
    for (int i = 0; i < op_count && (size_t)pos < out_size - 512; i++) {
        const char* op_name = ops[i];

## Embedding
Af8C/wIAAAAD/wD+AAAF/gH/Af4AAAIAAP8AAAD+AAAAAAH/BP0C/AAAAfwB/wH/AfwA/wIAAAABAAD8AAAA/QD/Af8A/wUAAP8C/gL+AP8D/gD+AP8E/wEAAAAAAAH+AAAE/gH7AgAB/wEAAP4BAAMAAQABAAIAAf4F/wL/Af8B/wEAA/4C/wAAAgAC/gH9AP8B/QMAAf4A/gD+AQAF/gAAAf8B/gP/AAAA/QH/AP8A/wH/BAAC/wH7AP4AAAD/AAAD/gAAAf4FAAD/AP8B+wEAA/8A/gAAA/8B/wT9Af8A/gH9Af4A/gEAAAAD/gD/APsB/gAAAgAB/wD/Av8E/wH+Av8BAAAAAAAAAAD/AAADAAEAAP8C/wD/APwC/wIAAP4BAAD+AQACAAP+AwABAAT/BwABAAEAAP8AAAAAAP4EAAD9AQAFAAAAAv0B/gL/CP8AAAH+AfwA/gAAAf4AAAIAAQAYAAQAA/sA/wIAAAACAAEAAAAA/wMAAQAB/wIA

## Metadata
- source: core/pattern_op.c
- weight: 1.00

