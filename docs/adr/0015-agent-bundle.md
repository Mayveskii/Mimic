# ADR-0015: Agent bundle — the reasoning chain cast into C ops the model drives at runtime (0xCB-0xCE)

## Decision
Four new ops complete the agent-environment chain inside the C core
(`core/agent_bundle.c`, registered + named in `g_opcode_names`, schemas in
`internal/mcp/tool_schemas.go` Group "agent"): `OP_PREFIX_LEDGER` (0xCB,
prefix/TTFT accounting), `OP_TASK_LEDGER` (0xCC, task lifecycle),
`OP_GIT_WORKTREE` (0xCD, native worktree add/list/remove), `OP_GIT_PATCH`
(0xCE, native format-patch/apply/--check). The ledgers are file-backed
append-only; the git ops run through the same `execve_cmd` path as the git
family.

## Why (formal)
Owner directive 2026-12-08: the whole reasoning chain up to TTFT cast into C
and pinned to Mimic, so the model can turn it at will during queries — in
code or via search when needed, understanding its own worktree and what it
can natively build — and the result is a mimicry core that solves tasks and
generates answers/code fast. The session had proven the pieces but left them
in tests/harness: overdog showed the prefix-matrix x7 principle as arithmetic,
taskdog showed 2x assembly + code generation as a test, agent_harness.py
drove worktree/patch through shell git. What was missing at the core level:
(a) the model could not account prefix reuse / TTFT at runtime, (b) task
lifecycle (begin/step/end) had no ledger, (c) worktree+patch lived outside
the core. Measured context: colibri prefill 38.7-43.8 ms/token, owner's UI
miss 217.3s on 4964 tokens, repeat 0.17s (100% prefix reuse) — the ledger
turns that engine behaviour into numbers the model can query and act on.

## Measured
| Metric | Before | After | Delta |
|--------|--------|-------|-------|
| PREFIX_LEDGER via MCP | op did not exist | register/log/stats live: reuse 86.6%, TTFT 217.32->29.07s, ratio 7.48 @43.78ms/tok | overdog numbers operational |
| TASK_LEDGER via MCP | — | begin/step/end/stats: tasks=1 steps=1 exact=1 | lifecycle ledger live |
| GIT_WORKTREE/GIT_PATCH | shell git in harness | native exec ops (list on non-repo fails code=11 correctly) | core-native |
| tools/list | 78 | 82 | +4 schemas |
| C tests | 27 PASS (+dogs) | 28 PASS (test_agent_bundle: ledger stats + real-git worktree add/list/remove + format-patch) | +1 |
| Go bridge tests | 2 | 3 (TestAgentBundleThroughBridge: name-resolution + execution for both ledgers) | +1 |

## Invariant
The judge still gates the experience write (ops.h:187): TASK_LEDGER records
verdicts on the VERIFY_STATE scale (2/1/0) but never replaces it; PREFIX_LEDGER
and TASK_LEDGER are append-only accounting — they cannot mutate the mesh,
slots, or sugar. Git bundle ops inherit the git family's safety posture
(SAFE|DISK, real execution, captured output). Verified by test_agent_bundle
(C) + TestAgentBundleThroughBridge (Go) + live MCP probes.

## Alternatives
- Harness-side accounting only (agent_harness.py) — rejected: the model could
  not turn it at runtime through the core; the directive is explicit.
- One mega-op with all bundle modes — rejected: ledger semantics and git exec
  have different flags/costs; four focused ops match the registry style.
- In-memory ledgers — rejected: experience must survive process restarts
  (same reasoning as ADR-0014's sugar_path).
- Reusing the git family opcodes (0x3E+) — rejected: the family block is full
  (0x30-0x3D); the reserved 0xCB-0xCE block keeps the domain map honest.

## Consilium
Not used — owner directive + measured wiring; the naming trap (g_opcode_names
vs register_op, stale Go link cache -> silent NOP) is documented in OPCODE_SPEC
and the Makefile after being hit live.

## Test
- `make core-test`: 28 PASS incl. test_agent_bundle (ledger stats, real-git
  worktree add/list/remove, format-patch "diff --git").
- `go test ./internal/cgo/`: TestAgentBundleThroughBridge PASS (name
  resolution + execution through ExecuteChainAllow).
- Live MCP probes: PREFIX_LEDGER register/log/stats (ratio 7.48), TASK_LEDGER
  begin/step/stats, GIT_WORKTREE/GIT_PATCH exec behaviour.
- Overdog/braindog/taskdog unchanged (all PASS).

## Artifact precision
n/a (runtime ops, not distilled artifacts). Semantics rows: OPCODE_SPEC.md
§Agent bundle (0xCB-0xCE).
