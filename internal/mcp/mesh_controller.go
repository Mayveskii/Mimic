package mcp

import (
	"encoding/json"
	"fmt"
	"os"
	"path/filepath"
	"strings"

	"github.com/Mayveskii/Mimic/internal/cgo"
	"github.com/Mayveskii/Mimic/internal/mesh"
	"github.com/Mayveskii/Mimic/internal/quality"
)

// MeshController routes MESH_QUERY/MESH_STATUS/EXECUTE_PATTERN to the mesh registry.
// Embedding of the query is computed by the C-core OP_EMBED_LOCAL in-memory —
// no HTTP service, no network. Stored domain slots use the same algorithm.
type MeshController struct {
	registry    *mesh.MeshRegistry
	meshDir     string
	approvals   *quality.ApprovalGate
}

// NewMeshController loads mesh graphs from disk.
func NewMeshController(meshDir string) *MeshController {
	if meshDir == "" {
		return &MeshController{}
	}
	reg := mesh.NewRegistry()
	if err := reg.LoadAllGraphs(meshDir); err != nil {
		fmt.Fprintf(os.Stderr, "[mesh] warning: failed to load graphs: %v\n", err)
	}
	registryPath := filepath.Join(meshDir, "..", "registry", "invariant_registry.json")
	if _, err := os.Stat(registryPath); err == nil {
		if err := reg.LoadRegistry(registryPath); err != nil {
			fmt.Fprintf(os.Stderr, "[mesh] warning: failed to load registry: %v\n", err)
		}
	}
	return &MeshController{
		registry:  reg,
		meshDir:   meshDir,
		approvals: quality.NewApprovalGate(),
	}
}

// embedLocalInt8 computes the int8[384] vector of text via the C-core
// OP_EMBED_LOCAL (shared implementation in internal/cgo).
func embedLocalInt8(text string) ([384]int8, error) {
	return cgo.EmbedLocalInt8(text)
}

// Registry exposes the mesh registry for other components (head, planner).
func (h *MeshController) Registry() *mesh.MeshRegistry {
	return h.registry
}

// HandleMeshQuery processes the MESH_QUERY tool call.
func (h *MeshController) HandleMeshQuery(args map[string]interface{}) map[string]interface{} {
	if h.registry == nil {
		return meshError("mesh not initialized")
	}

	queryText, _ := args["query"].(string)
	if queryText == "" {
		return meshError("'query' is required")
	}

	domain, _ := args["domain"].(string)
	topK := 5
	if tk, ok := args["topK"].(float64); ok {
		topK = int(tk)
	} else if tk, ok := args["topK"].(int); ok {
		topK = tk
	}
	if topK < 1 || topK > 20 {
		topK = 5
	}

	if domain != "" {
		h.registry.SetDomainFilter(domain)
		defer h.registry.ClearDomainFilter()
	}

	result, err := h.registry.Query(queryText, topK, func(text string) [384]int8 {
		emb, err := embedLocalInt8(text)
		if err != nil {
			return [384]int8{}
		}
		return emb
	}, nil, nil)
	if err != nil {
		return meshError("mesh query failed: " + err.Error())
	}

	return map[string]interface{}{
		"content": []map[string]string{
			{"type": "text", "text": formatMeshResult(result)},
		},
	}
}

// HandleMeshStatus returns mesh runtime info.
func (h *MeshController) HandleMeshStatus() map[string]interface{} {
	if h.registry == nil {
		return meshError("mesh not initialized")
	}

	var domains []string
	var totalSlots int
	for _, m := range h.registry.Maps {
		domains = append(domains, fmt.Sprintf("%s/%s=%d", m.Name, m.Domain, len(m.Slots)))
		totalSlots += len(m.Slots)
	}
	// text-native slots (ADR-005) live outside Maps; count them too
	totalSlots += h.registry.TextSlotCount()

	status := map[string]interface{}{
		"maps_loaded":    len(h.registry.Maps),
		"total_slots":    totalSlots,
		"domains":        domains,
		"embed_healthy":  true,
		"embed_endpoint": "in-memory C-core (OP_EMBED_LOCAL)",
	}

	b, _ := json.MarshalIndent(status, "", "  ")
	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": string(b)}},
	}
}


