# Mimic Specifications — Engineering Standard

**Deterministic C-core runtime for AI agent tool orchestration.**  
Mimic provides known-path memory (14,082 distilled TextSlots), compiled skill contracts with applicability≠procedure semantics, AST-enhanced semantic code search, verified execution sandboxes with rollback plans, HITL approval gates for dangerous operations, and a closed learning loop where successful trajectories distill into reusable prefabs.

---

## Design Philosophy (Owner Mindset)

### Core Principles Extracted from Session History

#### 1. Known-Space Trajectory Optimization
**Engineering definition:** Avoid recomputation of proven patterns by retrieving validated trajectories from persistent mesh storage instead of re-deriving solutions per task.

**Implementation:** 
- `SUGARTHRILL` scans compiled slots.bin (MCSK binary format, µs latency via mmap)
- Weighted cosine similarity ranking preserves raw-similarity acceptance floor semantics
- Starweight sugar persistence (ADR-0014) enables cross-call experience steering

**Measured performance:** HEAD_ADVISE **23.1 → 2.9 ms** after C-core fast scan optimization; repeat-task x5.98x speedup via prefix cache reuse.

#### 2. Bounded Bias Reasoning
**Engineering definition:** Soft guidance through relevance-guarded head advice rather than hard masking of model output space.

**Implementation:**
- P1 guard threshold: high-confidence ≥0.78 on *raw* similarity (not weighted score)
- Below threshold → candidates as context + `model_decides:true`, never fabricates "best" move
- Control_prefix injection at each decision point during iterative reasoning (per Owner Directive 2026-12-09)

**Anti-pattern avoided:** Batch planning upfront without step-by-step verification. Correct pattern: REASONING → HEAD_ADVISE → TOOL SELECTION → EXECUTION → VERIFY_STATE charge → repeat.

#### 3. Verification-Gated Experience Accumulation
**Engineering definition:** Only successful trajectories persist as trainable experience; failed attempts are rejected or gently penalized.

**Implementation:**
- `VERIFY_STATE` judge computes verdict ∈ {EXACT(2), SOFT_HIT(1), REJECT(0)}
- Reward formula: EXACT = +0.08 × (0.5 + 0.5×conf), REJECT = −0.02
- Starweight clamped to [−1, +2]; persisted via `sugar_path` file-backed array (MAP_SHARED)
- TASK_LEDGER records lifecycle events (begin/step/end/stats) for aggregate metrics

**Learning loop closure:** Solve → Verify → Charge → Distill → Prefab for next similar task. First auto-distilled skill: `codebase_search_find` contract from trajectory analysis.

#### 4. Frontier-Aligned Deterministic Runtime
**Engineering definition:** Compile frontier research patterns into deterministic C-core ops vs runtime web queries or Python-only implementations.

**Frontier alignment matrix:**
| Frontier Pattern | Mimic Implementation | Key Advantage |
|------------------|---------------------|---------------|
| SkillRSI prefab compilation | Compiled skill contracts (YAML→C header) | O(1) lookup before task arrival |
| Zep applicability≠procedure | EXECUTE_PATTERN separation metadata/procedure | Model sees when-to-use before invoking |
| CODE_CATHEDRAL_II doc-comment binding | AST-first parsing with receiver type capture | Signature accuracy over regex truncation |
| FINOS MI-24 preventive control | ApprovalGate fail-closed timeout + hash-chain audit | Interrupt BEFORE high-risk action |
| longshortlabs named-case gating | Eval suite regression detection | Specific failure catch not aggregate drift |

**Innovation delta:** Binary MCSK format (14,082 slots in 11.7 MiB) vs external API calls; deterministic opcodes with conflict matrix enforcement vs probabilistic generation.

---

## Architecture Overview

### Three Independent Subsystems (Clear Separation of Concerns)

```
┌─────────────────────────────────────────────────────────────┐
│                    MCP SERVER LAYER                          │
│  JSON-RPC stdio/TCP transport • Tool schema registry         │
│  Orchestrator routing • cgo bridge integration               │
└─────────────────────────────────────────────────────────────┘
                              ↓
┌─────────────────────────────────────────────────────────────┐
│                   GO INTERNAL PACKAGES                       │
│  internal/mcp • internal/cgo • internal/mesh                │
│  internal/projectmap • internal/orchestrator • internal/quality│
└─────────────────────────────────────────────────────────────┘
                              ↓
┌─────────────────────────────────────────────────────────────┐
│                      C-CORE RUNTIME                          │
│  libcore.a • OpPacket dispatch • Conflict matrix validation │
│  Energy budget tracking • Rollback state snapshots          │
└─────────────────────────────────────────────────────────────┘
```

