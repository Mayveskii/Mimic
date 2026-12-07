# Slot: adf2daec8a947ce0ecb1fb88
## Domain
ai

## Invariant
C-Core Validation Specification

## Context
- `conflict_op_pair`: Two indices {i, j} where i < j and conflict exists. Only valid if error_code == 8.
- `total_energy`: Sum of token costs. Always computed, even on failure (shows how much would have been needed).
- `estimated_latency_us`: Sum of time costs. Always computed.

---

## Performance

Validation is O(count²) due to pairwise conflict check.
For count = 1024: ~1M pairs. With uint8 matrix lookup: ~1M operations = sub-millisecond.
All other steps are O(count).
Validation must complete in < 1ms for chains up to 100 ops, < 10ms for chains up to 1000 ops.

---

## Thread Safety

`ops_validate_chain()` reads global state (`g_op_registry`, `g_conflict_matrix`, `g_energy_costs`).
These globals are immutable after initialization. Safe for concurrent read-only access.
Session state (`ctx->budget`, `circuit_broken`) is read but not modified. Safe for concurrent validation of different contexts.


## Embedding
AgAE/gD/AfkC/gEAAQABAAD+AP4BAAD/AQAA/gH/AQAA/wH9AgAC/wMAAf8AAAD9AP0A/gH/AAABAAAAAP0BAAAAAP4C/wEAAf8A/AT/AP8F/wAAAP4D/wH+AQAA/gP/Af4CAAH9Af8BAAAAAP8AAAD/Af8DAAH+Af8A/gH9AP8BAAAAAQABAAD+BgAB/gIAAP8BAAAAAf0B/wD+Av8D/gEAAP8A/wD9BP4FAAH/AgAB/QT/BAABAAAAAQAC/QD+Af8DAAP/A/0BAAH+AP8A/QAAAv8BAAD+AQAB/gD/AAAAAAAAAAAAAAAAAAAB/QIAAP0BAAD/AP8CAAEAAgAFAAD/AQAAAAIAAP4A/AD9AP8B/wAAAPwA/wAAAP8AAAH/AAAC/AD/Af8BAAEAAP4A/gD/BAABAAMAAAACAAT/AAAD/gD9AQABAAIAAQABAAH/Av8B/wEAAQAB/AD+AP8C/QAAAQAYAAEABPsBAAAAAQAEAAAAAP4C/AP/AP4BAAEA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/c-core/VALIDATION_SPEC.md
- weight: 1.00

