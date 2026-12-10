# Slot: 3f79e5ace40de4f31de8a2ea
## Domain
specs

## Invariant
Session Domain — Invariants

## Context
**Source of this rule:**
- hermes-agent: multi-pass compression with stable prefix.
- Data integrity principle.

**Consequence of violation:** Decompression failure → use previous snapshot. Log compression error.

---

## SINV-06: Session Isolation

**What it prevents:** Cross-session data leakage, resource conflicts.

**What it requires:** Each session has independent context, budget, resource tracking. Sessions do not share mutable state. Read-only shared data (mesh slots) is safe.

**Source of this rule:**
- Standard multi-tenant security.
- bun PR #30412: edit scope isolation.

**Consequence of violation:** Cross-session access attempt → REJECTED with `ERR_PERMISSION_DENY`.

---

## SINV-07: Budget Warnings Before Exhaustion

**What it prevents:** Sudden halt mid-operation.

**What it requires:** When budget < 20% remaining, warning appended to context. When < 10%, CRITICAL warning. Model receives warning in RESPOND.

**Source of this rule:**
- UX best practice.
- code-mode: budget visibility.

**Consequence of violation:** No warning. Budget exhausted unexpectedly. Model surprised by halt.

---

## SINV-08: Denial Reason Logged


## Embedding
AP4A/AAAAfwD/gD/Af8CAAH/AP8A/wD+Av0AAAAAAP4AAAEAAP4A+QIAAwABAAP/APgAAAH+AP8B/gAAAAAAAAD/Af4AAAIAAP8A/gEAAAAH/gEAA/4C/gAAAgABAAj/APoCAAEABf8BAAEAAP8AAAD/AAABAAD+Af8A/wAAAP8C/gAAAv8A/wD8AwAC/wH9Af4AAAEAAwAD/gEAAf0F/wEAAAAA/wH+AQAB/AEAAf8A/wH+BAABAAH+AP8GAAQAAgAB/AD/Af8AAAD8Af8A/wEAAP8B/wAAAP8CAAEAAAAB/gD/AAAAAAEAAQAA/gAAAPkBAAEAAv4BAAD9AP8DAAAAAv8A/AAAAAAA/wD5AAAC/wAAAPsAAAD/AAAC/wAAAP4B/wH8Af8AAAAAAAAA/gEAAf4DAAEAAAAEAAEAAP8B/wAAAAABAAAAAwACAAAABv8B+wEAAQAD/gD+AAAGAAL/APsY/gMABvkE/wH/BAABAAEAA/0B/gEAAP0AAAEA

## Metadata
- source: specs-v2/domains/session/INVARIANTS.md
- weight: 1.00