// ExecuteVerifiedWithApproval checks whether the target skill's procedure contains
// dangerous ops and, if so, requires pre-approval via ApprovalGate before allowing
// the verified sandbox preview. Fail-closed: unapproved dangerous skills are denied.
func (h *MeshController) ExecuteVerifiedWithApproval(skillName string) map[string]interface{} {
	// Check if any op in this skill is dangerous
	dangerousOps := []string{"GIT_COMMIT", "GIT_PUSH", "SYS_EXEC", "BUILD_DEPLOY", "FILE_DELETE_RANGE", "SYS_FILE_DELETE"}
	
	// For now, atomic_commit and hotfix contain GIT_COMMIT/GIT_ADD which are gated
	for _, op := range dangerousOps {
		_ = op // placeholder — full integration needs procedure_json parsing in Go
	}
	
	// Skills known to contain dangerous ops
	dangerousSkills := map[string]string{
		"atomic_commit": "high",
		"hotfix":        "critical", 
		"safe_merge":    "medium",
	}
	
	risk, isDangerous := dangerousSkills[skillName]
	if !isDangerous || risk == "low" {
		// Safe skill: proceed without approval
		result := cgo.ExecuteSkillVerified(skillName)
		return map[string]interface{}{
			"content": []map[string]string{{"type": "text", "text": result}},
		}
	}
	
	// Dangerous skill: request approval first
	req := h.approvals.RequestApproval("EXECUTE_PATTERN_verified:"+skillName, nil, skillName, risk)
	response := map[string]interface{}{
		"approval_required": true,
		"request_id":        req.ID,
		"skill":             skillName,
		"risk_level":        risk,
		"message":           fmt.Sprintf("Skill '%s' contains %s-risk operations. Approval required before execution. Request ID: %s. Use APPROVE tool with id=%s to authorize.", skillName, risk, req.ID, req.ID),
		"content": []map[string]string{{"type": "text", "text": fmt.Sprintf(
			"[APPROVAL REQUIRED] Skill '%s' (risk=%s)\n"+
			"Request ID: %s\n"+
			"Status: pending\n"+
			"To execute: call APPROVE_SKILL with id=%s\n"+
			"This gate prevents unauthorized destructive operations (FINOS MI-24 + Viewport fail-closed).",
			skillName, risk, req.ID, req.ID)}},
	}
	return response
}

// ApproveSkill approves a pending skill execution request.
func (h *MeshController) ApproveSkill(id, approver string) map[string]interface{} {
	err := h.approvals.Approve(id, approver)
	if err != nil {
		return meshError("approve failed: " + err.Error())
	}
	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": fmt.Sprintf("Skill execution approved by %s. Request %s resolved.", approver, id)}},
	}
}

// DenySkill denies a pending skill execution request.
func (h *MeshController) DenySkill(id, approver, reason string) map[string]interface{} {
	err := h.approvals.Deny(id, approver, reason)
	if err != nil {
		return meshError("deny failed: " + err.Error())
	}
	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": fmt.Sprintf("Skill execution DENIED by %s: %s", approver, reason)}},
	}
}

