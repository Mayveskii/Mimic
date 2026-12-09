# Slot: ecca11cbe7d4b42f06420dcd
## Domain
specs

## Invariant
IO Domain — Invariants

## Context
**What it requires:** OP_IO_WRITE uses atomic replace: write to temp file, fsync, rename to target. Readers never see partial writes.

**Source of this rule:**
- Standard filesystem best practice.
- AP-26 (out-of-bound write): writing beyond buffer.

**Consequence of violation:** Non-atomic write detected (if filesystem doesn't support rename). Operation proceeds with warning.


## Embedding
A/8B/wD9AP0CAAD+BQAAAAEAAP4BAAD/Af8AAAAAAAAB/QH/Bf8B+wD/A/8AAAIAAP8C/wEAAgAA/gAAAAAB+wAAAf8A/QQAAgAAAAD/AAAB/wD/Af8DAAH+Af0DAAIAAQAEAAD+AgAAAAAAAP8A/wEAAQAAAAEAAP8D/gL/AAAA/AEAAP4A/wD9A/8AAAD/AP4AAAAAAQABAAP/AAABAAEAAAAAAAL8AQAB/wIAAQABAAEABgAAAAD/AAAB/wAAAwAF/AEAAf4AAAH/Af8A/AL7Af4B/wD/Af4AAAL8Af4A/wD+Af8B/wAAAQAB/wEAAfoA/wD/AP0AAAH8AQADAAD/A/8AAAAAAQAA/gD+AAAIAAEAAfsBAAL/Av8BAAAAAAABAAH9AAAAAAEAAQAA+AMABgABAAH/AAABAAEAAP0GAAD/AAAD/gEAAQAAAAAABQAA/QL/AQAC/wAAAQAB/wEAAAAY/gMABvoA/gD/AAABAAH/AwAAAAL/AQABAAH7

## Metadata
- source: specs-v2/domains/io/INVARIANTS.md
- weight: 1.00

