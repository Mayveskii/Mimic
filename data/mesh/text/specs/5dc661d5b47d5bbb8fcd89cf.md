# Slot: 5dc661d5b47d5bbb8fcd89cf
## Domain
specs

## Invariant
Pattern: ci_diff_check

## Context
# Pattern: ci_diff_check

Tokenized pre-commit validation for diff cleanliness.

---

## When to Use

Automatically invoked before `atomic_commit` and `safe_merge`. Model does not call directly. Pre-condition check.

## Goal

Diff contains no trailing whitespace, no tab/space mixing, no conflict markers, no missing newline at EOF.

## Chain (Tokenized)

```c
OpPacket packets[] = {
    {OP_GIT_DIFF,       .args = {{"cached", "false"}, {"pathspec", ""}}},
    // Parsing is done by the diff executor, not a separate opcode
};
```

Actually, diff check is a parser on `OP_GIT_DIFF` output, not a separate opcode. The `OP_GIT_DIFF` executor performs these checks automatically and sets `result_code` accordingly.

### Step-by-Step Semantics

**Step 1: Get Diff**
- `OP_GIT_DIFF --cached=false`: Get unstaged diff.
- If `--cached=true`: Get staged diff.

**Step 2: Parse (Internal to Executor)**
- Scan diff output line by line.
- Detect patterns:
  - `<<<<<<<` / `=======` / `>>>>>>>` → conflict_marker violation.
  - Trailing whitespace on added lines → trailing_whitespace violation.
  - Tab character after space on added lines → tab_space_mix violation.

## Embedding
AQAB/wAAAfwE/wIAAAAAAAAABv0DAAL/AAAAAAAAAP8C/gAABv0C/AEAAQAD/wD/APsD/wL/AAAAAAD+AQAC/QAAAAAAAAEAAQABAAL+AP4EAAIAAwAC/gH/AwAA/gIAAwAB/wD+Bv8AAAAAAPsA/wAAAAAA/gQAAP8BAAL+AP8A/wD+AgAB/wD8AwAAAAEAAwAAAAD/BQAAAAEAAP4G/gMAAAAAAAH+APwA/wH9AP4DAAEAAAAAAAL8AP8A/gIAAgAA/gD/A/8A/QD+AP8B+wAAAgAAAAD+Af8B/wH/AP4A/wD/AAAA/wD8AwACAAcAAf4BAAEAAP0F/wT+AQAFAAD/AP8A/wP/Av4C/gD+AP0D/wAAAP4AAAP9BP8B/wAAAf8D/wD8AP8BAAAAAAAA/gIAAv4AAAT+Af8AAAH/Af8E/wL8AgAA/gD9AP4BAAIABAABAAAAAQAB/QUAAAABAAAAAP4YAAMAAPwA/gL9AQAA/wAAAv4CAAIAA/8C/wEA

## Metadata
- source: specs-v2/patterns/ci_diff_check.md
- weight: 1.00

