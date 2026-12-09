# Slot: 4a5b1c1f77b6bd9eb84fab5f
## Domain
specs

## Invariant
Mesh Domain — Slot Storage and Index

## Context
# Mesh Domain — Slot Storage and Index

How proven knowledge is stored, indexed, and retrieved.

---

## What This Domain Does

The mesh is the knowledge store. Every proven pattern, every validated process, every learned invariant becomes a slot in the mesh. Slots are compressed, hashed, indexed, and retrievable in O(1) by composite key or via semantic search.

The domain covers: bmap storage, slot indexing, invariant registry, snapshot management, drift detection.

---

## Processes

### slot_write

**When to use:**  
After distillation produces a new artifact, or after a model execution creates new proven knowledge.

**Goal:**  
Store artifact as compressed, verified slot in bmap, indexed for retrieval.

**Chain (semantically):**

1. Encode artifact as protobuf.
2. Compress: `OP_COMPRESS_GZIP(artifact_bytes)`.
3. Hash: `sha256_hash(compressed)` → stored_hash.
4. Write: `bmap_write_cell(slot_id, compressed)`.
5. Verify: read back, hash matches.
6. Index: `si_insert(domain, layer, modality, pattern_name)`.

**Hard constraints:**
- Every write is compressed. No uncompressed data in bmap.
- Every read verifies hash before decompress.

## Embedding
AQAB/wMAAv8EAAEAAQADAAD+AvwDAAAAAP4AAAYAAP8A/AQAAwAE/QEAAwABAAH+AP4A/gEAAAAAAAAAAAABAAAAAAAA/AAAAAAA/QcAAAAAAAAAAAAE/gD/AQABAAEAAf4F/wAABAAAAAIAAAACAAD+AP8A/wH+AAACAAP8AP8C/QP/AwACAAD7AwABAAIAAPsBAAAAAf8AAAEAAP8H/gAAAAAAAAD9AP8CAAEAAAABAAAAAgACAAP/AAAJ/wAAAQAEAAb/Af8EAAD/AgAB/AAAAAAA/gH/A/0A/QEAAP8B/wD+AP4A/QIAAwAAAAAAAPoAAAAAAAACAAIAAgABAAD+AfwE/gAAAv8A/wD+AP8A/gAAAPcA/wEAAP8CAAT+APwCAAD+AAABAAL9AQAE/AIAAv4AAAMAA/8AAAEAAPwBAAAAAAABAAH/AgAAAAD/AwAAAAAAAfwA/QD+AAAFAAAAAP8YAAEAAfoA/gIAAQAAAAD+AP4A/gAABP4AAAD/

## Metadata
- source: specs-v2/domains/mesh/PROCESS.md
- weight: 1.00

