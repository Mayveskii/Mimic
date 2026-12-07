# Slot: dca7a1bde923cccc42a01b07
## Domain
ai

## Invariant
Session Domain — Invariants

## Context
**What it requires:** Session context ONLY appends new entries. Previous entries immutable. Compression creates new blob, old kept in history. Total context size bounded (default 1MB, configurable).

**Source of this rule:**
- hermes-agent: context compression pipeline.
- OINV-06 (context cumulative and forward-only).

**Consequence of violation:** Context modification attempt → REJECTED. New entry appended instead.

---

## SINV-04: Snapshot Integrity Verified

**What it prevents:** Corrupted snapshots, failed recovery.

**What it requires:** OP_SESS_SNAPSHOT writes compressed state + SHA-256 hash. On read, hash verified. Mismatch → reject snapshot, log corruption.

**Source of this rule:**
- Standard backup integrity.
- UINV-01 (hash deterministic).

**Consequence of violation:** Snapshot REJECTED. Previous snapshot used (if any). If no valid snapshot → session starts fresh.

---

## SINV-05: Compression Preserves Semantics

**What it prevents:** Context loss from over-compression.

**What it requires:** Context compression preserves: all operations performed, all results, all denials, all budget changes. Compressed context must be decompressible and re-parsable.


## Embedding
A/8C/AEAAPoD/AD/AwAAAAD/AP0C/gD8AP4AAAAAAPoA/wL/Av4A/AEABf8D/wIAAP0A/wAAAAAB/wAAAAAC/wAAAf8AAAL/AAAAAAH/AAAJ/wH/AP4BAAAABgABAAT/AfsD/wD/A/8B/wD/AP0BAAD/AAABAAAAAgAAAAT/AAAA/QEAAQAAAAD9BQABAAX/AP4BAAD/AP4C/wQAAP4CAAEAAAAAAAH/AAAA+wD8AAAAAAH+AgAAAAAAAQADAAYAAwAC/gAAAAADAAD6Af8A/gEAAAABAAP/Af8BAAAAAf8BAAAAAAAAAAEAAgABAAAAAfkB/gT/Af4AAAH/AAADAAD/Av0B/QAAAAAA/gH+Af4C+gAAAfwAAAAAAf4CAAEAAQACAAH+AQAAAAEAAQAA/gIABAAD/gEAAP8CAAL/AP4BAAT/AAACAAAABQACAAAABgAC/QEAAP4B/QEAAwAEAAH/AP4Y/wIAA/kC/QL+AgABAAH8AP4C/AEAAP4AAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/session/INVARIANTS.md
- weight: 1.00