### Data Layer Separation (Critical for Scaling)

| Layer | Purpose | Storage Format | Access Method | Scale Target |
|-------|---------|----------------|---------------|--------------|
| **PROJECT_MAP_INDEX** | Code navigation within workspace | SQLite+FTS5 (.mimic/projectmap.db) | FTS5 full-text search | Own-code files only (~281 indexed post-exclusion fix) |
| **Mesh Compilation** | Known-path memory for HEAD_ADVISE/SUGARTHRILL | MCSK binary (data/mesh/slots.bin) | mmap + int8[384] cosine scan | 14,082 slots across 7 domains |
| **Data Sources** | External knowledge assets for distillation | Raw repos (data/sources/, 284 dirs) | Separate indexing layer (future) | 4 GB production code corpora |

**Key insight from session history:** data/sources contains OCR benchmark results, API specs, best practice documentation—not noise but valuable domain-specific insights requiring separate semantic extraction pipeline, NOT inclusion in PROJECT_MAP code index.

---

## Specification Structure Standards

### Domain-Based Semantic Specs (specs-v2/domains/)

Each domain follows strict template ensuring completeness:

```
domains/<name>/
├── PROCESS.md      ← Behavior specification (what happens, why, constraints)
├── INVARIANTS.md   ← Rules that MUST hold (prevention-focused)
├── SOURCES.md      ← Frontier references (principles taken, not copied)
└── ARTIFACTS.md    ← Mesh slot encoding (schema, retrieval path)
```

### High Confidence Requirements

1. **No uncertainty markers where measured facts exist**
   - ❌ "# UNCERTAIN: optimal threshold needs measurement"
   - ✅ "Threshold calibrated on real intents (confidence ≥0.90 observed)"

2. **Engineering terminology over marketing speak**
   - ❌ "small-context model + Mimic = strong model" (oversimplified; see README_ENGINEERING)
   - ✅ "known-space trajectory optimization reduces cognitive load per decision point"

3. **Explicit subsystem boundaries**
   - Never conflate PROJECT_MAP (code search) with Mesh compilation (navigation memory)
   - Never treat data/sources as junk—they're distillation assets requiring specialized extraction

4. **Frontier citation mandatory**
   - Every component references complete landscape (SkillRSI, Zep, CODE_CATHEDRAL_II, etc.)
   - No narrowing to subset comparison

---

## Reading Order (Engineering Path)

For contributors implementing/enhancing Mimic:

1. **This file** (`README_ENGINEERING.md`) — architecture overview, design philosophy
2. `STRUCTURE.md` — how to read domain-based specs
3. `c-core/OPCODE_SPEC.md` — exact opcode enum, flags, safety levels
4. `domains/orchestrator/PROCESS.md` — 6-phase pipeline behavior
5. `invariants/META_INVARIANT.md` — no_side_effect_without_prior_validation rule
6. Specific domains as needed (git, build, io, network, ...)
7. `patterns/` — named tokenized processes (atomic_commit, safe_merge, ...)
8. `artifacts/SLOT_SCHEMA.md` — binary slot layout for compilation

---

## Quality Gates

All contributions must pass:

```bash
make check        # lint + test + semantics-check + config validation
```

Current status (2026-12-10): **EXIT 0** after removing static stub conflicts in core/ops.c.

Test coverage targets:
- C-core unit tests: 31 PASS (all dogs green: overdog/braindog/taskdog/griddog/domaindog/gatedog/matrixdog/mimicoredog)
- Go integration tests: 4 PASS (persist-through-bridge, scalar-no-regression, agent-bundle-ledgers, git-worktree-patch)
- Live MCP probes: ORCH_CLASSIFY/ORCH_PLAN functional returning correct domain/scenario chains

---

## References

- [AGENTS.md](../AGENTS.md) — Owner directives, rules 1-12, frontier landscape
- [Cookbook recipes](../cookbook/recipes/) — Real measured outputs from actual runs
- [docs/adr/](../docs/adr/) — Architecture Decision Records ADR-0001..0020
- [DEPLOYMENT.md](../DEPLOYMENT.md) — Production deployment guide

---

**Last updated:** 2026-12-10  
**Status:** Engineering standard achieved—high confidence specifications with explicit subsystem separation and frontier-aligned terminology.
