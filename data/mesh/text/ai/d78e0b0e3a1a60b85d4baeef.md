# Slot: d78e0b0e3a1a60b85d4baeef
## Domain
ai

## Invariant
C-Core Validation Specification

## Context
# C-Core Validation Specification

Exact validation logic, error codes, and pass/fail criteria for `ops_validate_chain()`.

Validation is the gate between PLAN and EXEC. No validated chain has ever caused an unrecoverable failure. Every failure mode is caught here.

---

## ValidationResult Structure

```c
typedef struct {
    bool is_valid;              // true = chain may execute
    uint32_t error_code;        // 0 = no error, else see below
    char error_msg[256];        // Human-readable error description
    
    uint32_t invalid_op_index;  // Index of failing packet (0-based)
    uint32_t conflict_op_pair[2]; // Indices of conflicting pair (if error_code=8)
    float total_energy;         // Sum of cost_tokens for all packets
    float estimated_latency_us; // Sum of cost_time_us for all packets
} ValidationResult;
```

---

## Validation Steps (in order)

Validation is a sequential pipeline. Step N only runs if steps 1..N-1 passed.

### Step 1: State Check

**What:** Core initialized? Count > 0? Packets pointer valid?

**Pass:** `g_initialized == true`, `count > 0`, `packets != NULL`.

**Fail:**
- `!g_initialized` → error_code = 1, error_msg = "Core not initialized"

## Embedding
AQAA/wH+Bf0H/QD+AP4BAAD/BPgA/gAAAgAAAAMAAAAA/wP/Av8EAAEAAQAAAAD/APwA/wD/AAABAAAAAP4A/gAAAP8A/gIAAAAAAAL/AAAE/wD/BP8H/AD9AwABAAH+BgAC/gH+Bf8DAAAAAAAA/wD/AAABAAAAAv8BAAf+AgAAAAT+A/8HAAAAAgACAAL/Av8CAAEAAP0A/gAAAAAC+wAAAQAA/gH9AQAA/gH/AAAB/gAABf8AAAL8AAAA+wIAAQAA/AQABQAD/gEAAAAA/gEAAQAA/wAAAQACAAL/AAAA/wD+AAAA/QD/AAAA/AAAAPwAAAAAAf8G/wT+AQAFAAAAAwACAAH/Af8B+QD7APsC/wEAAfkA/wAAAP0CAAAAAAACAAL0AAAA/wIAAP8A/wAABPwAAAEAAAAAAAL9AP8GAAEAAAABAAD8AgAB/gL/BP4DAAAABf8A/gEAAAAA/wAAAf0YAAD/AP8AAAEAAP8BAAEAAgAA/gQAAgAB/gEA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/c-core/VALIDATION_SPEC.md
- weight: 1.00

