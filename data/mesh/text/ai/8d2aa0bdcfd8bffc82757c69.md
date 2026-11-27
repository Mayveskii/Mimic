# Slot: 8d2aa0bdcfd8bffc82757c69
## Domain
ai

## Invariant
Orchestrator Domain — Invariants

## Context
**What it requires:** Parallel pipelines checked for resource_bitmask overlap before dispatch. Overlap → serialize. Max 10 concurrent pipelines. Each pipeline has independent ExecContext.

**Source of this rule:**
- bun PR #30412: ~170 agents with scoped isolation.
- CONFLICT_RULES.md.

**Consequence of violation:** Conflicting pipelines serialized automatically.

---

## OINV-08: Novel Patterns Recorded

**What it prevents:** Lost knowledge, repeated discoveries.

**What it requires:** If execution produces novel successful pattern (not in mesh), create feedback artifact. If precision ≥ 0.8 after distillation review, index as new slot.

**Source of this rule:**
- hermes-agent: closed learning loop.
- embryo hunt system.

**Consequence of violation:** Novelty not recorded → knowledge lost. No penalty, but missed optimization opportunity.

---

## OINV-09: Honest Response Always

**What it prevents:** Hidden failures, false confidence.

**What it requires:** RESPOND phase includes complete result: status, artifacts, metrics, validation report, partial results, failure reasons, rollback status. No omission of negative information.

**Source of this rule:**

## Embedding
AQABAAAAAP0C/wD+AP4AAAEAAv0AAAb+AP4AAAAAAPwA/QAAAP8D+wL/Av4CAAUAAP4C/wD/AAAA/QL/AQAA/wEAAgAA/wMAAAAA/wEAAv4FAAEAAP8DAAAABQAC/wIAAAABAAD/AAAAAAP/APwA/wAAAP8B/wEAAgAC/QEAAQAA+wIAA/8BAAD/BgAA/wL+BP4AAAAABP8AAAIAAP8EAAEAAP8A/wD/AAAAAAL+AP8C/wH+Av8AAAL+APsAAAcAAgAC/wIABP8CAAH9AAAB/QEAAP8C/wAAAf4A+wX7AAAAAAAAAQAC/QD/AQAAAAMAAvwF/gL9Af8DAAH/AP4CAAD/A/4AAAAAAv8A/wAAAAAE/wAAAvsAAAD9AQACAAIAAAACAAT+AP8AAAYAAP8A/gH/AQABAAEAAAACAAMAAP0DAAP/BP4F/wD/AQAAAAP+BgAA/QIAAP8BAAD/AgAAAAAAAP0Y/gAABfoA/gAAAAAB/wEAAf0B/QH9Av8AAAD+

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/orchestrator/INVARIANTS.md
- weight: 1.00

