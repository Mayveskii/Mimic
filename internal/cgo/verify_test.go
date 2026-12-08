package cgo

import (
	"encoding/binary"
	"encoding/json"
	"math"
	"os"
	"os/exec"
	"path/filepath"
	"strings"
	"sync"
	"testing"
)

// TestVerifyStatePersistThroughBridge covers the ADR-0014 wiring end-to-end
// through the cgo bridge: EXACT/REJECT verdicts from OP_VERIFY_STATE via the
// MCP fast path (PacketFromToolCall -> ExecuteChainAllow), the float-arg fix
// (integral logprob travels as ARG_TYPE_INT, fractional as ARG_TYPE_FLOAT --
// both must reach vo_arg_flt), starweight persistence to the sugar file, and
// cross-call survival of earlier charges.

var (
	initOnce sync.Once
	initErr  error
)

func ensureInit(t *testing.T) {
	t.Helper()
	initOnce.Do(func() { initErr = Init() })
	if initErr != nil {
		t.Fatalf("cgo init: %v", initErr)
	}
}

// writeSyntheticSlots lays down the same MCSK mesh the C tests use: 24B
// header ('MCSK' | u32be ver | u64be n_slots | u64be text_start), then n
// slots of 400B (int8 vec[384] | u32be off | u32be len | f64be weight).
func writeSyntheticSlots(t *testing.T, path string) {
	t.Helper()
	const nSlots, stride, header = 3, 400, 24
	buf := make([]byte, header+nSlots*stride+nSlots*5)
	binary.BigEndian.PutUint32(buf[0:4], 0x4D43534B) // "MCSK"
	binary.BigEndian.PutUint32(buf[4:8], 2)
	binary.BigEndian.PutUint64(buf[8:16], nSlots)
	binary.BigEndian.PutUint64(buf[16:24], uint64(header+nSlots*stride))
	weights := []float64{2.0, 0.5, 1.5}
	texts := []string{"AAAAA", "BBBBB", "CCCCC"}
	for i := 0; i < nSlots; i++ {
		off := header + i*stride
		var fill byte = 1
		if i == 1 {
			fill = 0
		}
		for j := 0; j < 384; j++ {
			buf[off+j] = fill
		}
		binary.BigEndian.PutUint32(buf[off+384:off+388], uint32(i*5))
		binary.BigEndian.PutUint32(buf[off+388:off+392], 5)
		binary.BigEndian.PutUint64(buf[off+392:off+400], math.Float64bits(weights[i]))
		copy(buf[header+nSlots*stride+i*5:], texts[i])
	}
	if err := os.WriteFile(path, buf, 0o644); err != nil {
		t.Fatalf("write slots: %v", err)
	}
}

type verifyResult struct {
	Status      string  `json:"status"`
	Verdict     uint32  `json:"verdict"`
	RewardDelta float64 `json:"reward_delta"`
	Emitted     int32   `json:"emitted"`
	Expected    int32   `json:"expected"`
	Sugar       float64 `json:"sugar"`
}

func callVerify(t *testing.T, args map[string]interface{}) verifyResult {
	t.Helper()
	ensureInit(t)
	cr, err := ExecuteChainAllow([]Packet{{Opcode: "VERIFY_STATE", Args: args}}, 100000, 60000, true)
	if err != nil {
		t.Fatalf("ExecuteChainAllow: %v (code=%d %s)", err, cr.ErrorCode, cr.ErrorMessage)
	}
	var out verifyResult
	if err := json.Unmarshal([]byte(cr.Result), &out); err != nil {
		t.Fatalf("decode result %q: %v", cr.Result, err)
	}
	if out.Status != "success" {
		t.Fatalf("status=%q result=%q", out.Status, cr.Result)
	}
	return out
}

func readSugar(t *testing.T, path string, n int) []float32 {
	t.Helper()
	b, err := os.ReadFile(path)
	if err != nil {
		t.Fatalf("read sugar: %v", err)
	}
	if len(b) != n*4 {
		t.Fatalf("sugar file %d bytes, want %d", len(b), n*4)
	}
	out := make([]float32, n)
	for i := range out {
		out[i] = math.Float32frombits(binary.LittleEndian.Uint32(b[i*4 : i*4+4]))
	}
	return out
}

const eps = 1e-4

