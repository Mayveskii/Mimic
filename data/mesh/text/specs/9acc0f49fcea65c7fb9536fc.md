# Slot: 9acc0f49fcea65c7fb9536fc
## Domain
specs

## Invariant
RAG Domain — Retrieval-Augmented Generation

## Context
**Result:**
```
status: "success"
retrieval_path: "linear"
result: {
  pattern_name: "atomic_commit",
  survival_index: 0.85,
  z_density: 0.72,
  ...
}
```

---

### keyword_retrieval

**When to use:**  
Model knows keywords or invariant conditions but not exact pattern name.

**Goal:**  
Find all artifacts sharing the same invariants or keywords.

**Chain (semantically):**

1. Extract keywords from model query.
2. Compute invariant_hash from keywords.
3. Query: `si_query_state_hash(invariant_hash)`.
4. Return all artifacts with matching invariants.

**Invariants:**
- Results filtered by domain first.
- No result without survival_index.

**Result:**
```
status: "success"
retrieval_path: "keyword"
results: [artifact1, artifact2, ...]
```

---

### semantic_retrieval

**When to use:**  
Model expresses intent in natural language. No exact name known.

**Goal:**  
Find top-k most semantically similar patterns, re-ranked by proven quality.

**Chain (semantically):**

1. Quantize query: `int8_quantize(embed(query))` → int8 vector.
2. Filter by domain: `si_query_domain(domain)` → candidate slot set.

## Embedding
AQAB/gAAAP0EAAIAAgAA/AAABP8AAAAAAPwA/gAAAP8C/wIABv8A/gAAAAACAAEAAf8A/wH/AQAA/gD+AAABAAH/AAAAAAEAAQAB/QH/AAACAAD/APwC/wAABP4C/gEAAf0BAAD+AQAA/wAAAP0A/wAAAf8A/wAAAPwDAAP/AP8B/gD+Bv8AAAD8BAACAAIAAf8CAAMAAP8A/wL/AP4DAAIAAf8A/wH/AP8CAAD/AAAE/wEAA/8B/wEAAAACAAEABP8B/gH/AQAB/gD+Af4B/QAAAf8A/gL/AP8BAAEAAf0AAAL+AAAB/wAAAgABAAL/APwAAAH+Af4FAAL9AwABAAAAAv0A/wAAAQAAAAL/AP8FAAAAAP4A/wH7AP8A/wH+AP8DAAH/AP8CAAAAAgAB/AD+Af0CAAH/AAABAAEAAP4DAAD+AgAA/wAAAP4AAAD/BAACAAD/AQAB/AD/AAAC/wEAAP4YAAQAAvsA/wMAAf8BAAH9Av8C/wAAAwAB/QAA

## Metadata
- source: specs-v2/domains/rag/PROCESS.md
- weight: 1.00

