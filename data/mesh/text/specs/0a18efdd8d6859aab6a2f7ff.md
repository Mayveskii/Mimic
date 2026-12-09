# Slot: 0a18efdd8d6859aab6a2f7ff
## Domain
specs

## Invariant
Mesh Domain — Slot Storage and Index

## Context
Composite key indexing. Invariant registry per slot. Dedup checks before insert.

### embryo (pkg/survival/)

**Principles taken:**
- Survival index per slot: surviving_lines / total_lines_added.
- Z-density: (Σ survival_i × weight_i) / slot_volume.

**What Mimic does with them:**
Slots carry survival_index and z_density. Low survival = low trust. High z-density = high knowledge density.

---

## Artifact Storage

| Field | Value |
|-------|-------|
| domain | "mesh" |
| layer | "infrastructure" |
| modality | "code" |
| invariants | ["compressed_and_verified", "index_consistent", "no_duplicate_slots"] |

---

## Cross-Domain Conflicts

Mesh domain is storage infrastructure. No direct conflicts, but:
- Concurrent slot writes to same domain → serialize to prevent index corruption.
- Snapshot during write → snapshot sees consistent state (read-lock or copy-on-write).


## Embedding
AQABAAIAAf4A/wAAAAABAAL9A/8A/wH9AP8C/wD/AP8A/QAAAgAC+wEAAf8FAAH/AP0A/QL+BP8A/wD9Af8CAAAAAP8A/wQAAAAB/wMAAf8AAAH/APwEAAD+AP4B/gEAAAAC/wD7Af8A/AEAAP8BAAH/Av4A/wD/AP0BAAQAAP4B/wAAAf0AAAD/AwAB/wP/Af8E/wH/BP8B/wD/AP4JAAEABQAAAAD+AAACAAD/AfwAAAP/BP4AAAH+AAACAAMAAf8B/wD+Av4GAAD+AP4A/AEAAAAB/QEAAvwC/wL+AAAA/wAAAP4A/wAAAAAB/wAAAPYBAAH8Af8GAAH5Af8A/wAAAP4BAAEAAP8BAAAAAAAKAAAAAP8AAAH/AP4A/wP9AQAFAAf/AgAB/wP9AP8C/wAAAQAAAAEAAP8AAAP/AP4EAAH/AP8A/gD+AQAA/wH/AgAC/wD/AQAAAAD9AAAE/gYAAAAYAAUAAPwCAAUAAP8C/wD/Af8B/wAAAf4AAAAA

## Metadata
- source: specs-v2/domains/mesh/PROCESS.md
- weight: 1.00