func TestVerifyStatePersistThroughBridge(t *testing.T) {
	dir := t.TempDir()
	slots := filepath.Join(dir, "slots.bin")
	sugar := filepath.Join(dir, "sugar.bin")
	writeSyntheticSlots(t, slots)

	// 1. EXACT with integral logprob 1.0 -> travels as ARG_TYPE_INT (the
	//    bridge float fix), vo_arg_flt accepts it: reward = 0.08*(0.5+0.5*1).
	r := callVerify(t, map[string]interface{}{
		"emitted_token": 42, "expected_token": 42, "matched_slot_idx": 0,
		"step_id": 1, "model_logprob": 1.0,
		"slots_path": slots, "sugar_path": sugar,
	})
	if r.Verdict != 2 {
		t.Errorf("verdict=%d want 2 (EXACT)", r.Verdict)
	}
	if math.Abs(r.RewardDelta-0.08) > eps {
		t.Errorf("reward_delta=%v want 0.08", r.RewardDelta)
	}
	if math.Abs(r.Sugar-0.08) > eps {
		t.Errorf("sugar=%v want 0.08", r.Sugar)
	}

	// 2. EXACT with fractional logprob 0.75 -> travels as ARG_TYPE_FLOAT via
	//    cgo_set_arg_float: reward = 0.08*(0.5+0.5*0.75) = 0.07; charge stacks.
	r = callVerify(t, map[string]interface{}{
		"emitted_token": 42, "expected_token": 42, "matched_slot_idx": 0,
		"step_id": 2, "model_logprob": 0.75,
		"slots_path": slots, "sugar_path": sugar,
	})
	if r.Verdict != 2 {
		t.Errorf("verdict=%d want 2 (EXACT)", r.Verdict)
	}
	if math.Abs(r.RewardDelta-0.07) > eps {
		t.Errorf("reward_delta=%v want 0.07 (fractional float path)", r.RewardDelta)
	}
	if math.Abs(r.Sugar-0.15) > eps {
		t.Errorf("sugar=%v want 0.15 (stacked)", r.Sugar)
	}

	// 3. REJECT on slot 1 (diverged): reward -0.02; slot0's charge survives.
	r = callVerify(t, map[string]interface{}{
		"emitted_token": 99, "expected_token": 42, "matched_slot_idx": 1,
		"step_id": 3, "model_logprob": 0.5,
		"slots_path": slots, "sugar_path": sugar,
	})
	if r.Verdict != 0 {
		t.Errorf("verdict=%d want 0 (REJECT)", r.Verdict)
	}
	if math.Abs(r.RewardDelta+0.02) > eps {
		t.Errorf("reward_delta=%v want -0.02", r.RewardDelta)
	}

	// 4. Persistence: the file holds the accumulated state across calls.
	got := readSugar(t, sugar, 3)
	if math.Abs(float64(got[0])-0.15) > eps {
		t.Errorf("sugar[0]=%v want 0.15 (persisted)", got[0])
	}
	if math.Abs(float64(got[1])+0.02) > eps {
		t.Errorf("sugar[1]=%v want -0.02 (demoted)", got[1])
	}
	if got[2] != 0 {
		t.Errorf("sugar[2]=%v want 0 (untouched)", got[2])
	}
}

// TestVerifyStateScalarWithoutPaths: the facade stays a pure in-memory scalar
// judgment without slots_path/sugar_path (no mount, no persistence) -- the
// pre-ADR-0014 behaviour must not regress.
func TestVerifyStateScalarWithoutPaths(t *testing.T) {
	ensureInit(t)
	r := callVerify(t, map[string]interface{}{
		"emitted_token": 7, "expected_token": 7, "matched_slot_idx": -1,
		"model_logprob": 0.5,
	})
	if r.Verdict != 2 {
		t.Errorf("verdict=%d want 2 (EXACT)", r.Verdict)
	}
	if math.Abs(r.RewardDelta-0.06) > eps {
		t.Errorf("reward_delta=%v want 0.06 (0.08*(0.5+0.25))", r.RewardDelta)
	}
	// no sugar field when nothing is mounted
	if r.Sugar != 0 {
		t.Errorf("sugar=%v want 0 (unmounted)", r.Sugar)
	}
}

