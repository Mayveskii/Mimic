# Slot: cded89ba170bc22eccf62a89
## Domain
specs

## Invariant
Distillation Domain — From Source to Slot

## Context
reason: "git_blame_parse_error" | "survival_index_computation_failed" | "bmap_write_failed"
partial_slots: 12  # how many succeeded before failure
rollback: "delete partial slots, notify operator"
```

**How a model uses this:**  
Model does not call distillation directly. Distillation is a background/administrative process. Models benefit from distilled slots through mesh_query. When a model asks "how does etcd handle consensus?" → orchestrator queries mesh → retrieves raft_apply_commit slot with survival_index 0.85, from etcd abc123, with invariant "leader_elected == true". Model learns the proven pattern, applies it.

---

### query_mesh_precision

**When to use:**  
When evaluating whether a retrieved pattern is trustworthy enough to apply.

**Goal:**  
Assess the precision and reliability of a mesh slot before using it in a process.

**Chain (semantically):**

1. Retrieve slot by key.
2. Check artifact_precision:
   - artifact_precision = survival_index × invariant_coverage × extraction_reproducibility.
   - precision = 1.0 → fully proven, fully verified, exactly reproducible.
   - precision < 0.8 → local use only, not shared.
3. Check temporal consistency:

## Embedding
Af8CAAD+AP8C/QEAAf8D/wAABPwB/wD/AwABAAD/Af8C/wH/Af0A/wL8AwABAAAAAP8A+wD9AQABAAH/AP8A/gAAAAAA/wQAAf8E/gQAAP8D/wAAAf4E/wIAAv8B/wL/AP4E/wH/Af8E/wIAAAABAAEAAQAA/wAAAfwE/AH+AAAA/gD+A/8AAAD+Bf8AAAMAAf0B/wAAAf8B/wEAAAAC/QEAA/8A/QD7AP4B/wL7Av8A/gL/BAAAAAAAAAAD/wMAAP8C/wEAAP8FAAH+APwA/gD+Af8A/wD+AP0B/gH6AQAAAAD+AAAA/wAAAP8B/AL/AfgCAAD+Af8CAAD/Af4E/wAAAQACAAEAAf8E/wD7AAAFAAEAAvwB/wH9AgAB/wL9AP8F/gL+Af0AAAT/AQAB/wIAAv8AAAAAAP8BAAAAAP0FAAEAAQAB/wD+AgAC/gAABf8AAAEAAQAA/QH+AAAE/wH+AAAYAAEABP0BAAIAAQAC/wD9Af4A/gMAAv4A/wL/

## Metadata
- source: specs-v2/domains/distillation/PROCESS.md
- weight: 1.00

