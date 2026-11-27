# Slot: 453ba7eff13f09f9d9fbbc3a
## Domain
ai

## Invariant
C-Core Validation Specification

## Context
**Note:** FD existence in tracking cannot be checked at validation time (FDs are opened during execution). Validation only checks structural validity.

---

### Step 6: Pairwise Conflict Check

**What:** No pair of operations in the chain conflicts.

**Algorithm:**
```
for i = 0 to count-1:
  for j = i+1 to count-1:
    if conflict_matrix[packets[i].opcode][packets[j].opcode] > ConflictNone:
      FAIL
```

**Pass:** All pairs have conflict level = ConflictNone.

**Fail:**
- Any pair has conflict → error_code = 8, conflict_op_pair = {i, j}
- error_msg = "Conflict between op N (NAME) and op M (NAME): LEVEL"

**Conflict Levels:**
- ConflictNone (0): No conflict. Continue.
- ConflictLow (1): Warning. Not a validation failure but logged.
- ConflictMedium (2): Requires attention. Validation FAIL.
- ConflictHigh (3): Critical. Validation FAIL.
- ConflictFatal (4): Unresolvable. Validation FAIL.

**Symmetry:** `conflict_matrix[i][j] == conflict_matrix[j][i]`. Only upper triangle checked.

**Why:** Prevents operations that would corrupt state if run in the same chain.

---

### Step 7: Energy Budget Check

**What:** Total estimated energy does not exceed remaining budget.


## Embedding
AwAF/QAAAv4H/wAAAAAA/wH+AP4A/wMAAAAAAAIAAAABAAAAAQAAAAD/Af8DAAH9APkB/wD/AQABAAD8AP8A/gAAAP4AAAP/AAAA/gIAAAAH/gAAAwAC/AAAAQAAAAD/AwAEAAD8Af8BAAD/AAAAAAH/Af8BAAAAAP8CAAX/AP8B/wAAAAADAAH9BQAA/gD+Af8AAAAABAAB/wD+AP8I/QEAAAAAAAD/AAAEAAAAAQAA/QL+Af8BAAD8AQAA+QL+AAAF/AAABv8C/wD9AP4A/AAAAwAB/gD+AQAB/wL9AAAA/wD/AP0AAAAAAQAB/wIAAf8B/gD/AAADAAP+AP8G/wEAAv0AAAAAAAAC/AD7AP0CAAAAAPwB/gAAAAADAAD/AAAAAAH7AAAAAAL/AP8A/QIAA/0AAAYAAP8BAAH+AAAGAAD/AAAD/QD/AAAA/wQAAwAAAAAAA/8A/gH+AgACAAEAAAAY/wIAAv4AAAAAAAABAAAAAf4B/AAABP8A/gAA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/c-core/VALIDATION_SPEC.md
- weight: 1.00

