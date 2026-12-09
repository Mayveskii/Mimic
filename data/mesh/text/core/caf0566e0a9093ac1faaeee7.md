# Slot: caf0566e0a9093ac1faaeee7
## Domain
core

## Invariant
ops.c

## Context
ValidationResult ops_validate_chain(const OpPacketEx* packets, size_t count, ExecContext* ctx) {
    ValidationResult result = {0};
    result.is_valid = false;
    result.error_code = ERR_OK;
    result.invalid_op_index = 0;
    result.conflict_op_pair[0] = 0;
    result.conflict_op_pair[1] = 0;

    /* Step 1: State check */
    if (!g_initialized) {
        result.error_code = ERR_NOT_INIT;
        snprintf(result.error_msg, ERR_MSG_LEN, "Core not initialized");
        return result;
    }
    if (count == 0) {
        result.error_code = ERR_INVALID_CHAIN;
        snprintf(result.error_msg, ERR_MSG_LEN, "Empty chain");
        return result;
    }
    if (!packets) {
        result.error_code = ERR_INVALID_CHAIN;
        snprintf(result.error_msg, ERR_MSG_LEN, "Null packet pointer");
        return result;
    }

    /* Step 2: Opcode validity */
    for (size_t i = 0; i < count; i++) {
        if (i > 0 && packets[i].opcode == OP_NOP) {
            result.error_code = ERR_INVALID_OPCODE;
            result.invalid_op_index = (uint32_t)i;
            snprintf(result.error_msg, ERR_MSG_LEN, "NOP at index %zu", i);
            return result;
        }

## Embedding
AAAE/wAABPoD/wAAAAAB/wH+AfoBAAD/AfkAAAAAAv4AAAD/Bv0AAAAAAAACAAH/AP4A/wAAAP8AAAD2AAAA/wEAAP0BAAAAAQAA/gH+AAAF/wAAAvkC/gH8AQAA+QAABQAAAAH/AAACAAEAAPgAAAD/AAABAAD/Af8C/wYAAAAAAAD+CP8IAAAABQAB/wQAAAAAAAgAAP8A/gD/AP4D/gEAAP8A/AD/AgABAAL8AQAA/wIAAgAAAAH/AAAB+wH/B/8B/gL/BgAHAAH7AP8A/wAAAv8CAAD/AwAAAAH+AAACAAD+AAAB/gAAAAAAAAAAAPoCAAEAAP4F/gAAAv8IAAAAAQAA/wIAAP8A+QD+APoCAAAAAv8A/gAAAf0B/wEAAAACAAH3AAAAAAQAAP8B+gD/A/4HAAL/AAABAAD+AAAG/QH/AgABAAH/AAAA/wEABwAA/gAABP8A/QD+Af8AAAAAAAAY/wIACPkB/wD+AQABAAAAAf8B/wEAAP8A/wH/

## Metadata
- source: core/ops.c
- weight: 1.00

