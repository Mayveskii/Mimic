# Mimic Cookbook

> Recipes for building deterministic AI agents with Mimic's MCP tools.
> Each recipe: a real problem → exact `tools/call` JSON → what actually comes back.
> Structure inspired by the OpenAI Cookbook. **Metrics are measured, never invented.**

## Honest status

This cookbook used to advertise six recipes plus a `benchmarks/results.md` and a
"Tokens Saved" column (0/15/30/85/95%). **Those files do not exist and those
percentages were never measured.** They are removed. Only what is below is claimed.

| # | Recipe | Tools | Tier |
|---|--------|-------|------|
| 1 | [File Operations](recipes/01-file-operations.md) | `SYS_FILE_READ`, `SYS_FILE_EXISTS`, `HASH_SHA256` | single tool |
| 2 | [Git Workflow](recipes/02-git-workflow.md) | `GIT_STATUS`, `GIT_DIFF`, `GIT_ADD`, `GIT_COMMIT` | tool chain |
| 3 | [Head-Advise Frontier Loop](recipes/03-head-advise-frontier-loop.md) | `HEAD_ADVISE`, `VERIFY_STATE` over TCP daemon from bash/ts | agent loop |

Recipes 4–6 (Build & Test, Code Analysis, Batch Processing, K8s) are **not written**.
Add them only with real, measured output from actual runs — no estimated "% saved".

## How to use

```bash
# Via docker exec from OpenCode harness:
#   echo "...json..." | docker exec -i mimic-daemon /opt/mimic/bin/mimic serve
# Or standalone TCP daemon:
#   ./bin/mimic serve --tcp 0.0.0.0:1337
```

Then send the JSON-RPC `tools/call` request shown in each recipe. Every Mimic tool
is validated **before** execution (schema + conflict matrix), and the result lands in
the packet `result` — so the agent gets structured output, not raw shell scraping.

## What a recipe must contain

- **Problem** — the real task.
- **Solution** — exact `tools/call` JSON (copy-paste ready).
- **Real response** — pasted from an actual run, with the date + commit it came from.
- **Measured metric only** — if you state a number, you measured it. No guessed
  "token-saved %" or error-rate deltas.

## Contributing

1. Run the tool calls against the real server (no mocks).
2. Paste the actual responses (cite run date + commit).
3. State only measured numbers.
4. `make check` must stay green (lint + test + semantics + config).

*Every recipe has a source. Every number is measured.*