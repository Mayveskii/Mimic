# AGENTS.md — Mimic

## What This Is

Mimic is a standalone MCP server + deterministic C-core runtime for AI agents. It is an **optional tool**: the agent stays fully autonomous; Mimic provides known-path memory (13282 distilled TextSlots), compiled skill contracts with Zep applicability≠procedure semantics, AST-enhanced semantic code search, verified execution sandboxes with rollback plans, HITL approval gates for dangerous ops, and a closed learning loop where successful trajectories distill into reusable prefabs. Every operation is validated before execution, measured per-op, and chargeable via starweight sugar persistence across calls.

## Rules

1. No action without user permission (dangerous ops additionally require ApprovalGate pre-approval)
2. Facts only — nothing invented (VERIFY_STATE judge gates experience writes)
3. Semantics before code — OPCODE_SPEC.md is the operative document (SEMANTICS.md cited historically does not exist in repo; verified via git history)
4. No file edits without permission
5. Every non-trivial decision = ADR (docs/adr/, currently 0001-0015)
6. Compile before execute — trajectories become skill prefabs, never re-derived per task
7. Fail-closed safety — timeouts deny, coverage gaps declare honestly
8. **AGENT DIRECTLY USES MIMIC TOOLS** — assistant personally calls bin/mimic via shell for each workflow step. Not qwen, not harness, not colibri. The agent IS the user of Mimic tools during development and optimization work. Every tool call shows real C-core output with measured latencies.
9. **LOGIC FIRST THEN ACTION** — always plan and reason before executing. Analyze dialogue history index rules don't skip owner directives. If owner says "do X" don't drift into "but what about Y". Complete the ordered steps exactly as specified.
10. **FULL FRONTIER LANDSCAPE MANDATORY** — every component decision must reference the COMPLETE list of 20+ frontier systems documented in this file's "Frontier Landscape" section: SkillRSI, SIGIL, Zep, SKILL-DISCO, Trace2Skill, WikiSkill, SkillRevise, altk-evolve, APEX, JetBrains RAG, CODE_CATHEDRAL_II, ClickHouse loom, GitNexus, OpenAI Agents guardrails, FINOS MI-24, Viewport HITL, Microsoft ADR-0030, Microsoft Foundry, longshortlabs, Evalsi, MLflow genai, Octipus. NEVER reduce to just 4 names (Exa/JetBrains/Zep/SkillRSI) — that is harmful narrowing that blinds you to solutions from other labs teams people tasks solutions success semantics. Always check the full Frontier Landscape section before making any comparison.
11. **DATA SOURCES ARE ASSET NOT NOISE** — data/sources contains OCR benchmark results metrics that provide advantage for task solving through semantic comment analysis. Don't treat as junk to exclude but separate indexing layer that extracts insights from annotations metadata.

## Frontier-Oriented Workflow Rules (Owner Directive 2026-12-09)

**These rules are MANDATORY for all agent workflows using Mimic. Every step passes through this filter.**

### Head Advise as Reasoning Engine (Not Batch Plan)

1. **HEAD_ADVISE is called MULTIPLE TIMES during reasoning** — not once before generation. Model deliberates step-by-step, calling HEAD_ADVISE at each decision point to get next known-path move from mesh.

2. **Model uses HEAD_ADVISE to navigate WHILE reasoning** — during the thinking/generation phase, model queries HEAD_ADVISE for each planned action before executing it. This is how frontier systems work (Exa research patterns): iterative refinement with memory guidance.

3. **Control_prefix injects into context per-step** — each HEAD_ADVISE call may return control_prefix that gets injected into current generation context, guiding the specific next action rather than bulk-loading entire plan upfront.

4. **Reasoning → tool selection → execution → verify loop** — proper workflow:
   - Reasoning phase: model thinks about what's needed
   - HEAD_ADVISE call: get known-path move for this specific subtask
   - Tool selection: choose tools based on advised path
   - Execution: perform the action
   - VERIFY_STATE: charge starweight if correct
   - Repeat for next subtask

