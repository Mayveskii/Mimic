package mcp

import (
	"math"
	"testing"

	"github.com/Mayveskii/Mimic/internal/cgo"
	"github.com/Mayveskii/Mimic/internal/mesh"
)

// TestHeadFastPathParity locks the semantics of the C-core fast scan in
// AdviseStep: for the same query the fast path (slots.bin) and the registry
// text-native loop must select the SAME top slot and report the SAME raw
// similarity, so swapping the substrate never changes the verdict.
func TestHeadFastPathParity(t *testing.T) {
	if err := cgo.Init(); err != nil {
		t.Fatalf("cgo init: %v", err)
	}
	defer cgo.Shutdown()

	reg := mesh.NewRegistry()
	if err := reg.LoadAllGraphs("../../data/mesh/graphs"); err != nil {
		t.Fatalf("load graphs/text slots: %v", err)
	}
	if reg.TextSlotCount() == 0 {
		t.Skip("no text-native slots — fast path inactive")
	}

	head := NewHead(reg)
	head.SetSlotsPath("../../data/mesh/slots.bin")

	queries := []string{
		"verify reward formula",
		"http request health check",
		"git commit workflow",
	}
	for _, q := range queries {
		fast, ok := head.fastScan(q, 3)
		if !ok {
			t.Fatalf("fastScan unavailable for %q (slots.bin missing?)", q)
		}
		slow, err := reg.Query(q, 3, func(text string) [384]int8 {
			emb, err := cgo.EmbedLocalInt8(text)
			if err != nil {
				return [384]int8{}
			}
			return emb
		}, nil, nil)
		if err != nil {
			t.Fatalf("registry query %q: %v", q, err)
		}
		if len(slow.Results) == 0 {
			t.Fatalf("registry returned no results for %q", q)
		}
		if fast[0].Slot.ID != slow.Results[0].Slot.ID {
			t.Errorf("%q: fast top %q != slow top %q", q, fast[0].Slot.ID, slow.Results[0].Slot.ID)
		}
		if math.Abs(fast[0].Similarity-slow.Results[0].Similarity) > 1e-6 {
			t.Errorf("%q: fast weighted %.6f != slow weighted %.6f", q, fast[0].Similarity, slow.Results[0].Similarity)
		}
	}
}
