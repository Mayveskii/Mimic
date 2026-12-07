# Slot: c3b3545aedfd65daddfd8fd5
## Domain
ai

## Invariant
Anti-Patterns Domain — Invariants

## Context
- Survival signal requirement.

**Consequence of violation:** Counter without survival signal → anti-pattern NOT indexed until counter proven.

---

## AINV-06: No Duplicates

**What it prevents:** Redundant anti-patterns, mesh bloat.

**What it requires:** Before indexing, check for duplicate anti-patterns (same root cause, same violated QACs). Duplicate → merge or reject.

**Source of this rule:**
- Database normalization.
- Mesh efficiency.

**Consequence of violation:** Duplicate anti-pattern → REJECTED. Log: "duplicate of AP-NN".

---

## AINV-07: Naming Convention

**What it prevents:** Inconsistent anti-pattern identifiers.

**What it requires:** Anti-pattern IDs: `AP-NN` where NN = 01..99. Sequential. Counter pattern IDs: `CP-NN` matching anti-pattern. Counter slot name: `<domain>_<short_description>`.

**Source of this rule:**
- Naming standard.
- Traceability requirement.

**Consequence of violation:** Wrong ID format → REJECTED. Autocorrect attempted.

---

## AINV-08: Review Cycle

**What it prevents:** Stale anti-patterns, outdated counter patterns.


## Embedding
AAACAAEAAf0H/QD8AAAB/gAAAf8AAAEAAAAAAAAAAPgAAAMAAAAB/gEAAP4A/AAAAP0AAAL/AgAC/wD9AAAAAAAAAAAA/wMAAAAA/wL9AAADAAH/Af0G/wEACf8BAAEAAAAA/wD9BP8A/AIAAAAAAAAAAgAAAAD/AP4A/wIAAAAA/gD+AQAAAAD/BgAB/wMAAf4CAAL/Af4A/QL+AP0D/wD/AgADAAD+BP8B/wAAAP4CAAAAAgAA/wL+AAADAAD/BAAG/AL/AgADAAD/AQAA/QAAAP8A/gMAAf4AAAAAAP8AAAD+AAAA/wEACP8BAAAAAPgA/gD+Af4CAAP8AP8F/wAABQAA/wD+AAAC/wH/AAAJAAAAAf8AAAAAAAAAAAMAAf4B/gD8AAADAAD/AAAC+wEABf8BAAAAAP8AAAEAAAAE/wAAAAADAAD+AgABAAD/BgAA/wH+Af8C/wD8BAADAAMAAAAYAAT/A/0D/wL/AAAEAAMAAP4CAAEAAwAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/anti-patterns/INVARIANTS.md
- weight: 1.00

