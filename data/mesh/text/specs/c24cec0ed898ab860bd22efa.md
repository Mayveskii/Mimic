# Slot: c24cec0ed898ab860bd22efa
## Domain
specs

## Invariant
Utility Domain — Invariants

## Context
**Consequence of violation:** Operation REJECTED with `ERR_OOM`.

---

## UINV-06: Side-Effect Free

**What it prevents:** Utility functions modifying state unexpectedly.

**What it requires:** ALL utility ops (hash, compress, encrypt) are PURE FUNCTIONS. They read input, produce output, modify nothing else. No filesystem, no network, no env changes.

**Source of this rule:**
- Functional programming principle.
- Determinism requirement.

**Consequence of violation:** If utility op attempts file/network access → REJECTED with `ERR_PERMISSION_DENY`.


## Embedding
AAAB/wEAAP4F/wH9AP4AAAEAAP8B/wAAAP4AAAAAAP8BAAEAAP8A/gAAAP8A/wIAAPcA/gL+AAAC/wAAAAAAAAAAAAAB/wH/AAAA/AL/AAAFAAEAAv4E/AAABv8AAAf+A/8E/gAAAv8A/wEAAf4AAAAAAAAA/wAAAP8B/wAAAP8A/gD/AQAA/gD9BgAB/wL9Af8A/wH/Bv8B/AAAAf8EAAAAAAAA/wAAAQAB/wEAAAAAAAD/AAAAAAH9AP8AAAMAAP8E+gH/AgACAAD/Af4BAAD+Bf8A/wAAAAAA/gH7AP8A/gD9AAAAAAAAAf4C/wEAAP4B/wAAAgAAAAL7AP0HAAD/BQACAAMAAP8AAAH8AP8HAAAAAPsA/wL/AP0BAAH+AP8BAAH8AP8CAAIAAP4A+wEAA/4CAAL8AAAA/gIAAAABAAD9AgADAAD9AQABAAL/CAAA/wH/AQACAAD8AQAE/AEAAf0YAAT/A/wB/wAAAv8B/wIAAAABAAIAAP8CAAAA

## Metadata
- source: specs-v2/domains/utility/INVARIANTS.md
- weight: 1.00

