# Mimic

> Mimic demonstrates **computational maximum** for AI agents — solving tasks *optimally*:
> fetch a proven trajectory from known-space memory instead of re-deriving it, rank the
> optimal next steps, guide the model with bounded bias, and validate the outcome. It is an
> MCP server + C-core (a deterministic, validated runtime); it runs locally and privately,
> but its essence is computational optimality — not mere locality, and not a distributed hub.

Mimic is **not** the agent. The agent (Claude, GPT, Kimi, …) stays fully autonomous;
Mimic is an optional tool it may call. It is not a bash wrapper — it is a deterministic
runtime that validates each OpPacket (schema + conflict matrix + budget + permission)
**before** execution, measures cost, and can roll back on failure.

---

## What it actually does (verified)

- **Deterministic C-core** (`core/` → `libcore.a`): file / git / build / mesh / embed
  operations in RAM with real syscalls. Conflict matrix, energy-cost matrix, measured
  per-op latency, rollback on failure. No per-op network.
- **Validated tool surface** (Go MCP server, stdio or TCP): every tool has a JSON Schema;
  chains are validated before they run.
- **Pattern memory**: `data/mesh/slots.bin` — **842,505** distilled pattern slots
  (verified by `query-slots`), searched offline by weighted cosine. Works without internet.
- **Head start for a local model**: for colibri · Qwen4-35B-A3B (engine `qwen38`), Mimic's
  C-core can produce a known-space slice and a bounded int8 logit-bias ("help, not
  restrict"). Wiring that bias into colibri's sampler needs a fork adapter — planned, not
  yet built (see `docs/MESH_VISION.md`).

## Architecture

```
 ┌─ AI Agent (autonomous; using Mimic is optional)
 │  JSON-RPC over stdio / TCP
 ↓
 ┌────────────────────────────┐
 │ MCP Server (Go)            │  tool routing · Exa web search · mesh query
 └──────────┬─────────────────┘
            ▼
 ┌────────────────────────────┐
 │ Orchestrator (Go)          │  classify → plan OpPacket chain → validate
 │                            │  → execute (cgo) → verify → respond
 └──────────┬─────────────────┘
            ▼
 ┌────────────────────────────┐
 │ C-Core (C, libcore.a)      │  ops_execute_chain · conflict matrix ·
 │                            │  energy cost · measured latency · rollback
 └──────────┬─────────────────┘
            ▼
         Linux
```

## Two knowledge sources

1. **Distillation** — production code that survived. From real repos (etcd, k8s,
   go-ethereum, …): `git blame` → survival index → high-survival patterns → mesh slots.
   Offline, local files.
2. **Mimicry** — behavior (not code) selected from *proven implementations*: the best
   approach from any source that has demonstrated it works. `Mayveskii/*` repos (hermes-agent,
   gastown, bun, rtk, graphify, …) are the current curated set in
   `mimicrya/behavior-sources.yaml` — an example, **not the boundary**.

## Tool surface

System (file / dir / env / exec) · Build (compile / link / test / deploy / clean) ·
Git (status / diff / add / commit / branch / checkout) · Network (HTTP / TCP) ·
Mesh (query / execute_pattern) · ProjectMap (index / symbol / search / synthesize) ·
Exa (search / fetch / research) · Plan (generate_validated_plan). Every tool carries a
JSON Schema, cost metrics, and a safety level. The exact tool/opcode counts live in the
code (`internal/mcp/tool_schemas.go`, `core/ops.h`) — not restated here to avoid drift.

## Quick Start

```bash
make build                 # C-core (libcore.a) + Go (bin/mimic)
cp .env.example .env       # set EXA_API_KEY for web search (optional; mesh is offline)
./bin/mimic serve          # stdio MCP        (or: serve --tcp :1337)
make check                 # lint + test + semantics + config
```

Secrets: put API keys in `.env` (gitignored) or `~/.mimic/.env`; the Exa loader reads
them at startup (`internal/tool/exa/env_loader.go`).

## Roadmap (aspirational — not claims)

| Stage | What | Status |
|-------|------|--------|
| Passive | agent asks → Mimic runs a validated chain | **works now** |
| Proactive | suggests next steps before being asked | planned |
| Self-improving | verified trajectories → `journal_op` WAL → compiled back into slots | C-core ready (`journal_op`), wiring planned |

Mimic runs **locally and privately** — that is how it deploys, not what it is. The point is
computational optimality (optimal solving, paths, trajectories, actions). It is **not** a
distributed hub: there is no "collective intelligence" mesh (removed from the docs as
unverified).

## License

MIT.

## Read more

- `AGENTS.md` — rules for agents working on Mimic
- `specs-v2/` — specifications (c-core, domains, invariants, patterns)
- `docs/MESH_VISION.md` — what Mimic is, grounded
- `docs/adr/` — architecture decision records
- `cookbook/` — real tool-call recipes