### Why This Matters for Weak Models

Weak models (qwen4 level) cannot plan optimally alone. HEAD_ADVISE provides:
- **Proven paths from distilled production patterns** — no re-derivation needed
- **Step-by-step guidance** — reduces cognitive load per decision
- **Error prevention** — known failure modes already encoded in mesh
- **Speed acceleration** — fewer iterations because path is known not guessed

### Anti-Pattern to Avoid

❌ WRONG: Generate complete plan first, then execute all tools blindly  
❌ WRONG: Call HEAD_ADVISE once at start, ignore its advice during execution  
❌ WRONG: Treat HEAD_ADVISE as optional when high-confidence match exists  

✅ RIGHT: Iterative reasoning with HEAD_ADVISE calls at each decision point  
✅ RIGHT: Follow advised known-path unless evidence suggests divergence needed  
✅ RIGHT: Verify each step, charge rewards, let next similar task benefit  

### Frontier Landscape: Labs, Teams, People, Tasks, Solutions, Success Semantics

#### Skill Compilation & Trajectory Learning Systems
- **SkillRSI** (arxiv 2612.07398) — prefab compilation before execution; compile verified trajectories into reusable skills BEFORE task arrival
- **SIGIL** (2607.27309) — typed harness lowering checks; static verification of skill contracts at compile time
- **Zep "Learning by Doing"** (2611.01386) — applicability≠procedure separation; model sees when-to-use metadata before deciding to invoke
- **SKILL-DISCO** (ACL Findings 2026) — trace distillation to procedural skills; automatic extraction from successful runs
- **Trace2Skill / WikiSkill / SkillRevise** — production trajectory-to-skill pipelines
- **altk-evolve** (github.com/AgentToolkit/altk-evolve) — trajectories→guidelines without weight changes; experience accumulation without fine-tuning
- **APEX** (EMNLP 2026) — hierarchical instance→procedural experience utilization

#### Semantic Search & Code Intelligence
- **JetBrains RAG pipeline** (2026/09 blog) — Code Engine platform with 26 years of parser evolution; AST-first indexing at scale
- **CODE_CATHEDRAL_II** (garrytan/gbrain) — doc-comment→symbol binding; chunk-grain FTS weight 'A' for semantic ranking
- **ClickHouse loom** — honest degradation below coverage threshold; declare gaps rather than hallucinate
- **GitNexus PR #2286** — cross-language doc comments via MCP query; unified symbol search across polyglot codebases

#### HITL Governance & Approval Systems
- **OpenAI Agents guardrails/approvals** — interruptions + resume-from-state; human decision gates with persistent state
- **FINOS AI Governance Framework MI-24** — preventive control before high-risk action; fail-closed by default
- **Viewport HITL** — deny-on-timeout/errors with hash-chained receipts; tamper-evident audit trails
- **Microsoft Agent Governance Toolkit ADR-0030** — action-bound fail-closed protocol; assurance fields for compliance

#### Evaluation & Regression Gating
- **Microsoft Foundry** — closed-loop continuous evals; measure production config as baseline not lab ideal
- **longshortlabs** — "gate on NAMED CASES that stopped passing, not a mean that moved"; specific failure detection
- **Evalsi** — failure inbox → approved expectations → pinned versioned regression suite; continuous learning from failures
- **MLflow genai** — each test starts from a particular failure mode; targeted regression detection

#### Multi-Repo Workspace Intelligence
- **Octipus pattern** — repo as first-class entity with path/kind/languages/entry_points/agents_md/depends_on/mesh_domains/last_indexed; blast-radius analysis, cross-repo symbol lookup

#### Research Synthesis Sources (EXA_RESEARCH_SYNTHESIS.md sections)
- §1 items 1-2: Skill compilation + trajectory memory findings
- §1 item 5: Semantic search depth findings  
- §1 item 8: HITL gates + audit findings
- §6: Cross-reference table (PR1 implementation mapping)

