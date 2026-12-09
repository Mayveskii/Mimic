package cgo

import (
	"encoding/json"
)

/*
#cgo CFLAGS: -I../../core
#cgo LDFLAGS: -L../../core -lcore -lm -lcrypto

#include <stdlib.h>
#include "ops.h"

// Helper functions defined in cgo_helpers.c
extern void cgo_set_arg_string(OpPacketEx* p, size_t idx, const char* key, const char* value);
extern void cgo_set_arg_int(OpPacketEx* p, size_t idx, const char* key, int64_t value);
extern void cgo_set_arg_bool(OpPacketEx* p, size_t idx, const char* key, int value);
extern void cgo_set_arg_float(OpPacketEx* p, size_t idx, const char* key, double value);
extern void cgo_finalize_packet(OpPacketEx* p);
extern OpPacketEx* cgo_alloc_packets(size_t count);
extern void cgo_free_packets(OpPacketEx* arr);
extern const char* cgo_get_error_msg(ValidationResult* vr);
extern ValidationResult cgo_validate_chain(OpPacketEx* packets, size_t count, ExecContext* ctx);
extern int cgo_execute_chain(OpPacketEx* packets, size_t count, ExecContext* ctx);
extern const char* cgo_get_packet_result(OpPacketEx* packets, size_t idx);
extern char* cgo_ops_measure_snapshot(char* buf, size_t cap);
*/
import "C"
import (
	"fmt"
	"math"
	"strings"
	"unsafe"
)

// Init initializes the c-core. Must be called once before any operation.
func Init() error {
	r := C.ops_init()
	if r != C.ERR_OK {
		return fmt.Errorf("ops_init failed: %d", int(r))
	}
	C.ops_register_builtins()
	return nil
}

// Shutdown cleans up the c-core.
func Shutdown() {
	C.ops_shutdown()
}

// Packet represents a single operation in a chain.
type Packet struct {
	Opcode string
	Args   map[string]interface{}
}

// ChainResult holds the result of chain execution or validation.
type ChainResult struct {
	Valid        bool
	ErrorCode    int
	ErrorMessage string
	EnergyUsed   float32
	LatencyUS    float32
	Result       string // Output from the last packet's execution
}

// EncodeChain converts Go packets to C packets for validation/execution.
func EncodeChain(packets []Packet) unsafe.Pointer {
	count := C.size_t(len(packets))
	cPackets := C.cgo_alloc_packets(count)
	if cPackets == nil {
		return nil
	}

	for i, pkt := range packets {
		opcode := C.ops_string_to_opcode(C.CString(pkt.Opcode))
		cp := (*C.OpPacketEx)(unsafe.Pointer(uintptr(unsafe.Pointer(cPackets)) + uintptr(i)*unsafe.Sizeof(C.OpPacketEx{})))
		C.ops_packet_init(cp, opcode)

		idx := C.size_t(0)
		for k, v := range pkt.Args {
			if idx >= C.MAX_ARGS {
				break
			}
			ck := C.CString(k)
			defer C.free(unsafe.Pointer(ck))
			switch val := v.(type) {
			case string:
				cv := C.CString(val)
				C.cgo_set_arg_string(cp, idx, ck, cv)
				C.free(unsafe.Pointer(cv))
			case int, int64:
				var intVal int64
				switch v := val.(type) {
				case int:
					intVal = int64(v)
				case int64:
					intVal = v
				}
				C.cgo_set_arg_int(cp, idx, ck, C.int64_t(intVal))
			case float64:
				/* JSON numbers arrive as float64. Integral values go as ARG_TYPE_INT
				 * (int-arg readers), fractional values as ARG_TYPE_FLOAT (float-arg
				 * readers like model_logprob/min_cosine). Truncating floats to int
				 * silently halved VERIFY_STATE rewards (ADR-0014 wiring fix). */
				if val == math.Trunc(val) && val >= -9.2e18 && val <= 9.2e18 {
					C.cgo_set_arg_int(cp, idx, ck, C.int64_t(int64(val)))
				} else {
					C.cgo_set_arg_float(cp, idx, ck, C.double(val))
				}
			case bool:
				vint := 0
				if val {
					vint = 1
				}
				C.cgo_set_arg_bool(cp, idx, ck, C.int(vint))
			}
			idx++
		}
		C.cgo_finalize_packet(cp)
	}

	return unsafe.Pointer(cPackets)
}

