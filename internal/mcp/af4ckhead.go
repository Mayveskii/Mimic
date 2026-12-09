package mcp

import (
	"encoding/json"
	"fmt"
	"strings"

	"github.com/Mayveskii/Mimic/internal/cgo"
	"github.com/Mayveskii/Mimic/internal/mesh"
)

// Head is the adapter between the model and the C-core/mesh substrate.
// On each step the model decides where to go; the head accelerates the known
// part: it embeds the current step, looks up the proven region in the mesh,
// and returns the best known move (weighted) plus a compact prefix the model
// can place into its state so generation starts from the known area instead of
// recomputing it. Nothing here invents moves — it serves what distillation
// already proved (survival-indexed slots).
type Head struct {
	registry  *mesh.MeshRegistry
	slotsPath string // optional slots.bin (MCSK) path — sugarthrill C fast-path augmentation (richer mesh)
}

// NewHead wires the head to the same mesh registry the controller uses.
func NewHead(reg *mesh.MeshRegistry) *Head {
	return &Head{registry: reg}
}

// SetSlotsPath points the head at a compiled slots.bin (MCSK) so AdviseStep can
// augment its candidate context with the C-core sugarthrill fast-path scan — a richer
// mesh (e.g. 842,505 runtime slots) than the Go text-native registry. Optional and
// strictly additive: when empty or the file is absent, the head behaves exactly as before
// (Go registry only). Acceptance never moves here — see sugarthrillMoves.
func (h *Head) SetSlotsPath(path string) {
	h.slotsPath = path
	if h.registry != nil {
		h.registry.SetSlotsPath(path) // same compiled mesh feeds the registry fast scan
	}
}

// sugarthrillMoves returns supplementary candidate context from the C-core sugarthrill
// scan over slots.bin. Augmentation only: these candidates are surfaced as proven-area
// context, but the acceptance decision (control_prefix vs unknown_step) stays with the Go
// registry's RAW-similarity floor — weight must not rescue a mismatched area, and the head
// never invents a "best" from the C scan alone. Returns nil when no slots.bin is configured.
func (h *Head) sugarthrillMoves(queryText string, topK int) []map[string]interface{} {
	if h.slotsPath == "" {
		return nil
	}
	st, err := cgo.SugarthrillScan(h.slotsPath, queryText, topK)
	if err != nil || st == nil || len(st.Candidates) == 0 {
		return nil
	}
	moves := make([]map[string]interface{}, 0, len(st.Candidates))
	for _, c := range st.Candidates {
		moves = append(moves, map[string]interface{}{
			"slot":           c.Slot,
			"source":         "sugarthrill_c",
			"invariant":      c.Text,
			"weighted_score": c.Score,
			"bias_int8":      c.Bias,
			"verified":       c.Flags&2 != 0,
		})
	}
	return moves
}

// fastScan runs the HEAD_ADVISE candidate search through the C-core sugarthrill
// scan over the compiled slots.bin (mmap, µs) instead of the Go linear loop over
// every text slot (ms). Semantics are identical to the registry text-native
// fallback: candidates map 1:1 to textSlots (same loader, same lexical order —
// see TextSlotAt), ranking is by raw*weight (sugar path is not passed here, so
// no reinforcement pollutes the score), and the acceptance floor below still
// uses RAW cosine recomputed exactly on the returned candidates. Returns false
// when the fast path is unavailable (no slots.bin, empty registry, scan error)
// and the caller falls back to the registry query unchanged.
func (h *Head) fastScan(queryText string, topK int) ([]mesh.LookupResult, bool) {
	if h.slotsPath == "" || h.registry == nil {
		return nil, false
	}
	return h.registry.FastTextScan(queryText, topK)
}