#### Success Semantics (What "Good" Means Per Frontier System)
- **Zep**: Applicability check passes BEFORE invocation (prevent misuse)
- **SkillRSI**: Prefab exists and is typed-verified before task starts (no runtime derivation)
- **Viewport**: Audit receipt hash chain verifiable offline (tamper evidence)
- **longshortlabs**: Named regression gate passes (specific failures caught not aggregate drift)
- **ClickHouse loom**: Honest coverage declaration below threshold (no hallucination)
- **FINOS MI-24**: Preventive control interrupts BEFORE high-risk action (not after)

#### Mimic's Position in Frontier Landscape
Mimic implements **compiled C-core version** of these frontier patterns:
- HEAD_ADVISE = Zep applicability check + SkillRSI prefab lookup combined
- SUGARTHRILL = persistent memory scan (vs Exa web search) with sugar charges
- VERIFY_STATE = FINOS MI-24 preventive judge gating experience writes
- EXECUTE_PATTERN skill contracts = Zep applicability≠procedure schema
- ApprovalGate = Viewport fail-closed timeout + hash-chain audit
- Eval suite = longshortlabs named-case gating
- Workspace registry = Octipus multi-repo context

The innovation is **deterministic C-core compilation** of these patterns vs runtime web queries or Python-only implementations. 13282 distilled slots in binary MCSK format vs external API calls.

This is the complete frontier reference. Every workflow decision must compare against these established patterns and cite which frontier principle applies.

## Project Structure

