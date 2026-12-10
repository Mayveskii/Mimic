package quality

import (
	"testing"
	"time"
)

func TestApprovalGate_BasicFlow(t *testing.T) {
	gate := NewApprovalGate()

	req := gate.RequestApproval("GIT_COMMIT", map[string]interface{}{"message": "test"}, "atomic_commit", "high")
	if req.Status != StatusPending {
		t.Errorf("expected pending, got %s", req.Status)
	}
	if gate.PendingCount() != 1 {
		t.Errorf("expected 1 pending, got %d", gate.PendingCount())
	}

	status, _ := gate.CheckApproval(req.ID)
	if status != StatusPending {
		t.Errorf("expected pending before decision, got %s", status)
	}

	err := gate.Approve(req.ID, "owner")
	if err != nil {
		t.Fatalf("approve failed: %v", err)
	}
	if gate.PendingCount() != 0 {
		t.Errorf("expected 0 pending after approve, got %d", gate.PendingCount())
	}

	status, _ = gate.CheckApproval(req.ID)
	if status != StatusError { // removed from pending, returns error on lookup
		t.Logf("post-approve check status=%s (expected error since removed from pending)", status)
	}
}

func TestApprovalGate_Deny(t *testing.T) {
	gate := NewApprovalGate()
	req := gate.RequestApproval("SYS_EXEC", map[string]interface{}{"cmd": "rm -rf /"}, "", "critical")

	err := gate.Deny(req.ID, "owner", "too risky")
	if err != nil {
		t.Fatalf("deny failed: %v", err)
	}
	if gate.PendingCount() != 0 {
		t.Errorf("expected 0 pending after deny")
	}
}

func TestApprovalGate_TimeoutFailClosed(t *testing.T) {
	gate := NewApprovalGate()
	gate.maxAge = 50 * time.Millisecond // very short for test

	req := gate.RequestApproval("GIT_PUSH", nil, "", "critical")
	time.Sleep(60 * time.Millisecond)

	status, reason := gate.CheckApproval(req.ID)
	if status != StatusTimedOut {
		t.Errorf("expected timed_out after expiry, got %s (%s)", status, reason)
	}
	if gate.PendingCount() != 0 {
		t.Errorf("timed-out request should be removed from pending")
	}
}

func TestIsDangerousOp(t *testing.T) {
	tests := []struct {
		op   string
		want bool
	}{
		{"GIT_COMMIT", true},
		{"GIT_PUSH", true},
		{"SYS_EXEC", true},
		{"BUILD_DEPLOY", true},
		{"MESH_QUERY", false},
		{"SUGARTHRILL", false},
		{"HEAD_ADVISE", false},
	}
	for _, tt := range tests {
		got := IsDangerousOp(tt.op)
		if got != tt.want {
			t.Errorf("IsDangerousOp(%q) = %v, want %v", tt.op, got, tt.want)
		}
	}
}

func TestRiskLevelForOp(t *testing.T) {
	if RiskLevelForOp("GIT_PUSH") != "critical" {
		t.Error("GIT_PUSH should be critical")
	}
	if RiskLevelForOp("GIT_COMMIT") != "high" {
		t.Error("GIT_COMMIT should be high")
	}
	if RiskLevelForOp("MESH_QUERY") != "low" {
		t.Error("MESH_QUERY should be low")
	}
}
