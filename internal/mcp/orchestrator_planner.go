package mcp

import (
	"encoding/json"
	"fmt"
	"os"
	"strings"

	"github.com/Mayveskii/Mimic/internal/orchestrator"
)

// Orchestrator handles PLAN_GENERATE and PLAN_EXECUTE MCP tools.
type Orchestrator struct {
	budget      orchestrator.CostEstimate
	head        *Head  // mesh grounding: best behavior in the task domain (plan-gap)
	patternsDir string // specs-v2/patterns — proven practice skeletons
}

func NewOrchestrator() *Orchestrator {
	return &Orchestrator{
		budget: orchestrator.CostEstimate{
			Tokens:  100000,
			TimeUs:  10000000,
			MemoryB: 1 << 30,
		},
	}
}

// HandleGeneratePlan returns a grounded "plan-gap" construction for a goal: the
// best known behavior in the task domain (via the head's mesh lookup), an honest
// gap statement (what is proven vs what must be computed), the proven practice
// skeletons, and an ordered plan that closes the gap.
//
// This is the one-plan-gap reasoning element: precise and complete about the
// incoming task, so the model reasons against a known path instead of
// re-deriving from scratch or drifting to an unrelated domain. Nothing here
// invents steps — proven moves come from distillation, the gap is derived from
// the real mesh relevance, and the plan skeleton references real patterns.
func (h *Orchestrator) HandleGeneratePlan(args map[string]interface{}) map[string]interface{} {
	goal, _ := args["goal"].(string)
	if goal == "" {
		return planErrorResponse("Error: 'goal' is required")
	}

	topK := 5
	if tk, ok := args["topK"].(float64); ok {
		topK = int(tk)
	} else if tk, ok := args["topK"].(int); ok {
		topK = tk
	}
	minSim := 0.45
	if ms, ok := args["min_similarity"].(float64); ok {
		minSim = ms
	}

	// 1. Mesh grounding — best behavior in the task domain (reuse Head.AdviseStep).
	// Errors tolerated: the construction is still returned (gap = uncovered) so the
	// tool always answers with a reasoning element.
	advise, adviseErr := h.headAdvise(goal, topK, minSim)

	// 2. Extract the real grounding fields (relevance / similarity / best move).
	relevance := "low"
	similarity := 0.0
	recommendation := "unknown_step"
	controlPrefix := ""
	groundingReason := ""
	var moves []map[string]interface{}
	if advise != nil {
		if v, ok := advise["relevance"].(string); ok {
			relevance = v
		}
		if v, ok := advise["similarity"].(float64); ok {
			similarity = v
		}
		if v, ok := advise["recommendation"].(string); ok {
			recommendation = v
		}
		if v, ok := advise["control_prefix"].(string); ok {
			controlPrefix = v
		}
		if v, ok := advise["reason"].(string); ok {
			groundingReason = v
		}
		if v, ok := advise["moves"].([]map[string]interface{}); ok {
			moves = v
		}
	}

	// 3. Gap — honest derivation from the actual mesh relevance (no invented numbers).
	gapStatus, gapStatement := deriveGap(relevance, similarity, minSim)

	// 4. Plan skeleton — derived from gap status; references real proven patterns.
	planSteps := buildPlanSkeleton(gapStatus)

	// 5. Proven practices — real pattern skeletons from specs-v2/patterns.
	patterns := h.loadProvenPatterns()

	// 6. reasoning_element — anchor reasoning to the task (anti-tangent).
	reasoning := buildReasoningElement(goal, recommendation, relevance, similarity, gapStatus, gapStatement, planSteps)

	construction := map[string]interface{}{
		"plan_id": fmt.Sprintf("plan-%d", os.Getpid()),
		"goal":    goal,
		"best_known_path": map[string]interface{}{
			"recommendation": recommendation,
			"relevance":      relevance,
			"similarity":     similarity,
			"control_prefix": controlPrefix,
			"proven_moves":   moves,
		},
		"gap": map[string]interface{}{
			"status":    gapStatus,
			"statement": gapStatement,
		},
		"proven_patterns":   patterns,
		"plan":              planSteps,
		"reasoning_element": reasoning,
	}
	if groundingReason != "" {
		construction["grounding_reason"] = groundingReason
	}
	if adviseErr != nil {
		construction["grounding_note"] = fmt.Sprintf("mesh grounding unavailable (%v) — gap reported as uncovered", adviseErr)
	}

	out, err := json.MarshalIndent(construction, "", "  ")
	if err != nil {
		return planErrorResponse(fmt.Sprintf("Error encoding construction: %v", err))
	}
	return map[string]interface{}{
		"content": []map[string]string{
			{"type": "text", "text": string(out)},
		},
	}
}

