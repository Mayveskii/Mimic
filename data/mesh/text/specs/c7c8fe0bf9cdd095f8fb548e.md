# Slot: c7c8fe0bf9cdd095f8fb548e
## Domain
specs

## Invariant
Quality Domain — Invariants

## Context
**What it requires:** Any chain with atomic op that fails → rollback to pre-chain state. Rollback procedure in ROLLBACK_SPEC.md.

**Source of this rule:**
- gastown: rollback on failure.
- META_INVARIANT.md.

**Consequence of violation:** If rollback fails → `ERR_ROLLBACK_FAIL`.

---

## QINV-07: Error Classification Before Retry

**What it prevents:** Blind retries, wasted budget.

**What it requires:** Errors classified: retryable (timeout, 5xx, DNS), permanent (4xx, auth, SSL), rate-limit (429). Only retryable errors retried.

**Source of this rule:**
- hermes-agent: error classifier.
- AP-06 (undifferentiated retry).

**Consequence of violation:** Wrong retry → `retry_count` wasted. After 3 wrong retries → circuit break.

---

## QINV-08: Honest Reporting

**What it prevents:** Hidden failures, false confidence.

**What it requires:** All results include: status, artifacts, metrics, validation report, partial results (if any), failure reasons, rollback status.

**Source of this rule:**
- gastown: zero false confidence.
- META_INVARIANT.md.

**Consequence of violation:** Incomplete response → schema validation forces inclusion.

---

## QINV-09: Quality Gate Thresholds

## Embedding
AAAGAAD/AP8F/QD+AP8HAAAAAP4AAAH/AP8AAAAAAP8CAAUABPoA/QD/Af8BAAIAAf4AAAD/AAAA/gD6AAAB/wAAAQAA+wQAAAAA/gEAAAAFAAAAAf4C/wIAAAABAAH/AgABAAD/BP4FAAEAAAAFAAAAAf8A/wEAAf8B/wL7AAAA/QAAAP8BAAH+AQAB/wAAAf0AAAAAAf8A/QEAAP8L/AEAAgAA/wH+AQABAAIAAAAA/wAAAgAAAAH/AQAAAAIAAf8E/QD+APoAAAH5AP8BAAD/AP8A/wEAAQABAAD7AAAA/wH8AAAAAAD/AgAB/gD/APsA/wAACAABAAL+AfwB/wEABv4AAAIAAAAAAAD/AAADAAAABfwA/gH/AP8AAAUAAAAAAAH9AP8A/wIABQAA/QAAAf8CAAAAAAAA/wEAAP0AAAD/AAAHAAD/AQAF/AL/BQAA/QAAAf8EAAAAAQAAAAEAAAAY/wP/B/wA/QEAAAAAAAIAAP8A/wIAAAAB/gAA

## Metadata
- source: specs-v2/domains/quality/INVARIANTS.md
- weight: 1.00