```
Mimic/
├── AGENTS.md              ← YOU ARE HERE. Entry point.
├── BRANCH-MAP.md          ← Branch topology, merge rules, per-branch scope
├── specs-v2/              ← Domain-based semantic spec (what Mimic IS / DOES)
│   ├── STRUCTURE.md       ← How to read the specs (start here)
│   ├── README.md          ← Entry point: what Mimic is, for whom, why
│   ├── c-core/            ← C specs: OPCODE / OPPACKET / EXEC_CONTEXT / VALIDATION /
│   │                        CONFLICT_MATRIX / ENERGY_COST / ROLLBACK (+ BUILD/ENV/MEM/RPC)
│   ├── domains/           ← per-domain PROCESS / INVARIANTS / SOURCES / ARTIFACTS
│   ├── invariants/        ← CONFLICT_RULES, META_INVARIANT
│   ├── patterns/          ← atomic_commit, build_and_test, hotfix, safe_merge, …
│   ├── artifacts/         ← ARTIFACT / FEEDBACK / SLOT schemas
│   └── blueprints/        ← ARTIFACT / DOMAIN / INVARIANT templates
├── mimicrya/
│   ├── behavior-sources.yaml  ← Mayveskii/* repos: which behaviors Mimic borrows
│   └── repos-manifest.yaml    ← Production repos: distillation status
├── docs/adr/              ← Architecture Decision Records (ADR-0001..0012)
├── docs/architecture/     ← Deployment, performance, autonomy roadmap
│   ├── DEPLOYMENT.md
│   ├── MESH_PERFORMANCE.md
│   ├── ROADMAP_AUTONOMY.md
│   └── ACTIONBYTES_SPEC.md
├── core/                  ← C-core → libcore.a (ops.c/h + exec_*.c)
│   ├── ops.h              ← OpCode enum + flags + safety (specs-v2/c-core/OPCODE_SPEC.md)
│   ├── ops.c
│   ├── embed_op.c         ← OP_EMBED_LOCAL (0xC5) + embed_batch_int8/cosine_scan_topk
│   ├── mesh_op.c          ← OP_MESH_QUERY (0xC0)
│   ├── pattern_op.c       ← OP_EXECUTE_PATTERN (0xD0)
│   ├── allstartz.c        ← OP_SUGARTHRILL (0xC6) slot memory (MCSK+BE)
│   ├── radix_sort.c       ← OP_BRAINCOUNT (0xC7) sort + nudgefield bias
│   ├── chargelogic.c      ← OP_CHARGELOGIC (0xC8) energy/KV/ring
│   ├── verify_op.c        ← OP_VERIFY_STATE (0xC9) target-state judge
│   └── journal_op.c       ← OP_JOURNAL_APPEND (0xCA) WAL + CRC
├── internal/
│   ├── mcp/               ← MCP server (JSON-RPC, stdio/TCP)
│   │   ├── mcp.go         ← Server, fast path routing
│   │   ├── tool_schemas.go← 49 tool schemas with Group field
│   │   ├── mesh_handler.go← MESH_QUERY, EXECUTE_PATTERN, MESH_AUTO_APPLY
│   │   ├── projectmap_handler.go ← PROJECT_MAP_*, WORKSPACE_SYNTHESIZE
│   │   ├── plan_handler.go← PLAN_GENERATE (validates via C-core)
│   │   ├── exa_handler.go ← EXA_SEARCH web research
│   │   └── tcp.go         ← TCPTransport, ServeTCP
│   ├── tool/              ← MCP tool registry (legacy)
│   ├── cgo/               ← CGO bridge Go↔C
│   ├── embed/             ← TextEmbedding service client (int8 + float32)
│   ├── qdrant/            ← Qdrant REST client (vector search fallback)
│   ├── mesh/              ← Mesh registry, gob loader, ActionBytes decoder, text-native slots
│   │   ├── actionbytes.go ← !-delimited binary patch decoder
│   │   ├── text_slot.go   ← Markdown-native slots (ADR-005)
│   │   └── query.go       ← Hybrid search (qdrant primary → local fallback)
│   ├── projectmap/        ← SQLite+FTS5 indexer + workspace synthesizer
│   │   ├── projectmap.go  ← DB schema, WAL mode, symbol search
│   │   ├── scanner.go     ← Go regex parser (funcs, types, imports)
│   │   └── synthesize.go  ← Workspace → .mimic/workspace.graph.gob
│   ├── orchestrator/      ← Workflow state machine
│   │   └── plan.go        ← Plan generation, ValidatePlan, conflict matrix
│   ├── session/           ← Agent sessions
│   │   └── logger.go      ← JSONL session logging, pattern extraction
│   └── quality/           ← 2-vote verify, denial tracking
├── cmd/mimic/main.go              ← Entrypoint (serve, serve --tcp :1337)
├── cmd/migrate-gob-to-text/main.go ← ADR-005: gob → text-native migration tool
├── data/
│   ├── extraction/        ← Distillation scripts
│   ├── seeds/             ← Initial slots
│   ├── mesh/
│   │   ├── graphs/        ← 18 domain gob files
│   │   └── registry/      ← invariant_registry.json (curated text overlay)
│   └── matrices/          ← Conflict/energy matrices
├── test/
│   ├── battlefield/
│   │   ├── mesh_injection_benchmark.py   ← 4/4 PASS
│   │   ├── gonkagate_e2e_test.py         ← 6/6 PASS
│   │   ├── mimic_heavy_e2e_test.py       ← K8s, refactor, data flow, migration
│   │   ├── gonkagate_limits_test.py      ← Qwen 200K token stress test
│   │   └── three_tier_benchmark.py       ← (requires OpenRouter)
│   └── integration/
├── Makefile               ← build, test, lint, check, distill, release
├── .github/workflows/     ← ci.yml, release.yml, distill.yml
├── go.mod
├── Dockerfile
└── .workflows/
    └── mimic.service      ← systemd unit template
```

## Reading the Project (for any agent)

