# Slot: 7a97aca0d5eeab2cac8829bd
## Domain
ai

## Invariant
Memory Domain — MMap, Alloc, Free, Sync

## Context
### mmap_free

**When to use:**  
When a memory region is no longer needed.

**Goal:**  
Release memory region.

**Chain (semantically):**

1. Validate pointer is tracked in ExecContext.
2. Validate pointer ≠ NULL, size ≠ 0.
3. Free: `OP_MMAP_FREE(ptr, size)`.
4. Remove from ExecContext tracking.

**Hard constraints:**
- Never free NULL pointer.
- Never free untracked pointer.
- Size must match allocation size.

**Invariants:**
- Freed region no longer accessible.
- ExecContext updated to reflect deallocation.

---

### mmap_sync

**When to use:**  
When data in memory region must be persisted to disk or made visible to other processes.

**Goal:**  
Synchronize memory region with backing storage.

**Chain (semantically):**

1. Validate pointer is tracked.
2. Sync: `OP_MMAP_SYNC(ptr, size)` with MS_SYNC.
3. Verify sync completed.

**Hard constraints:**
- Sync only tracked regions.
- MS_SYNC blocks until complete.

---

## Artifact Storage

| Field | Value |
|-------|-------|
| domain | "memory" |
| layer | "process" |
| modality | "code" |
| invariants | ["private_anonymous", "tracked_in_context", "size_matches"] |

---

## Cross-Domain Conflicts

Memory domain conflicts with:

## Embedding
AP8BAAIAAv8C/QAAAP8AAAIAAPwAAAIAAgAAAAEAAPwCAAEAAv4A/wAAAQAB/wEAAP0BAAL+AAAAAAD/AP4A/QAAAgAA/gL9AAAAAAP+AAAE/wAAAfwEAAH+AAAAAAAAA/0BAAD/Af8CAAAAAP4AAAAAAP8AAAMAAAABAAMAAgACAAD/Av0CAAAAAgABAAP+AAAA/gD+AP4AAAAAAP8H/gAAAP8D/wD+AP4AAAH/AgAA/gEAAwAAAAH+AP8B/QH+AgACAAAAAgAEAAD9AAAAAAIAAP8BAAEAAf8A+QH/AgAA/AD/AAABAAAAAAAA/gD/AP4BAAMAAP0CAAIAAAADAAD/Af4CAAD/AwAA/QD+APwD/wAAAPkAAAD8Af8BAAAAAAABAAH5AQAAAAcAAAAC/gAABQABAAIAAAABAAEAAAAEAAH9AQABAAD/AP0C/wMABv4A/wIAAv8A/wAAAgAC/AAAAAAYAAAAAAAA/wH/AP0A+wAAAwABAAAAAv8D/QH/

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/memory/PROCESS.md
- weight: 1.00