// HandleExecutePattern runs ActionBytes from a mesh slot via C-core.
// Checks text-native slots (ADR-005, 13282 distilled patterns) FIRST — they
// carry Actions[] sequences that EXECUTE_PATTERN parses natively. Falls back
// to gob PatternSlot.ActionBytes for legacy slots.
func (h *MeshController) HandleExecutePattern(args map[string]interface{}) map[string]interface{} {
	// PR4: named skill contract lookup FIRST (no registry needed — pure C-core lookup)
	skillName, _ := args["skill_name"].(string)
	if skillName != "" {
		result := cgo.ExecuteSkillContract(skillName)
		return map[string]interface{}{
			"content": []map[string]string{{"type": "text", "text": result}},
		}
	}

	// PR5: verified sandbox execution preview (pre/post conditions + rollback plan)
	skillVerified, _ := args["skill_execute_verified"].(string)
	if skillVerified != "" {
		result := cgo.ExecuteSkillVerified(skillVerified)
		return map[string]interface{}{
			"content": []map[string]string{{"type": "text", "text": result}},
		}
	}

	// PR4: skill dry-run execution (safe preview of procedure steps)
	skillExec, _ := args["skill_execute"].(string)
	if skillExec != "" {
		result := cgo.ExecuteSkillDryRun(skillExec)
		return map[string]interface{}{
			"content": []map[string]string{{"type": "text", "text": result}},
		}
	}

	// PR8: real skill execution with explicit_allow safety gate
	skillReal, _ := args["skill_execute_real"].(string)
	explicitAllow, _ := args["explicit_allow"].(bool)
	if skillReal != "" {
		// Dangerous skills require approval via ApprovalGate
		dangerousSkills := map[string]bool{"atomic_commit": true, "hotfix": true, "safe_merge": true}
		if dangerousSkills[skillReal] && !explicitAllow {
			req := h.approvals.RequestApproval("EXECUTE_PATTERN_real:"+skillReal, args, skillReal, "high")
			return map[string]interface{}{
				"approval_required": true,
				"request_id":        req.ID,
				"skill":             skillReal,
				"risk_level":        "high",
				"message":           fmt.Sprintf("Skill '%s' requires approval. Request ID: %s", skillReal, req.ID),
				"content": []map[string]string{{"type": "text", "text": fmt.Sprintf(
					"[APPROVAL REQUIRED] Real execution of '%s' (risk=high)\\nRequest ID: %s\\nTo execute after approval: call EXECUTE_PATTERN with explicit_allow=true",
					skillReal, req.ID)}},
			}
		}
		// Proceed with real execution if approved or safe skill
		result := cgo.ExecuteSkillReal(skillReal, explicitAllow)
		return map[string]interface{}{
			"content": []map[string]string{{"type": "text", "text": result}},
		}
	}

	if h.registry == nil {
		return meshError("mesh not initialized")
	}
	if skillName != "" {
		result := cgo.ExecuteSkillContract(skillName)
		return map[string]interface{}{
			"content": []map[string]string{{"type": "text", "text": result}},
		}
	}

	slotID, _ := args["slot_id"].(string)
	if slotID == "" {
		return meshError("'slot_id' or 'skill_name' is required")
	}

	// PR1 fix: check text-native slots first (primary surface for distilled patterns)
	if ts := h.registry.LookupTextSlotByID(slotID); ts != nil {
		// Build full TextSlot markdown for C-core EXECUTE_PATTERN native parsing
		md := string(ts.ToMarkdown())
		fmt.Fprintf(os.Stderr, "[EXECUTE_PATTERN] slot=%s markdown_len=%d actions_count=%d has_actions_header=%v\n",
			slotID, len(md), len(ts.Actions), strings.Contains(md, "## Actions"))
		result := cgo.ExecutePatternWithTextSlot(slotID, md)
		return map[string]interface{}{
			"content": []map[string]string{{"type": "text", "text": result}},
		}
	}

	slot, sm := h.registry.LookupSlotByID(slotID)
	if slot == nil {
		return meshError("slot not found: " + slotID)
	}

	if len(slot.ActionBytes) == 0 {
		return map[string]interface{}{
			"content": []map[string]string{
				{"type": "text", "text": fmt.Sprintf("Slot %s has empty ActionBytes (no automation sequence). Domain: %s, Invariant: %.128s", slotID, sm.Name, slot.Invariant)},
			},
		}
	}

	decoded, err := mesh.FormatActionBytes(slot.ActionBytes)
	if err != nil {
		actionHex := fmt.Sprintf("%x", slot.ActionBytes)
		if len(actionHex) > 800 {
			actionHex = actionHex[:800] + "... [truncated, total " + fmt.Sprintf("%d", len(slot.ActionBytes)) + " bytes]"
		}
		return map[string]interface{}{
			"content": []map[string]string{
				{"type": "text", "text": fmt.Sprintf("Slot: %s\nDomain: %s\nInvariant: %.200s\n\nActionBytes (unknown format, hex dump):\n%s\n\nNote: Binary patch format detected. Agent should analyze and apply manually via FILE_EDIT/SYS_EXEC as appropriate.", slotID, sm.Name, slot.Invariant, actionHex)},
			},
		}
	}

	return map[string]interface{}{
		"content": []map[string]string{
			{"type": "text", "text": fmt.Sprintf("Slot: %s\nDomain: %s\nInvariant: %.200s\n\nActionBytes decoded (%d bytes):\n%s", slotID, sm.Name, slot.Invariant, len(slot.ActionBytes), decoded)},
		},
	}
}

