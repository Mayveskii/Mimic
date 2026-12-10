package cgo

import (
	"encoding/json"
	"testing"
)

// TestOrchestrator6Phase validates the 6-phase orchestrator pipeline from specs-v2.
func TestOrchestrator6Phase(t *testing.T) {
	if err := Init(); err != nil {
		t.Fatalf("cgo init: %v", err)
	}
	defer Shutdown()

	// Phase 1: CLASSIFY
	clsPkt, _ := PacketFromToolCall("ORCH_CLASSIFY", map[string]interface{}{
		"intent": "commit files to git repository",
	})
	cr, err := ExecuteChainAllow([]Packet{clsPkt}, 100000, 60000, true)
	if err != nil {
		t.Fatalf("classify failed: %v", err)
	}
	var clsData map[string]interface{}
	json.Unmarshal([]byte(cr.Result), &clsData)
	if clsData["domain"] != "git" {
		t.Errorf("expected domain=git, got %v", clsData["domain"])
	}
	if clsData["scenario"] != "atomic_commit" {
		t.Errorf("expected scenario=atomic_commit, got %v", clsData["scenario"])
	}

	// Phase 2: PLAN
	planPkt, _ := PacketFromToolCall("ORCH_PLAN", map[string]interface{}{
		"domain":   "git",
		"scenario": "atomic_commit",
	})
	pr, err := ExecuteChainAllow([]Packet{planPkt}, 100000, 60000, true)
	if err != nil {
		t.Fatalf("plan failed: %v", err)
	}
	var planData struct {
		Status string           `json:"status"`
		Plan   []map[string]any `json:"plan"`
		Tokens float32          `json:"tokens"`
		TimeUs float32          `json:"time_us"`
	}
	json.Unmarshal([]byte(pr.Result), &planData)
	if planData.Status != "planned" {
		t.Errorf("expected status=planned, got %v", planData.Status)
	}
	if len(planData.Plan) == 0 {
		t.Error("expected non-empty plan")
	}
	t.Logf("PLAN: %d steps, tokens=%.1f, time=%.0fus", len(planData.Plan), planData.Tokens, planData.TimeUs)

	// Phase 3-6 would validate/execute/respond but require actual file ops;
	// this test verifies classification and planning work correctly.
}
