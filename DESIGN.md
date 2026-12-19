# Mimic — runtime design

> One principle drives everything: **direction belongs to the runtime, not the
> model.** The model connects and does the work; the optimal route is assembled
> by the runtime — from known paths and deterministic operations, not derived by
> the model on the fly. So any model, through this tool, reaches the same
> result.

## How it works (the loop)

1. The model brings a task to the runtime (an MCP call).
2. The runtime decomposes the task into a route of minimal verified steps — from
   known paths (mesh) and deterministic operations. The runtime holds the plan,
   not the model.
3. The runtime hands the model exactly one step: exact context (packed, no
   noise) and exact call format (a tool-call the model reproduces without
   breaking).
4. The model executes that one atomic step.
5. The runtime checks the result against a local criterion — "are we still on
   the route?" This is a per-step check, not a global plan.
6. On route → next step. Off route → the runtime substitutes the next known
   step. Rollback and retry are consequences of this rule, not the essence of
   the tool.
7. Success is distilled back into the mesh: the route becomes stronger for the
   next similar task.

## What it is built from

| Component | Role |
|---|---|
| **mesh (compiled known-path)** | ready verified trajectories; "compiled memory is not more information, but more precise instructions" |
| **deterministic operations (C core)** | the rails: shell/git/file/AST/build — operations are verified and rolled back, so execution does not depend on model improvisation |
| **context packer** | only what the current step needs goes into the window |
| **verifier** | local per-step check "are we on the route?" |
| **flywheel** | verified success returns to the mesh |

## Why the C core exists

The C core is the deterministic execution layer (the rails). The model does not
improvise execution: it goes through operations that are already verified and
rollback-able. So reliability comes not from the model "understanding more",
but from the execution layer being deterministic.

## Example task: "gather search iterations and derive an equation"

The runtime decomposes it itself into a sequence: query → compare sources →
next query → cross-check → synthesize equation → verify. The model executes
each step through the tool, never holding the plan in its head. Sources are
plenty — but gathering a few search iterations and deriving the equation can be
done by any model, because the route is given ready-made and the model is its
executor.

## Why this works for any model

The model does not have to be smart at planning — planning lives in the runtime.
The model only has to reliably execute an atomic step: the runtime gives exact
context, exact call format, and a check. So a model capable of long chains, once
placed on the runtime's rails, produces the same optimal result.