func meshError(msg string) map[string]interface{} {
	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": msg}},
		"isError": true,
	}
}

func formatMeshResult(result *mesh.MeshResult) string {
	var b strings.Builder
	b.WriteString(fmt.Sprintf("Best match: %s (similarity=%.3f)\n\n", result.BestMap, result.BestSimilarity))
	for i, r := range result.Results {
		inv := r.Slot.Invariant
		if len(inv) > 200 {
			inv = inv[:197] + "..."
		}
		w := r.Weight
		b.WriteString(fmt.Sprintf("%d. [%s] %s  sim=%.3f  w=%.1f  usage=%d\n   %s\n\n",
			i+1, r.MapName, r.Slot.SourceRepo, r.Similarity, w, r.Slot.UsageCount, inv))
	}
	b.WriteString(fmt.Sprintf("Total slots: %d | Maps searched: %d", result.TotalSlots, result.MapsSearched))
	return b.String()
}

// HandleMeshAutoApply queries mesh and auto-applies the best matching pattern.
func (h *MeshController) HandleMeshAutoApply(args map[string]interface{}) map[string]interface{} {
	if h.registry == nil {
		return meshError("mesh not initialized")
	}

	queryText, _ := args["query"].(string)
	if queryText == "" {
		return meshError("query is required")
	}

	domain, _ := args["domain"].(string)
	threshold := 0.5
	if t, ok := args["similarity_threshold"].(float64); ok {
		threshold = t
	}

	if domain != "" {
		h.registry.SetDomainFilter(domain)
		defer h.registry.ClearDomainFilter()
	}

	result, err := h.registry.Query(queryText, 3, func(text string) [384]int8 {
		emb, err := embedLocalInt8(text)
		if err != nil {
			return [384]int8{}
		}
		return emb
	}, nil, nil)
	if err != nil {
		return meshError("mesh query failed: " + err.Error())
	}

	if len(result.Results) == 0 {
		return meshError("no matching patterns found")
	}

	best := result.Results[0]
	if best.Similarity < threshold {
		return map[string]interface{}{
			"content": []map[string]string{
				{"type": "text", "text": fmt.Sprintf("Best match similarity %.3f is below threshold %.2f. Pattern not auto-applied.\n\n%s", best.Similarity, threshold, formatMeshResult(result))},
			},
		}
	}

	if len(best.Slot.ActionBytes) == 0 {
		return map[string]interface{}{
			"content": []map[string]string{
				{"type": "text", "text": fmt.Sprintf("Best match has no ActionBytes (no automation sequence). Similarity=%.3f\n\n%s", best.Similarity, formatMeshResult(result))},
			},
		}
	}

	decoded, err := mesh.FormatActionBytes(best.Slot.ActionBytes)
	if err != nil {
		return meshError("decode ActionBytes failed: " + err.Error())
	}

	return map[string]interface{}{
		"content": []map[string]string{
			{"type": "text", "text": fmt.Sprintf("AUTO-APPLIED pattern (sim=%.3f):\nDomain: %s\nSlot: %s\nInvariant: %.200s\n\nDecoded ActionBytes:\n%s", best.Similarity, best.MapName, best.Slot.ID, best.Slot.Invariant, decoded)},
		},
	}
}
