# Slot: 229e96a5c5be251dbdabb8ec
## Domain
ai

## Invariant
Mesh Domain — Invariants

## Context
**What it requires:** Max slot size: header (5200 bytes) + text (65536 bytes) = 70736 bytes. Text > 64KB → truncate or split into multiple linked slots.

**Source of this rule:**
- Resource management.
- Standard document size limits.

**Consequence of violation:** Oversized slot → REJECTED at storage. Text truncated or split.

---

## MSHINV-06: Domain Consistency

**What it prevents:** Slots in wrong domain, mis-categorized patterns.

**What it requires:** `domain` field MUST be valid DomainEnum (0-15). `layer` field valid LayerEnum (0-2). `modality` field valid ModalityEnum (0-3). Invalid values → REJECTED.

**Source of this rule:**
- Schema validation.
- Type safety.

**Consequence of violation:** Invalid domain/layer/modality → slot REJECTED. Model receives "invalid domain classification".

---

## MSHINV-07: Polarity Rules Enforced

**What it prevents:** Incomplete anti-patterns, orphaned negative slots.

**What it requires:** `polarity == NEGATIVE` → `counter_slot_id` MUST be non-zero and valid. `polarity == COUNTER` → linked from at least one NEGATIVE. `polarity == POSITIVE` → no counter required.

**Source of this rule:**
- Artifact schema polarity rules.

## Embedding
A/8BAAP/AP8C/QD+AAAAAAIAAf8EAAD+Af4AAAAAAPoB/wAAAQABAAAAAv8AAAX/AAABAAAAAAAB/QAAAQAAAAAAAgAA/wMAAgAB/wL9AAAC/gD8AP8DAAEAAwAC/wAAAgAB/gP/AgAAAAEAAP0AAAAAAAAA/wAAAAABAAAAAP0A/QAAAv8A/gEABP8BAAAAAf8CAAAAA/8C/wEAAP8C/wUAAP4AAAD+AgABAAEAAQAAAAAAAQAB/wD+AAAA/wQAAf8E/gEABP4EAAD+AQAA/wAAAP8B/gD/A/4A/gIAAP8AAAD/AAAAAAAAAv4AAAH/AvgB/gQAA/8BAAH/AAAE/wEAA/4C/wH/AAAB/QAAAQAE/gEAAPsAAAH9AgADAAD+AAACAAL9AQAAAAIAAAAA+QD/BgAD/gQAAAAB/gEAAP4A/wH+AP8F/wH/AQAAAAAAAwAA/gH+AQAC/wAABQADAAD/AAAY/gIABfoA/wIAAAAEAAEAAP8A/wAAAP8AAAD/

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/mesh/INVARIANTS.md
- weight: 1.00