// TestAgentBundleThroughBridge: the agent-bundle ops (ADR-0015) resolve by
// NAME through the bridge (the MCP fast path) and execute -- guards the
// g_opcode_names table + registration + encoding as one wiring.
func TestAgentBundleThroughBridge(t *testing.T) {
	ensureInit(t)
	dir := t.TempDir()

	// PREFIX_LEDGER: register + log + stats (overdog shape).
	pl := filepath.Join(dir, "prefix.txt")
	cr, err := ExecuteChainAllow([]Packet{{Opcode: "PREFIX_LEDGER", Args: map[string]interface{}{
		"path": pl, "mode": int64(0), "prefix_tokens": int64(4300),
	}}}, 100000, 60000, true)
	if err != nil || !strings.Contains(cr.Result, "\"mode\":\"register\"") {
		t.Fatalf("PREFIX_LEDGER register: err=%v result=%q", err, cr.Result)
	}
	cr, err = ExecuteChainAllow([]Packet{{Opcode: "PREFIX_LEDGER", Args: map[string]interface{}{
		"path": pl, "mode": int64(1), "prompt_tokens": int64(4964), "hit_tokens": int64(4300),
	}}}, 100000, 60000, true)
	if err != nil || !strings.Contains(cr.Result, "\"new_tokens\":664") {
		t.Fatalf("PREFIX_LEDGER log: err=%v result=%q", err, cr.Result)
	}
	cr, err = ExecuteChainAllow([]Packet{{Opcode: "PREFIX_LEDGER", Args: map[string]interface{}{
		"path": pl, "mode": int64(2), "rate_ms": float64(43.78),
	}}}, 100000, 60000, true)
	if err != nil || !strings.Contains(cr.Result, "\"ratio\":7.48") {
		t.Fatalf("PREFIX_LEDGER stats: err=%v result=%q", err, cr.Result)
	}

	// TASK_LEDGER: begin + step + end + stats.
	tl := filepath.Join(dir, "task.txt")
	for _, a := range []map[string]interface{}{
		{"path": tl, "mode": int64(0), "task": "t1", "steps": int64(5)},
		{"path": tl, "mode": int64(1), "task": "t1", "verdict": int64(2)},
		{"path": tl, "mode": int64(2), "task": "t1", "solved": int64(1)},
	} {
		if _, err := ExecuteChainAllow([]Packet{{Opcode: "TASK_LEDGER", Args: a}}, 100000, 60000, true); err != nil {
			t.Fatalf("TASK_LEDGER %v: %v", a, err)
		}
	}
	cr, err = ExecuteChainAllow([]Packet{{Opcode: "TASK_LEDGER", Args: map[string]interface{}{
		"path": tl, "mode": int64(3),
	}}}, 100000, 60000, true)
	if err != nil || !strings.Contains(cr.Result, "\"tasks\":1") || !strings.Contains(cr.Result, "\"solved\":1") {
		t.Fatalf("TASK_LEDGER stats: err=%v result=%q", err, cr.Result)
	}
}

// TestGitWorktreePatchThroughBridge: the agent-bundle git ops (ADR-0015)
// through the bridge with real git — worktree add(-b)/list + format-patch.
func TestGitWorktreePatchThroughBridge(t *testing.T) {
	ensureInit(t)
	dir := t.TempDir()
	repo := filepath.Join(dir, "repo")
	gitRun(t, dir, "init", "-q", "-b", "main", repo)
	gitRun(t, repo, "config", "user.email", "t@t.t")
	gitRun(t, repo, "config", "user.name", "t")
	if err := os.WriteFile(filepath.Join(repo, "f.txt"), []byte("hello\n"), 0o644); err != nil {
		t.Fatal(err)
	}
	gitRun(t, repo, "add", "-A")
	gitRun(t, repo, "commit", "-qm", "init")

	wt := filepath.Join(dir, "wt")
	cr, err := ExecuteChainAllow([]Packet{{Opcode: "GIT_WORKTREE", Args: map[string]interface{}{
		"dir": repo, "mode": int64(0), "path": wt, "branch": "task/bundle-test",
	}}}, 100000, 60000, true)
	if err != nil {
		t.Fatalf("GIT_WORKTREE add: %v (code=%d %s)", err, cr.ErrorCode, cr.ErrorMessage)
	}
	cr, err = ExecuteChainAllow([]Packet{{Opcode: "GIT_WORKTREE", Args: map[string]interface{}{
		"dir": repo, "mode": int64(1),
	}}}, 100000, 60000, true)
	if err != nil || !strings.Contains(cr.Result, wt) {
		t.Fatalf("GIT_WORKTREE list: err=%v result=%q", err, cr.Result)
	}
	cr, err = ExecuteChainAllow([]Packet{{Opcode: "GIT_PATCH", Args: map[string]interface{}{
		"dir": repo, "mode": int64(0), "rev": "task/bundle-test",
	}}}, 100000, 60000, true)
	if err != nil || !strings.Contains(cr.Result, "diff --git") {
		t.Fatalf("GIT_PATCH format: err=%v result=%q", err, cr.Result)
	}
}

func gitRun(t *testing.T, dir string, args ...string) {
	t.Helper()
	cmd := exec.Command("git", args...)
	cmd.Dir = dir
	if out, err := cmd.CombinedOutput(); err != nil {
		t.Fatalf("git %v: %v\n%s", args, err, out)
	}
}
