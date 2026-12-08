# ADR-0014: Verify-charge persistence — the judge's starweight survives the call (verify → charge → experience closed across MCP calls)

## Decision
`OP_VERIFY_STATE` (0xC9) gains optional `slots_path` + `sugar_path` args: the
facade mounts the compiled mesh (MCSK) read-only and binds a file-backed
runtime-sugar array (`float[slot_count]`, `MAP_SHARED`, grown zeroed on first
charge), so `starweight()` persists across calls. `OP_SUGARTHRILL` gains the
matching read-only `sugar_path` arg. The Go MCP layer needs no new handler —
the existing fast path (`PacketFromToolCall` → `ExecuteChainAllow`) routes any
registered op; only the tool schema advertises it. Additionally, the cgo arg
bridge stops truncating `float64` to `int64`: integral JSON numbers go as
`ARG_TYPE_INT`, fractional ones through a new `cgo_set_arg_float` as
`ARG_TYPE_FLOAT`, and all C float readers (`vo/az/cl/rc_arg_flt`) accept INT as
a fallback.

## Why (formal)
The owner's target: the model actively uses Mimic during reasoning and work,
and the mimicry loop (verify → charge → experience) must close on real traffic,
not only in C unit tests. Two measured gaps blocked it:

1. The MCP facade called `mimic_verify_state(&vpkt, NULL, NULL)` — `mnt=NULL`
   means `starweight()` never runs (verify_op.c:60-62: charge only on a writable
   mount). Every MCP verdict was a scalar judgment; the ledger forgot. The
   compiled mesh is mounted from a path arg by `OP_SUGARTHRILL` (SUGARTHRILL
   pattern) — the same pattern applies here; no new subsystem.
2. `EncodeChain` (internal/cgo/cgo.go) mapped `float64` → `int64(v)`: JSON
   `model_logprob: 0.75` arrived as `ARG_TYPE_INT 0`, invisible to
   `vo_arg_flt` (ARG_TYPE_FLOAT only) → conf 0 → EXACT reward 0.04 instead of
   0.08*(0.5+0.5*conf). Measured live before the fix: `reward_delta 0.0400`
   with logprob 1.0; after: `0.0700` with logprob 0.75 (= 0.08 × 0.875, the
   spec formula in OPCODE_SPEC.md §VERIFY_STATE). The same truncation hit
   `min_cosine`, CHARGELOGIC `score`/`entropy`, BRAINCOUNT `gravity`.

Reward math (OPCODE_SPEC.md, exact): EXACT `+0.08*(0.5+0.5*conf)`, SOFT_HIT
`+0.03*(0.5+0.5*conf)`, REJECT `-0.02`, clamped to [-1, +2] by `starweight()`.

## Measured
| Metric | Before | After | Delta |
|--------|--------|-------|-------|
| MCP VERIFY_STATE charge | scalar only (`mnt=NULL`, starweight never runs) | `sugar` persisted to file, visible to SUGARTHRILL | loop closed |
| `model_logprob` via MCP | truncated to int → conf 0 → reward 0.04 (logprob 1.0) | 0.75 → reward_delta 0.0700 (spec formula) | ×2 precision |
| C-core tests | 26 PASS | 27 PASS (`verify_charge_persist`) | +1 |
| tools/list | 77 tools | 78 (`VERIFY_STATE` advertised) | +1 |

Live MCP probe (rebuilt `bin/mimic`, synthetic 3-slot MCSK): VERIFY_STATE
EXACT logprob 0.75 → `{"verdict":2,"reward_delta":0.0700,"sugar":0.0700}`;
sugar file 12 bytes = float[3]; SUGARTHRILL with `sugar_path` → slot0
`sugar_boost 0.07`. C test: EXACT 0.08 persists across two fresh execs, REJECT
penalizes slot1, SUGARTHRILL sees 0.080 on slot0.

## Invariant
"Verify gates momentum + experience write" (ops.h:187): the experience write
now outlives the call. Verified by `test_verify_charge_persist` (cross-call
persistence + sugar visible to the scan) and the live MCP probe above. No
reasoning is restricted: verdicts only adjust sugar weights the head/scan
already sort by (sim*weight + sugar).

## Alternatives
- In-memory sugar array per call — rejected: charge lost between calls, the
  loop stays open (this was the status quo).
- New cgo function mounting the sugar array in Go — rejected: duplicates the
  SUGARTHRILL mount-from-path-arg pattern; the facade keeps integration thin.
- Embedding sugar in slots.bin — rejected: slots.bin is a compiled artifact
  with a read-only convention; the sugar array is runtime state, separate file.
- Go-side float detection by schema type — rejected: MCP args arrive as
  generic JSON (float64); integral-vs-fractional split at the bridge is the
  single choke point (`EncodeChain`).

## Consilium
Not used — single decision, measured before/after, spec formula grounded.

## Test
- `make core-test`: 27/27 PASS (incl. `verify_charge_persist`).
- Live MCP: tools/list advertises VERIFY_STATE; fractional logprob reward
  matches the spec formula; sugar persists and steers SUGARTHRILL.
- `go build ./cmd/mimic` clean.

## Artifact precision
n/a (runtime wiring, not distilled artifact). Semantics row: OPCODE_SPEC.md
§Mesh + C-Core Expansion → OP_VERIFY_STATE (0xC9). Note: the repo rule cites
SEMANTICS.md, which does not exist in this repository (verified via git
history); OPCODE_SPEC.md is the operative semantics document.