1. Read specs-v2/STRUCTURE.md — how to read the specs (domain-based semantics)
2. Read specs-v2/README.md — what Mimic is, for whom, why
3. Read specs-v2/c-core/OPCODE_SPEC.md — OpCode enum, flags, safety levels, error codes
4. Read specs-v2/c-core/OPPACKET_SPEC.md — OpPacket layout, lifecycle, serialization
5. Read specs-v2/c-core/VALIDATION_SPEC.md — ops_validate_chain, 11 validation steps
6. Read specs-v2/c-core/CONFLICT_MATRIX_SPEC.md — conflict levels, population rules
7. Read specs-v2/c-core/ENERGY_COST_SPEC.md — token/latency costs, budget formula
8. Read specs-v2/domains/<domain>/ — PROCESS / INVARIANTS / SOURCES / ARTIFACTS per domain
9. Read specs-v2/invariants/ + patterns/ — META_INVARIANT, CONFLICT_RULES, proven patterns
10. Read specs-v2/artifacts/ + blueprints/ — SLOT/ARTIFACT schemas, templates
11. Read docs/architecture/DEPLOYMENT.md — production deployment guide (Docker Compose, systemd, bootstrap)
12. Read docs/architecture/MESH_PERFORMANCE.md — scaling plan, bottlenecks, HNSW migration
13. Read docs/architecture/ROADMAP_AUTONOMY.md — from passive tool to autonomous agent (4 stages)

## Two Sources of Knowledge

### Distillation (mimicrya/repos-manifest.yaml)
Production repos (etcd, k8s, go-ethereum and 90+ others) → git blame → survival index → best commits → mesh slots. These are proven patterns that survived in real systems.

### Mimicry (mimicrya/behavior-sources.yaml)
Mayveskii/* repos (hermes-agent, gastown, bun, rtk, graphify, go-service-template-rest, exa-mcp-server, gh-aw-mcpg, code-mode, opencode, etc.) → behavior selection: HOW to implement a function in Mimic. Hermes-agent showed closed learning loop → Mimic implements curator + skill nudge. Gastown showed multi-agent watchdog → Mimic implements 3-tier health. Rtk showed TOML filter pipeline → Mimic implements token compression. Graphify showed IDF-weighted graph search → Mimic implements knowledge graph. Go-service-template-rest showed bootstrap lifecycle → Mimic implements phased startup. This is not copying — it's selecting the best behavior to implement.

## Commands

```bash
make              # Build libcore.a + mimic binary
make test         # Run all tests
make lint         # Check code
make check        # lint + test + semantics-check
make distill      # Run distillation
make release      # Build binaries + checksums
make docker       # Build docker image
```

## Branches

- `main` — stable, only via PR + CI green + review
- `dev` — integration, feature branches from here
- `feat/core-ops` — C-core OpPacket execution
- `feat/core-bmap` — bmap rewrite (.o → .c)
- `feat/mcp-server` — MCP JSON-RPC server
- `feat/mcp-bridge` — CGo bridge Go↔C
- `feat/orchestrator` — pipeline, budget, guardrails
- `feat/graphify` — knowledge graph integration
- `feat/rtk-filter` — token compression
- `feat/config` — koanf layered config
- `feat/observability` — OTel, Prometheus, health
- `fix/*` — hotfixes → dev

Full topology: `BRANCH-MAP.md`

## Releases

- GitHub Release: binaries + SHA256 checksums
- Docker Hub: same binary in container, immutable tags
- Update: new tag → new container → rolling recreate
- Security: image verification on update

## Key Concepts

- **OpPacket chain** — ordered sequence of deterministic operations, validated BEFORE execution
- **Conflict matrix** — [N×N] matrix defining which operations cannot run together
- **Energy cost matrix** — [N×3] matrix: cost_tokens, cost_time_us, cost_memory_bytes
- **Z-density** — density of proven knowledge in a mesh slot
- **Survival index** — fraction of commit lines still present at HEAD (git blame → metric)
- **Mimicry** — selecting behavior from best implementations in Mayveskii/* repos
- **Distillation** — git blame → survival → extract → bmap slot → Z-density
- **Behavior source** — a repo from which Mimic borrows behavior (approach, not code)
- **Embryo** — Mayveskii/embryo: the repo where Mimic was born. Go implementations (pkg/do/, pkg/mesh/, pkg/hunt/, cmd/mcp/) informed the C-core and internal/ design.
- **mimic-server** — FUTURE: shared knowledge hub for multiple clients. Not part of current scope.