// headAdvise wraps Head.AdviseStep, tolerating an unwired head.
func (h *Orchestrator) headAdvise(goal string, topK int, minSim float64) (map[string]interface{}, error) {
	if h.head == nil {
		return nil, fmt.Errorf("head not wired")
	}
	return h.head.AdviseStep(goal, topK, minSim)
}

// deriveGap turns the real mesh relevance into an honest gap statement.
func deriveGap(relevance string, similarity, minSim float64) (status, statement string) {
	switch relevance {
	case "high":
		return "covered", fmt.Sprintf(
			"a proven trajectory covers this area (raw similarity %.3f >= high-confidence floor); gap = instantiate the known move for this exact task and verify the outcome",
			similarity)
	case "moderate":
		return "partial", fmt.Sprintf(
			"no high-confidence trajectory (raw similarity %.3f is between the acceptance floor %.2f and the high-confidence floor); gap = verify applicability, then compute only the delta the known path does not cover",
			similarity, minSim)
	default:
		return "uncovered", fmt.Sprintf(
			"no proven trajectory in the mesh (raw similarity %.3f below the floor %.2f); gap = compute this step from first principles — request research only if the task genuinely needs it",
			similarity, minSim)
	}
}

// buildPlanSkeleton returns an ordered plan that closes the gap, referencing the
// real proven patterns (build_and_test, atomic_commit) — not invented steps.
func buildPlanSkeleton(gapStatus string) []string {
	applyKnown := "apply the known move (control_prefix) and instantiate it for this task"
	compute := "compute this step (no proven trajectory to lean on)"
	distill := "distill the resolved trajectory back into the mesh so the known space grows"
	test := "build_and_test (proven pattern): compile, then run the relevant tests"
	commit := "atomic_commit (proven pattern): git status -> diff -> add (explicit files) -> commit"
	verify := "verify the outcome against the task (target-state check)"

	switch gapStatus {
	case "covered":
		return []string{applyKnown, test, commit, verify}
	case "partial":
		return []string{
			"verify applicability of the moderate match before trusting it",
			compute + " — only the delta the known path does not cover",
			test, commit, distill,
		}
	default:
		return []string{compute, test, commit, distill, verify}
	}
}

// buildReasoningElement produces a precise, complete statement about the task
// that anchors the model's reasoning to the known path and the gap — the
// anti-tangent element: reason about THIS task, not an unrelated domain.
func buildReasoningElement(goal, recommendation, relevance string, similarity float64, gapStatus, gapStatement string, plan []string) string {
	var b strings.Builder
	fmt.Fprintf(&b, "TASK: %s\n", goal)
	fmt.Fprintf(&b, "BEST KNOWN BEHAVIOR: %s (relevance=%s, raw similarity=%.3f)\n", recommendation, relevance, similarity)
	fmt.Fprintf(&b, "GAP [%s]: %s\n", gapStatus, gapStatement)
	b.WriteString("PLAN TO CLOSE THE GAP:\n")
	for i, s := range plan {
		fmt.Fprintf(&b, "  %d. %s\n", i+1, s)
	}
	b.WriteString("REASONING CONSTRAINT: stay on this task and its known path / gap. " +
		"Do not drift to unrelated domains or re-derive what the mesh already proves. " +
		"One shot: produce the patch / solution for this task.\n")
	return b.String()
}

// loadProvenPatterns reads the real pattern skeleton names from specs-v2/patterns.
// Additive: returns nil when the dir is unwired or missing (no behaviour change).
func (h *Orchestrator) loadProvenPatterns() []string {
	if h.patternsDir == "" {
		return nil
	}
	entries, err := os.ReadDir(h.patternsDir)
	if err != nil {
		return nil
	}
	names := make([]string, 0, len(entries))
	for _, e := range entries {
		if e.IsDir() || !strings.HasSuffix(e.Name(), ".md") {
			continue
		}
		names = append(names, strings.TrimSuffix(e.Name(), ".md"))
	}
	return names
}

func planErrorResponse(text string) map[string]interface{} {
	return map[string]interface{}{
		"content": []map[string]string{
			{"type": "text", "text": text},
		},
		"isError": true,
	}
}
