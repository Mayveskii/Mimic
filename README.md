# Mimic

> Deterministic MCP server + C-core runtime for AI agents. Solves tasks via known-path memory instead of re-derivation, compiles verified trajectories into reusable skill contracts, gates dangerous operations behind human approval, and measures every step. Runs locally and privately; the agent stays fully autonomous — Mimic is an optional tool it may call.

## Architecture

```
┌─────────────────────────────────────────────────────────────┐
│                    Agent (qwen4/claude/gpt)                  │
│              autonomous reasoning + tool selection           │
└──────────────────────┬──────────────────────────────────────┘
                       │ MCP JSON-RPC (stdio/TCP)
┌──────────────────────▼──────────────────────────────────────┐
│                   internal/mcp/ (Go)                        │
│  HEAD_ADVISE · MESH_QUERY · EXECUTE_PATTERN · PROJECT_MAP   │
│  SUGARTHRILL · VERIFY_STATE · EXA_SEARCH · Approval Gate    │
└──────────────────────┬──────────────────────────────────────┘
                       │ cgo bridge
┌──────────────────────▼──────────────────────────────────────┐
│                     core/ (C → libcore.a)                    │
│  ops.c registry · mimicore stage machine · verify_op judge   │
│  allstartz sugar/wave · pattern_op skills · agent_bundle     │
│  embed_op · mesh_op · chargelogic · journal_op · radix_sort  │
└──────────────────────┬──────────────────────────────────────┘
                       │ MCSK binary format
┌──────────────────────▼──────────────────────────────────────┐
│               data/mesh/slots.bin (compiled)                 │
│         14082 distilled TextSlots · Actions · Gates          │
└─────────────────────────────────────────────────────────────┘
```

## Key Capabilities (verified 2026-12-09)

### Known-Path Memory
- **HEAD_ADVISE**: P1 relevance guard (floor 0.45 / high 0.78). High confidence injects control_prefix; moderate returns candidates with model_decides semantics — never invents a best for mismatched areas.
- **SUGARTHRILL**: cosine-scan compiled mesh (slots.bin), priority-2 wave catch on charged slots, persistent sugar across calls (ADR-0014).
- **MESH_QUERY**: hybrid search over Go text-native registry (14082 slots from etcd/k8s/vllm/nuclei distillation).

### Skill Library (Zep Contract Pattern)
- **EXECUTE_PATTERN**: four input modes — TextSlot markdown Actions[] (distilled patterns), JSON commands, binary embryo patches, shell fallback. Named skill lookup via `skill_name` returns applicability before invocation. Dry-run (`skill_execute`) and verified sandbox preview (`skill_execute_verified`) with pre-snapshot + rollback plan.
- **Five contracts live**: atomic_commit, build_and_test, safe_merge, hotfix, codebase_search_find (first auto-distilled from trajectory analysis).
- **Trajectory distillation**: scripts/distill-trajectories.py clusters successful runs by tool signature → generates new skill contracts automatically.

### Semantic Code Search
- **PROJECT_MAP**: SQLite+FTS5 index over repository corpus. AST-first parsing for files <50KB (full signatures with receiver types); regex fallback for scale. Doc-comment→symbol binding (CODE_CATHEDRAL_II pattern). Query symbols with full type information.

### Verification & Learning Loop
- **VERIFY_STATE** (0xC9): EXACT/SOFT_HIT/REJECT judge gates momentum + experience writes. reward_delta feeds starweight charge → sugar persistence → next query benefits.
- **Stage machine** (mimicore.c): reasoning→TTFT→generation with explicit measurements per stage. Harness records stage timings in experience.jsonl.
- **Eval suite**: named-case regression gates (longshortlabs pattern). First gate passed: codebase_search_skill_invoke (3 steps, 3 registered).

### Safety & Governance
- **ApprovalGate** (PR8): fail-closed timeout (Viewport pattern), hash-chain audit receipts, IsDangerousOp/RiskLevelForOp classification (FINOS MI-24). Dangerous skills (atomic_commit/hotfix/safe_merge) require pre-approval.
- **Verified sandboxes**: pre-snapshot git state + invariant checks + rollback strategy report before any side effects.
- **Conflict matrix + energy budget**: deterministic validation before execution; rollback on failure.