// AdviseStep returns the best known move for a step: embed → mesh top-k
// (ranks by similarity*weight) → recommendation + control prefix, but only
// when the best candidate clears the semantic acceptance threshold. Below the
// threshold the head refuses to invent: it says "unknown_step" and returns the
// candidates as context, leaving the decision to the model.
//
// Threshold is on RAW similarity (meaning match of the area), not on the
// weighted score — weight amplifies a matched area, it must not rescue a
// mismatched one.
func (h *Head) AdviseStep(queryText string, topK int, minSimilarity float64) (map[string]interface{}, error) {
	if h.registry == nil {
		return nil, fmt.Errorf("head: mesh not initialized")
	}
	if queryText == "" {
		return nil, fmt.Errorf("head: query is required")
	}
	if topK < 1 || topK > 10 {
		topK = 3
	}
	if minSimilarity <= 0 {
		minSimilarity = 0.45 // raw-similarity acceptance floor for a known area
	}

	var results []mesh.LookupResult
	fast := false
	if fr, ok := h.fastScan(queryText, topK); ok {
		results = fr // C-core scan over compiled slots.bin — the µs path
		fast = true
	} else {
		result, err := h.registry.Query(queryText, topK, func(text string) [384]int8 {
			emb, err := cgo.EmbedLocalInt8(text)
			if err != nil {
				return [384]int8{}
			}
			return emb
		}, nil, nil)
		if err != nil {
			return nil, err
		}
		results = result.Results
	}
	if len(results) == 0 {
		return map[string]interface{}{
			"recommendation": "unknown_step",
			"reason":         "no proven slot in the Go text registry for this step — compute it (C-mesh candidates, if any, are listed in moves)",
			"similarity":     0,
			"moves":          h.sugarthrillMoves(queryText, topK),
		}, nil
	}

	moves := make([]map[string]interface{}, 0, len(results))
	for _, r := range results {
		inv := r.Slot.Invariant
		if len(inv) > 160 {
			inv = inv[:157] + "..."
		}
		moves = append(moves, map[string]interface{}{
			"slot":           r.Slot.ID,
			"domain":         r.MapName,
			"invariant":      inv,
			"similarity":     r.Similarity,
			"weight":         r.Weight,
			"weighted_score": r.Similarity * r.Weight,
		})
	}

	// Augment candidate context with the C-core sugarthrill fast-path (richer slots.bin
	// mesh). Supplementary only — and skipped when the fast path already produced the
	// moves from the same scan (no double-reporting of identical slots).
	if !fast {
		moves = append(moves, h.sugarthrillMoves(queryText, topK)...)
	}

	// Best move = top slot by weighted similarity (good attracts good).
	best := results[0]

	// Raw similarity of the area. In the text-native fallback the registry
	// reports Weighted = CosineSim * Weight, so raw = reported / weight.
	rawSim := best.Similarity
	if best.Weight > 0 {
		rawSim = best.Similarity / best.Weight
	}

	// P1 relevance guard (EffectMem "verify applicability + guard constraints"):
	// a known path must be HIGH-confidence, not merely above the base floor. A
	// moderate match is a side-theme risk — the head must not present it as proven;
	// route it to research (Exa bridge) to fetch+distill the relevant trajectory.
	const highConfidence = 0.78
	relevance := "low"
	if rawSim >= highConfidence {
		relevance = "high"
	} else if rawSim >= minSimilarity {
		relevance = "moderate"
	}
	if relevance != "high" {
		reason := fmt.Sprintf("no proven trajectory in the mesh (raw sim %.3f < floor %.2f) — the model computes this step, or requests research if it genuinely needs it", rawSim, minSimilarity)
		if relevance == "moderate" {
			reason = fmt.Sprintf("moderate relevance (raw sim %.3f ≥ floor %.2f, < high-confidence %.2f) — applicability UNVERIFIED, not a confident known path. The MODEL decides: use as context, verify applicability, or request research. The head does NOT auto-launch research (no pointless Exa calls).", rawSim, minSimilarity, highConfidence)
		}
		return map[string]interface{}{
			"recommendation":  "unknown_step",
			"reason":          reason,
			"similarity":      rawSim,
			"relevance":       relevance,
			"floor":           minSimilarity,
			"high_confidence": highConfidence,
			"model_decides":   true, // search/verify is the model's agentic call, not auto-launched by the head
			"moves":           moves,
		}, nil
	}

	prefix := best.Slot.Invariant
	if ctx := best.Slot.Task; len(ctx) > 0 && ctx != prefix {
		prefix = prefix + "\n" + ctx
	}
	if len(prefix) > 600 {
		prefix = prefix[:597] + "..."
	}

	return map[string]interface{}{
		"recommendation": best.Slot.Invariant,
		"slot":           best.Slot.ID,
		"domain":         best.MapName,
		"similarity":     rawSim,
		"weight":         best.Weight,
		"weighted_score": best.Similarity, // registry-reported = raw * weight
		"floor":          minSimilarity,
		"relevance":      "high", // P1 relevance guard: accepted known-path = high-confidence only
		"accepted":       true,
		"control_prefix": prefix, // insert into model state before generation
		"moves":          moves,
	}, nil
}

// HandleHeadAdvise processes the HEAD_ADVISE tool call.
func (h *Head) HandleHeadAdvise(args map[string]interface{}) map[string]interface{} {
	queryText, _ := args["query"].(string)
	topK := 3
	if tk, ok := args["topK"].(float64); ok {
		topK = int(tk)
	} else if tk, ok := args["topK"].(int); ok {
		topK = tk
	}
	minSim := 0.45
	if ms, ok := args["min_similarity"].(float64); ok {
		minSim = ms
	} else if ms, ok := args["minSimilarity"].(float64); ok {
		minSim = ms
	}

	out, err := h.AdviseStep(queryText, topK, minSim)
	if err != nil {
		return meshError("head advise failed: " + err.Error())
	}

	b, _ := json.MarshalIndent(out, "", "  ")
	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": string(b)}},
	}
}

// headPrefixToPrompt renders the control prefix as a compact prompt fragment
// so callers can see exactly what enters the model's state.
func (h *Head) headPrefixToPrompt(queryText string, topK int) string {
	out, err := h.AdviseStep(queryText, topK, 0.45)
	if err != nil {
		return err.Error()
	}
	var b strings.Builder
	if p, ok := out["control_prefix"].(string); ok {
		b.WriteString("Known domain context (retrieved by the head):\n")
		b.WriteString(p)
	}
	return b.String()
}

var _ = fmt.Sprintf // keep fmt for future rendering needs
