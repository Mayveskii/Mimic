package mesh

import (
	"github.com/Mayveskii/Mimic/internal/cgo"
)

// fastTextScan runs the candidate search through the C-core sugarthrill scan
// over the compiled slots.bin (mmap, µs) instead of the Go linear loop over
// every text slot (ms). Semantics are identical to the text-native fallback:
// slots.bin slot indices address mr.textSlots directly (same loader, same
// lexical order — see TextSlotAt), ranking is raw*weight (no sugar path is
// passed, so reinforcement never pollutes the score), and callers that need
// raw similarity recompute it per returned candidate.
//
// Returns false when the fast path is unavailable (no slots.bin configured,
// empty registry, scan error, index drift) — callers fall back to the Go loop.
func (mr *MeshRegistry) FastTextScan(queryText string, topK int) ([]LookupResult, bool) {
	if mr.slotsPath == "" || mr.TextSlotCount() == 0 {
		return nil, false
	}
	st, err := cgo.SugarthrillScan(mr.slotsPath, queryText, topK)
	if err != nil || st == nil || len(st.Candidates) == 0 {
		return nil, false
	}
	emb, err := cgo.EmbedLocalInt8(queryText)
	if err != nil {
		return nil, false
	}
	results := make([]LookupResult, 0, len(st.Candidates))
	for _, c := range st.Candidates {
		ts := mr.TextSlotAt(c.Slot)
		if ts == nil { // index drift between slots.bin and text tree — refuse to invent
			return nil, false
		}
		raw := CosineSimilarityInt8(emb, ts.Embed)
		w := ts.Weight
		if w <= 0 {
			w = 1.0
		}
		results = append(results, LookupResult{
			Slot: PatternSlot{
				ID:        ts.ID,
				Invariant: ts.Invariant,
				DomainID:  ts.Domain,
				Task:      ts.Context,
			},
			Similarity: raw * w,
			MapName:    ts.Domain,
			Weight:     w,
		})
	}
	return results, true
}

// SetSlotsPath points the registry at the compiled slots.bin (MCSK) so Query
// can use the C-core fast scan instead of the Go linear text-slot loop.
// Optional: empty/absent keeps the Go fallback exactly as before.
func (mr *MeshRegistry) SetSlotsPath(path string) { mr.slotsPath = path }
