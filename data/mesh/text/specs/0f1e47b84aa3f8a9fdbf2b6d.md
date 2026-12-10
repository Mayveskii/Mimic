# Slot: 0f1e47b84aa3f8a9fdbf2b6d
## Domain
specs

## Invariant
Session Domain — Invariants

## Context
**What it prevents:** Repeated identical denials, debugging difficulty.

**What it requires:** Every denial logged with: reason, operation attempted, denied_by (rule), suggested_alternative (if known).

**Source of this rule:**
- Debugging best practice.
- META_INVARIANT.md: complete honest response.

**Consequence of violation:** Missing denial log → debugging harder. No functional impact.


## Embedding
AgAB/QEAAP4G/wD+APwAAAEAAP0B/wD+A/4AAAD/AP4B/wL/AP8A+QD9Av4AAAMAAP4C/AEABQAB/wD+AP4A/QMAAQAA/gMAAP8A/wYAAP8C/gIAAvsF/wAAAv4BAAIAAgAG/wD8Av8BAAD/Af0A/gIAAP8BAAAAAAAA/QD/AAAA/AH/Af8AAAH/BQAB/gAAAP4AAAH/AP8CAAEAAAADAAMAAAAAAAEAAP0BAAAAAwAEAAD/AP8B/QAAAP8AAAL/AwAG/QUAAP0A/wL/AQAAAAEAAQAAAAAAAP4AAAL9AP8A/wIAAP0AAAAAAgAA/wEAAv4B/wEAAP8BAAL7Af4EAAD/BP4CAAQAA/8B/wD+AAAFAAAAAPwA/wH/AAACAAH+AP8G/wf/AgAD/QEAAAAA+wL/BfsD/wAAAAAAAAAAAP0GAAAAAAAC/wD+A/4CAAAABQAA+wAAAAAB/QEAAgAC/wEAAP4Y/wEABPkA/wEAAAACAAH/AP0A/wAAAQAAAAAA

## Metadata
- source: specs-v2/domains/session/INVARIANTS.md
- weight: 1.00