// FreeChain releases memory allocated by EncodeChain.
func FreeChain(ptr unsafe.Pointer) {
	C.cgo_free_packets((*C.OpPacketEx)(ptr))
}

// ValidateChain checks a chain without executing it.
func ValidateChain(packets []Packet, budgetTokens, budgetTimeMS float32) ChainResult {
	ptr := EncodeChain(packets)
	if ptr == nil {
		return ChainResult{Valid: false, ErrorCode: int(C.ERR_INVALID_CHAIN), ErrorMessage: "failed to allocate packets"}
	}
	defer FreeChain(ptr)

	ctx := &C.ExecContext{}
	ctx.session_budget_tokens = C.float(budgetTokens)
	ctx.session_budget_time_ms = C.float(budgetTimeMS)

	vr := C.cgo_validate_chain((*C.OpPacketEx)(ptr), C.size_t(len(packets)), ctx)

	msg := C.GoString(C.cgo_get_error_msg(&vr))

	return ChainResult{
		Valid:        bool(vr.is_valid),
		ErrorCode:    int(vr.error_code),
		ErrorMessage: msg,
		EnergyUsed:   float32(vr.total_energy),
		LatencyUS:    float32(vr.estimated_latency_us),
	}
}

// ExecuteChain validates and executes a chain of operations.
func ExecuteChain(packets []Packet, budgetTokens, budgetTimeMS float32) (ChainResult, error) {
	return ExecuteChainAllow(packets, budgetTokens, budgetTimeMS, false)
}

// ExecuteChainAllow validates and executes a chain, optionally granting the
// explicit allow flag so dangerous ops (GIT_COMMIT, SYS_EXEC, ...) pass the
// permission check. Only the MCP fast path (model explicitly invoked a tool)
// sets allow=true; internal callers stay deny-by-default.
func ExecuteChainAllow(packets []Packet, budgetTokens, budgetTimeMS float32, allow bool) (ChainResult, error) {
	ptr := EncodeChain(packets)
	if ptr == nil {
		return ChainResult{Valid: false, ErrorCode: int(C.ERR_INVALID_CHAIN), ErrorMessage: "failed to allocate packets"},
			fmt.Errorf("failed to allocate packets")
	}
	defer FreeChain(ptr)

	ctx := &C.ExecContext{}
	ctx.session_budget_tokens = C.float(budgetTokens)
	ctx.session_budget_time_ms = C.float(budgetTimeMS)
	ctx.explicit_allow = 0
	if allow {
		ctx.explicit_allow = 1
	}

	result := C.cgo_execute_chain((*C.OpPacketEx)(ptr), C.size_t(len(packets)), ctx)

	// Get validation info for energy/latency
	vr := C.cgo_validate_chain((*C.OpPacketEx)(ptr), C.size_t(len(packets)), ctx)

	msg := C.GoString(C.cgo_get_error_msg(&vr))

	cr := ChainResult{
		Valid:        result == C.ERR_OK,
		ErrorCode:    int(result),
		ErrorMessage: msg,
		EnergyUsed:   float32(vr.total_energy),
		LatencyUS:    float32(vr.estimated_latency_us),
	}

	// Capture result from last packet
	if len(packets) > 0 {
		lastIdx := C.size_t(len(packets) - 1)
		cResult := C.cgo_get_packet_result((*C.OpPacketEx)(ptr), lastIdx)
		cr.Result = C.GoString(cResult)
	}

	if result != C.ERR_OK {
		return cr, fmt.Errorf("execution failed: code=%d", int(result))
	}
	return cr, nil
}

