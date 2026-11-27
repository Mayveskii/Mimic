# Slot: c19f140615cf9bfdefbe9fbf
## Domain
ai

## Invariant
Mesh Performance & Scaling — Mimic v0.3

## Context
### Phase 1: Qdrant as Primary (Immediate)

**Action:** Swap priority — qdrant first, local mesh as offline cache.

```go
// New Query() logic:
1. Embed query → float32[384]
2. Qdrant search (HNSW, ef=128) → top 20 in 10-30ms
3. Filter by threshold, format results
4. IF qdrant unavailable: fall back to local mesh
```

**Benefits:**
- Sub-50ms search at 1M+ vectors
- No local RAM growth (qdrant handles it)
- Consistent float32 similarity (no int8 quantization loss)

**Cost:** Qdrant RAM ~2GB for 1M vectors.

### Phase 2: Quantized HNSW in Mimic (Month 2-3)

**Action:** Replace brute-force with go-hnsw or similar.

```
Library: github.com/byron-janrain/go-hnsw (pure Go)
Parameters: M=16, efConstruction=200, efSearch=128
Index size: ~200MB for 1M vectors (vs 1.9GB now)
Build time: ~5 minutes for 1M vectors
Query time: < 5ms
```

**Benefits:**
- No network dependency for search
- Sub-5ms latency
- Fits on edge devices

**Implementation:**
```go
// internal/mesh/hnsw_index.go
type HNSWIndex struct {
    index *hnsw.HnswIndex
    ids   []string // slot IDs parallel to vectors
}

func (idx *HNSWIndex) Search(query []float32, k int) []SearchResult {

## Embedding
AQABAAMAAAAC/wD9AfsC/wEAAP0CAAAAAf8BAAL/Af0A/wAAAQAE/QMAAAAAAAT+Af0AAAAAAAAAAAIAAP8B/wH+Af8AAAEAAP8A/wL/AQAB/gEAAP8E/wAAAf4A/wMAAP8A/gH+BAAAAAEAAP4B/gEAAAAAAAX/Av8DAAD+AAABAAAAAf8B/QEAAQABAAH/AP4DAAAAAv4AAAAAAAADAAAAAAAAAAD+AP4CAAAAAQABAAEABAAAAAL+AP8DAAD/AQAC/wEAAf8A/wD/AAABAAL/AQAA/wQAAf4A/wD7AAAA/wAAAP8A/QAAAAABAAEAAAAC/wD/A/4B/wL/AP4B/QD/AQAAAAAAAv8B/QD/AP8B/QH7AAAA/wAAAP8E/wEAAAAA/wD+AAADAAEAAAAA+wEAAv8B/gEAAQAA/wT/AP0CAAEAAgAAAAP+A/4AAAYAAgAAAAIAAAAA/wAAAAAD/wAAAP0YAAEAAf4AAAT/AP8AAAEAAgADAAEAAAAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/docs/architecture/MESH_PERFORMANCE.md
- weight: 1.00

