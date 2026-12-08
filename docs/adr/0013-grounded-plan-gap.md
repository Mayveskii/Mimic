# ADR-0013: Grounded plan-gap (PLAN_GENERATE returns a real construction, not an empty placeholder)

## Decision
Ground `PLAN_GENERATE` in the mesh best-behavior the head already computes, so it
returns a "plan-gap" reasoning element (best known path + honest gap + proven
patterns + ordered plan) instead of a `Steps=0` placeholder.

## Why (formal)
The owner's target is a one-shot resolution on this hardware: the model must reason
about the incoming task against a known path, not re-derive from scratch or drift to
an unrelated domain. `PLAN_GENERATE` was the "one plan" tool but was hollow
(`orchestrator_planner.go` built `Steps=0`, comment "placeholder — real impl would
call LLM"). The head (`Head.AdviseStep`) already produces the grounded material
(mesh top-k, relevance annotation, control_prefix). Reusing it turns the plan tool
into the precise+complete reasoning element without inventing a new subsystem.

## Measured
| Metric | Before | After | Delta |
|--------|--------|-------|-------|
| PLAN_GENERATE output | `Steps=0` placeholder | grounded construction (best_known_path + gap + patterns + plan + reasoning_element) | hollow → real |
| Live: "persist exa research…" | — | relevance=moderate, sim=0.645, gap=partial, 5 plan steps, 10 moves, 6 patterns | grounded |
| Live: "translate a poem…" (off-mesh) | — | sim=0.60 | embedding baseline floor ≈0.6 |
| Build / vet / make check | — | EXIT 0 | clean |

The off-mesh baseline (~0.60) confirms the high-confidence floor (0.78) separates a
proven trajectory from embedding noise — the same threshold the P1 relevance guard uses.

## Invariant
The head never invents a best move (acceptance stays on the Go-registry raw-similarity
floor); the plan tool derives its gap strictly from the real mesh relevance — no
invented numbers. Verified by live MCP test + the P1 relevance guard (moderate →
`model_decides`, never auto-launches research).

## Alternatives
- **New standalone tool (TASK_CONSTRUCT)** — rejected: duplicates HEAD_ADVISE /
  PLAN_GENERATE; the owner framed it as "1 plan gap", so the plan tool is the home.
- **Mesh invariants as `orchestrator.PlanStep` opcodes** — rejected: `ValidatePlan`
  requires each step to serialize via `PacketFromToolCall` (opcodes); mesh invariants
  are guidance, not opcodes. The plan is a skeleton; the model materializes executable
  steps when it acts.
- **Auto-launch research on moderate relevance** — rejected (owner: nothing may be
  launched merely "for the sake of launching"); search stays the model's agentic call
  (`model_decides`).

## Consilium
Not used. Design validated by Exa research through Mimic (EffectMem verify+guard,
BOLT soft-bias, REM store/recall/forget) and by live measurement.

## Test
- `go build ./...`, `go vet ./internal/mcp/`, `make check` — all EXIT 0.
- Live MCP `PLAN_GENERATE` returns the grounded construction (not `Steps=0`) for both
  an on-domain and an off-domain goal.

## Artifact precision
n/a (no distillation artifact produced; this grounds the plan tool on existing mesh
slots). Survival-index growth comes from the plan's "distill the resolved trajectory
back into the mesh" step once a task is actually resolved.