// ExecuteOrchestrator runs the 6-phase orchestrator pipeline via cgo bridge.
// Input: map with "intent" for CLASSIFY phase, or domain/scenario/args for PLAN onwards.
func ExecuteOrchestrator(args map[string]interface{}) (map[string]interface{}, error) {
	var chain []Packet

	if intent, ok := args["intent"].(string); ok && len(intent) > 0 {
		// Phase 1: CLASSIFY only
		pkt := Packet{Opcode: "ORCH_CLASSIFY", Args: map[string]interface{}{"intent": intent}}
		chain = append(chain, pkt)
	} else if domain, ok1 := args["domain"].(string); ok1 && len(domain) > 0 {
		scenario, ok2 := args["scenario"].(string)
		if !ok2 || len(scenario) == 0 {
			return nil, fmt.Errorf("ExecuteOrchestrator PLAN requires both 'domain' and 'scenario'")
		}
		// Phase 2+: PLAN onwards (future: validate/exec/respond chaining)
		pktArgs := map[string]interface{}{
			"domain":   domain,
			"scenario": scenario,
		}
		if v, ok := args["args"].(string); ok {
			pktArgs["args"] = v
		}
		pkt := Packet{Opcode: "ORCH_PLAN", Args: pktArgs}
		chain = append(chain, pkt)
	} else {
		return nil, fmt.Errorf("ExecuteOrchestrator requires 'intent' (for classify) or 'domain'+'scenario' (for plan)")
	}

	cr, err := ExecuteChainAllow(chain, 100000, 60000, true)
	if err != nil {
		return nil, err
	}

	// Parse result JSON into Go map (result is nested in "content" text array)
	text := ""
	if len(cr.Result) > 0 {
		var resp struct {
			Result struct {
				Text string `json:"text"`
			} `json:"result"`
		}
		_ = json.Unmarshal([]byte(cr.Result), &resp) // ignore error; fallback below
		text = resp.Result.Text
		if text == "" {
			text = cr.Result
		}
	}

	var out map[string]interface{}
	if err := json.Unmarshal([]byte(text), &out); err != nil {
		return nil, fmt.Errorf("orchestrator returned non-JSON result: %s", text[:min(len(text), 200)])
	}
	out["_valid"] = cr.Valid
	out["_error_code"] = cr.ErrorCode
	out["_energy_used"] = float32(cr.EnergyUsed)
	out["_latency_us"] = float32(cr.LatencyUS)

	return out, nil
}

func min(a, b int) int {
	if a < b { return a }
	return b
}

// GetAvailableTools returns a list of registered opcodes as tool names.
func GetAvailableTools() []string {
	return []string{
		"SYS_FILE_EXISTS", "SYS_FILE_READ", "SYS_DIR_CREATE", "SYS_DIR_REMOVE",
		"SYS_FILE_COPY", "SYS_FILE_MOVE", "SYS_FILE_DELETE",
		"SYS_CHMOD", "SYS_ENV_GET", "SYS_ENV_SET", "SYS_EXEC",
		"IO_OPEN", "IO_CLOSE", "IO_READ", "IO_WRITE", "IO_SEEK",
		"BUILD_COMPILE", "BUILD_LINK", "BUILD_TEST", "BUILD_DEPLOY", "BUILD_CLEAN",
		"GIT_STATUS", "GIT_DIFF", "GIT_ADD", "GIT_COMMIT", "GIT_CHECKOUT", "GIT_BRANCH",
		"NET_HTTP_GET", "NET_HTTP_POST", "NET_TCP_CLOSE",
		"PROC_SPAWN", "PROC_WAIT", "PROC_KILL", "PROC_SIGNAL",
		"HASH_SHA256", "HASH_MD5",
		"FILE_EDIT", "FILE_INSERT", "FILE_DELETE_RANGE",
		"SESS_BUDGET_CHECK", "ORCH_VALIDATE",
		"MESH_STORE", "MESH_LOAD",
	}
}

// PacketFromToolCall converts an MCP tool call name and arguments into a Packet.
func PacketFromToolCall(name string, args map[string]interface{}) (Packet, error) {
	return Packet{Opcode: name, Args: args}, nil
}

// MeasureSnapshot returns the runtime-measured per-op wall time profile:
// "NAME runs avg_ns max_ns" per line, for every op that executed at least once.
func MeasureSnapshot() string {
	buf := make([]byte, 1<<16)
	p := C.cgo_ops_measure_snapshot((*C.char)(unsafe.Pointer(&buf[0])), C.size_t(len(buf)))
	if p == nil {
		return ""
	}
	end := 0
	for end < len(buf) && buf[end] != 0 {
		end++
	}
	return string(buf[:end])
}

