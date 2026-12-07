package cgo

import (
	"encoding/json"
	"fmt"
)

// SugarthrillCandidate is one hit from the allstartz C-core memory scan
// (OP_SUGARTHRILL, 0xC6). Mirrors the JSON exec_sugarthrill emits per candidate.
type SugarthrillCandidate struct {
	Slot  int     `json:"slot"`  // slot index in slots.bin
	Score float64 `json:"score"` // raw weighted cosine (sim*weight, big-endian weight)
	Sugar float64 `json:"sugar"` // runtime reinforcement (starweight), 0 on read-only mount
	Bias  int     `json:"bias"`  // int8 logit bias derived from combined score (0..64)
	Flags uint    `json:"flags"` // 2 = VERIFIED (slot has a text payload)
	Off   uint    `json:"off"`   // text-pool offset (bytes from text_start)
	Len   uint    `json:"len"`   // text payload length
	Text  string  `json:"text"`  // escaped text snippet (<=96 bytes)
}

// SugarthrillResult is the full OP_SUGARTHRILL output.
type SugarthrillResult struct {
	Status     string                 `json:"status"`
	SlotCount  uint                   `json:"slot_count"` // total slots in the mounted mesh
	Topk       int                    `json:"topk"`
	Returned   int                    `json:"returned"`
	Candidates []SugarthrillCandidate `json:"candidates"`
}

// SugarthrillScan is the C fast-path known-area lookup over a compiled slots.bin
// (MCSK). It mmap-mounts the mesh (no copy), embeds `text` to int8[384] via the
// same deterministic in-memory embedder the Go registry uses (so query and stored
// slots live in one space), cosine-scans every slot (weighted sim*weight), and
// returns the top BrainCandidates. Read-only and safe (OP_FLAG_SAFE|READONLY|MEMORY).
//
// token_id is deliberately left unmapped (-1) in the C core: binding slot-sugar to a
// vocabulary token is the colibri tokenizer-adapter layer's job (fork adapter injects
// the sparse int8 bias into the sampler's logit row), not the C core's. This wrapper
// is the programmatic entry point the Head uses to accelerate over the rich runtime
// mesh (842,505 slots) alongside the Go text-native registry — augment, not replace.
func SugarthrillScan(slotsPath, text string, topk int) (*SugarthrillResult, error) {
	if slotsPath == "" {
		return nil, fmt.Errorf("sugarthrill: slots_path is required")
	}
	if text == "" {
		return nil, fmt.Errorf("sugarthrill: query text is required")
	}
	if topk <= 0 || topk > 64 { // cosine_scan_topk caps at 64
		topk = 5
	}
	cr, err := ExecuteChain([]Packet{
		{Opcode: "SUGARTHRILL", Args: map[string]interface{}{
			"slots_path": slotsPath,
			"text":       text,
			"topk":       topk,
		}},
	}, 1000.0, 1000.0)
	if err != nil {
		return nil, fmt.Errorf("sugarthrill failed: %v (code=%d %s)", err, cr.ErrorCode, cr.ErrorMessage)
	}
	if cr.Result == "" {
		return nil, fmt.Errorf("sugarthrill: empty result")
	}
	var out SugarthrillResult
	if err := json.Unmarshal([]byte(cr.Result), &out); err != nil {
		return nil, fmt.Errorf("sugarthrill decode: %w", err)
	}
	if out.Status != "success" {
		return &out, fmt.Errorf("sugarthrill: status=%q", out.Status)
	}
	return &out, nil
}
