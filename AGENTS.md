# Mimic — agents

## Vector

Mimic is a runtime that gives any model the optimal route to a task solution.
Direction belongs to the runtime; the model connects and does the work. So any
model reaches the same result: the route is given ready-made, and the model is
its executor.

How it works — `DESIGN.md`. Frontier sources for behavior mimicry —
`mimicrya/behavior-sources.yaml`.

## Core principle

- The runtime is the planner, the model is the executor.
- A task is decomposed into minimal verified steps; the model executes one step
  at a time, never holding the whole plan in its head.
- Each step gets exact context, exact call format, and an "are we still on the
  route?" check.
- Rollback/retry is a consequence, not the essence: a step that left the route
  is replaced by the next known one.
- Success is distilled back into the mesh — the route gets stronger for the
  next task.

## Working rules

- Do not touch the model — that is not the agent's job.
- Research + stockpiling frontier-source links (`mimicrya/`) is a rule, not an
  option.
- Be concrete; no filler interpretations, no parroting others' formulations.
- Do not trust old code/specs — verify by command. The old main lives in branch
  `archive/main-pre-clean-2026-12-19`.
- The C core is the deterministic execution layer (rails); model execution does
  not improvise, it goes through verified operations.
- Minimalism: a long route that cannot be assembled by hand is walked by the
  model as a sequence of verified small steps. Do not bloat the runtime.
- All code, comments, and notes are in English.