## Build & Run

```bash
make                    # build libcore.a + bin/mimic (auto-generates skill_contracts.h)
make core-test          # 31 C-core tests + 8 dog runners
make compile-mesh       # rebuild slots.bin from data/mesh/text/
go test ./internal/...  # Go unit tests (quality/approval, cgo/verify, orchestrator, rtk)
./bin/mimic serve       # start MCP server on stdio
./bin/mimic serve --tcp :1337  # TCP mode for multi-client
```

## Skill Contracts

Skills are defined in `data/mesh/skill_contracts.yaml` following Zep applicability≠procedure schema. Each contract specifies when_to_use, when_not_to_use, preconditions, ordered procedure steps, invariants, never_rules, rollback strategy, energy cost, and provenance. The gen_skill_contracts.py script converts YAML to C static header at build time.

Adding a new skill:
1. Add entry to `data/mesh/skill_contracts.yaml`
2. `make build` regenerates `core/skill_contracts.h`
3. Test via `EXECUTE_PATTERN {"skill_name": "your_skill"}`

## Workspace Registry

Multi-repo context tracked in `mimicrya/workspace-registry.yaml` (Octipus pattern): path/kind/languages/entry_points/agents_md/depends_on/mesh_domains per repo. Enables blast-radius analysis, cross-repo symbol lookup, module discovery for agent tasks spanning multiple repositories.

## Evaluation

Held-out test suite in `data/mesh/eval_suite.json` with named-case regression gates:
```bash
python3 scripts/eval-suite.py list        # show cases + gate status  
python3 scripts/eval-suite.py check-gates # report failures (deploy blocked if any)
python3 scripts/distill-trajectories.py   # analyze experience.jsonl for new skills
```

## Project Structure

| Path | Purpose |
|------|---------|
| `core/` | C-core engine: ops, stages, verification, mesh, embed, patterns |
| `internal/mcp/` | MCP server handlers: head advise, mesh controller, research, schemas |
| `internal/cgo/` | Go↔C bridge: packet encoding, chain execution, stage wrappers |
| `internal/mesh/` | Registry: TextSlot loading, query, ActionBytes decode |
| `internal/projectmap/` | Code indexing: AST parser, FTS5 store, synthesize |
| `internal/quality/` | Approval gate: fail-closed HITL, audit hashing |
| `internal/orchestrator/` | Workflow pipeline: decompose, plan, loop |
| `data/mesh/text/` | Distilled TextSlot source of truth (14082 .md files) |
| `data/mesh/skill_contracts.yaml` | Machine-readable skill library |
| `mimicrya/` | Knowledge maps: behavior sources, repos manifest, workspace registry |
| `specs-v2/` | Semantic specifications: opcodes, domains, patterns, blueprints |
| `scripts/` | Tooling: compile-mesh, gen-skill-contracts, eval-suite, distill, reindex |
| `test/` | Battlefield E2E tests + integration comprehensive test |

## Design Principles

1. **Compile before execute** (SkillRSI/SIGIL): trajectories become prefabs, not re-derived per task.
2. **Applicability ≠ procedure** (Zep): model sees when-to-use before deciding to invoke.
3. **Judge gates experience** (ops.h:187): only EXACT-verified outcomes charge starweight.
4. **Fail-closed safety** (Viewport/FINOS): timeouts deny, dangerous ops need approval.
5. **Honest degradation** (ClickHouse loom): below semantic coverage threshold, say so.
6. **Named-case regression** (longshortlabs): gate on specific failures, not aggregate means.
7. **Full fidelity preservation**: distilled patterns keep Actions/Gates/Links intact through compilation.

## License

Apache 2.0 — see LICENSE file.

This license includes explicit patent grant clause (Section 3) which is important for projects that distill patterns from Apache 2.0 licensed sources like Kubernetes and etcd. The patent protection ensures that contributors cannot later assert patents against users of the distilled code.