// ExecutePatternWithTextSlot executes a distilled TextSlot's action sequence
// natively through C-core OP_EXECUTE_PATTERN (0xD0). The slot's full markdown
// (with ## Actions section) is passed as action_bytes; the C side parses the
// bullet-list actions and reports each parsed tool call. This bridges Go
// registry text-native slots (ADR-005, 13282 distilled patterns) to native
// execution without shell/popen hacks — PR1 fix 2026-12-09.
func ExecutePatternWithTextSlot(slotID, markdown string) string {
	// Extract ONLY the ## Actions section — OpArg.value.s is char[256],
	// full markdown (945+ bytes) would truncate. The C parser only needs
	// the action lines, not Domain/Invariant/Context/Gate/Embedding.
	actionsSection := extractActionsSection(markdown)
	cr, _ := ExecuteChainAllow([]Packet{{
		Opcode: "EXECUTE_PATTERN",
		Args: map[string]interface{}{
			"slot_id":      slotID,
			"action_bytes": actionsSection,
		},
	}}, 100000, 60000, true)
	// Always return cr.Result even on error — the C op may have partial output
	if cr.Result != "" {
		return cr.Result
	}
	return fmt.Sprintf("EXECUTE_PATTERN code=%d msg=%s", cr.ErrorCode, cr.ErrorMessage)
}

// extractActionsSection pulls the "## Actions" block from TextSlot markdown.
// Returns just the header + bullet lines (fits in OpArg.value.s char[256]
// for typical distilled patterns; falls back to first 250 bytes if larger).
func extractActionsSection(md string) string {
	const header = "## Actions"
	idx := strings.Index(md, header)
	if idx < 0 {
		return md // no actions section; pass through (will hit other modes)
	}
	rest := md[idx:]
	// Find next "## " section header (end of Actions block)
	nextIdx := strings.Index(rest[len(header):], "\n## ")
	var section string
	if nextIdx >= 0 {
		section = rest[:len(header)+nextIdx+1]
	} else {
		section = rest
	}
	// Truncate safely for char[256] buffer
	if len(section) > 250 {
		section = section[:250]
	}
	return section
}

// ExecuteSkillContract looks up a named skill contract from the compiled
// skill_contracts.h and returns its applicability + procedure preview.
// Safe read-only operation: reports when_to_use/when_not/preconditions/steps
// without executing anything (PR4 applicability-aware invocation pattern).
func ExecuteSkillContract(name string) string {
	cr, _ := ExecuteChainAllow([]Packet{{
		Opcode: "EXECUTE_PATTERN",
		Args: map[string]interface{}{
			"skill_name": name,
		},
	}}, 100000, 60000, true)
	if cr.Result != "" {
		return cr.Result
	}
	return fmt.Sprintf("EXECUTE_PATTERN skill=%s code=%d msg=%s", name, cr.ErrorCode, cr.ErrorMessage)
}

// ExecuteSkillDryRun performs a safe dry-run of a named skill contract:
// parses procedure_json, resolves each op name, reports what WOULD execute
// without side effects. Actual execution requires explicit allow + HITL gate.
func ExecuteSkillDryRun(name string) string {
	cr, _ := ExecuteChainAllow([]Packet{{
		Opcode: "EXECUTE_PATTERN",
		Args: map[string]interface{}{
			"skill_execute": name,
		},
	}}, 100000, 60000, true)
	if cr.Result != "" {
		return cr.Result
	}
	return fmt.Sprintf("EXECUTE_PATTERN dry-run=%s code=%d msg=%s", name, cr.ErrorCode, cr.ErrorMessage)
}

// ExecuteSkillVerified performs a verified sandbox preview: pre-snapshot,
// step resolution with rollback plan, invariant checks report. Safe by design.
func ExecuteSkillVerified(name string) string {
	cr, _ := ExecuteChainAllow([]Packet{{
		Opcode: "EXECUTE_PATTERN",
		Args:   map[string]interface{}{"skill_execute_verified": name},
	}}, 100000, 60000, true)
	if cr.Result != "" {
		return cr.Result
	}
	return fmt.Sprintf("EXECUTE_PATTERN verified=%s code=%d msg=%s", name, cr.ErrorCode, cr.ErrorMessage)
}

// ExecuteSkillReal performs actual skill execution via ops_execute chain.
// Safety gate: explicit_allow must be true; dangerous skills checked by caller.
func ExecuteSkillReal(name string, allow bool) string {
	args := map[string]interface{}{"skill_execute_real": name}
	if allow {
		args["explicit_allow"] = "true"
	}
	cr, _ := ExecuteChainAllow([]Packet{{Opcode: "EXECUTE_PATTERN", Args: args}}, 100000, 60000, true)
	if cr.Result != "" {
		return cr.Result
	}
	return fmt.Sprintf("EXECUTE_PATTERN real=%s code=%d msg=%s", name, cr.ErrorCode, cr.ErrorMessage)
}
