# Slot: dcdb5df85fb50b1d7f5d8a73
## Domain
specs

## Invariant
RAG Domain — Retrieval-Augmented Generation

## Context
3. Compute similarity: `batch_cosine_int8(query_vec, candidate_vecs)` → similarity scores.
4. Rank candidates by score.
5. Re-rank top-k by survival_index × z_density boost.
6. Return ranked list.

**Invariants:**
- RAG without survival signal = unverified. Every result carries survival_index.
- Re-ranking boost: survival_index × z_density applied to top-k.
- No result without at least one invariant.

**Result:**
```
status: "success"
retrieval_path: "semantic"
results: [
  {pattern: "rollback_on_failure", similarity: 0.92, survival: 0.85, z_density: 0.81},
  {pattern: "cleanupOnError", similarity: 0.87, survival: 0.78, z_density: 0.65}
]
```

---

## Principles From Sources

### embryo (pkg/rag/)

**Principles taken:**
- 5-signal hybrid: vector_similarity + keyword_match + domain_filter + survival_index + z_density.
- Weighted combination: [0.3, 0.2, 0.2, 0.15, 0.15].
- qdrant client for vector search.

**What Mimic does with them:**
5 signals combined for ranking. Survival and Z-density as explicit signals, not afterthoughts.

### graphify

**Principles taken:**
- IDF-weighted search: exact 1000x > prefix 100x > substring 1x.

## Embedding
AP8CAAEAA/wD/wH8Av4A/wD/AfwEAAD+AP8AAAAAAP4A/wEAAQADAAEAAP8CAAb+AAAA/AAAAgABAAEAAAAEAAD/AAAAAAMAAQAA/QEAAAACAAD/AP4DAAD9AgAAAAMAAwAB/wD+BgAA/QAAAAABAAAAAP8A/wUAAf4D/wL+AgAA/gEAA/4AAAD+AQAB/wIAAf8EAAX/AP0B/wD9Af8EAAAAAgABAAD7AAAB/wH+AP4BAAD+BAAAAAH+AP4BAAH+Av8D/wT9BP4E/wH/AP4A/AAAAAAC/gT8Af4B/gEAAP4B/wAAAPoA/wAAAQACAAMAAPYAAAD9Af8EAAH9Af8BAAAAAP4A/wAAAQAA/gAAAAAI/gAAAP4A/wL/AP8E/wMAAPwDAAH+AP4BAAEAAv8B/gH/AwAAAAAAAAAAAAMAAP8F/wD+AgAAAAD+AAABAAH/Bf8FAAD/AgAA/gH9A/4B/wMAAP4YAAH/AfoBAAEAAf8C/wH9AAAA/QMAAv4A/gD/

## Metadata
- source: specs-v2/domains/rag/PROCESS.md
- weight: 1.00

