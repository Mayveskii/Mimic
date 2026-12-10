# Mimic MCP API Reference

## Overview

Mimic exposes ~20+ MCP tools via JSON-RPC 2.0 over stdio or TCP. All tool calls follow the pattern:

```json
{"jsonrpc": "2.0", "id": <int>, "method": "tools/call", "params": {"name": "<TOOL_NAME>", "arguments": {...}}}
```

Responses return `{"result": {"content": [{"type": "text", "text": "..."}]}}`. Errors use standard JSON-RPC error codes plus domain-specific fields in content.

---

## Core Tools

### HEAD_ADVISE
**Purpose**: Known-path memory lookup with P1 relevance guard. Returns candidates when high-confidence match found; otherwise returns moderate-relevance suggestions without inventing best-for-mismatched-area semantics.

**Arguments**:
- `query` (string, required): Natural language task description
- `top_k` (int, optional, default 5): Number of candidates to return
- `min_similarity` (float, optional, default 0.45): Floor threshold for candidate inclusion

**Returns**:
```json
{
  "relevance": "high|moderate|low",
  "control_prefix": "...",  // Only if relevance=high
  "candidates": [
    {"slot_id": "...", "similarity": 0.82, "snippet": "..."},
    ...
  ],
  "model_decides": true  // Always true for moderate/low — agent chooses whether to use
}
```

**Relevance thresholds**: floor=0.45, high=0.78. High confidence injects control_prefix into generation context. Moderate returns candidates with model_decides=true semantics.

---

### SUGARTHRILL
**Purpose**: Cosine-scan compiled mesh (slots.bin) with priority-2 wave catch on charged slots. Persistent sugar across calls (ADR-0014). Prefix-cached for speed (~0.0s after first call).

**Arguments**:
- `query` (string, required): Search query
- `limit` (int, optional, default 10): Max results
- `domain_filter` (string, optional): Filter by mesh domain prefix

**Returns**: Array of TextSlot matches with similarity scores and snippets (truncated at display layer ≤96 bytes). Full Actions/Gate/Links preserved in pool for EXECUTE_PATTERN native parsing.

---

### MESH_QUERY
**Purpose**: Hybrid search over Go text-native registry (14082 distilled TextSlots from etcd/k8s/vllm/nuclei distillation). Combines FTS keyword search + semantic embedding ranking.

**Arguments**:
- `query` (string, required): Search terms
- `mode` (string, optional: "fts"|"semantic"|"hybrid", default "hybrid")
- `limit` (int, optional, default 20)

**Returns**: Ranked list of matching slots with metadata (domain, z_density, last_charged).

---

### EXECUTE_PATTERN
**Purpose**: Multi-mode pattern execution engine. Four input modes checked in order: named skill contract → verified sandbox preview → dry-run → real execution → TextSlot native Actions[] → legacy gob ActionBytes.

**Input Arguments** (check FIRST match wins):

1. **`skill_name`** (string): Named skill contract lookup. Returns applicability preview (when_to_use/when_not/preconditions/step_count/procedure_preview). Safe, no side effects.

2. **`skill_execute_verified`** (string): Verified sandbox preview. Pre-snapshot git state → resolve each procedure step with registered status → report invariant checks → output rollback_strategy. Safe by design (preview only).

3. **`skill_execute`** (string): Dry-run executor. Parse procedure_json, report what WOULD execute without side effects. Safe.

4. **`skill_execute_real`** (string): Real execution via ops_execute chain. **SAFETY GATE**: requires `explicit_allow=true` param. Dangerous skills (atomic_commit/hotfix/safe_merge) require ApprovalGate pre-approval before proceeding. Fail-fast on first error.

5. **`slot_id`** (string): TextSlot markdown Actions[] native execution. Parses ## Actions section, fills template markers {{VAR}}, executes op chain. Char[256] buffer constraint solved by extracting only Actions section.

6. **`action_bytes`** (base64 string): Legacy gob-encoded PatternSlot.ActionBytes fallback for old-format slots.

**Additional params**:
- `explicit_allow` (bool): Required for real execution mode. Default false (denied).
- Any other keys passed as OpArg to underlying ops.

**Returns** (mode-dependent):
- Contract lookup: `{"skill":"...","mode":"contract_lookup","when_to_use":"...","step_count":N,"procedure_preview":"..."}`
- Verified sandbox: `{"skill":"...","mode":"verified_sandbox","snapshot":"...","steps_to_execute":[...],"invariants_check":[...],"rollback_strategy":"..."}`
- Dry-run: `{"skill":"...","mode":"dry_run","steps_would_execute":[{"op":"...","registered":true/false},...]}`
- Real execution: `{"skill":"...","mode":"real_execution","steps_executed":[{"step":N,"op":"...","rc":N},...],"executed_count":N,"total_steps":N}`
- TextSlot/legacy: Opaque result from ops_execute chain (varies by op)

**Errors**:
- `"skill not found"`: Unknown skill_name (returns available_count)
- `"requires explicit_allow=true"`: Real execution without permission flag
- `[APPROVAL REQUIRED]`: Dangerous skill needs human approval (includes request_id)

---

### PROJECT_MAP_SEARCH_TEXT
**Purpose**: FTS5 full-text search over repository corpus (.mimic/projectmap.db). Single-word or short-phrase queries work best (FTS AND-gate limitation).

**Arguments**:
- `query` (string, required): Search term(s). Avoid multi-word expecting OR semantics.
- `limit` (int, optional, default 50)
- `path_filter` (string, optional): Restrict to directory prefix

**Returns**: List of file paths containing matches, with line numbers and snippet excerpts.

---

### PROJECT_MAP_QUERY_SYMBOL
**Purpose**: Query symbols (functions/types/consts) by name. AST-first parser captures full signatures with receiver types for files <50KB; regex fallback for larger files. Doc-comment→symbol binding supported.

**Arguments**:
- `name` (string, required): Symbol name (case-sensitive)
- `type` (string, optional: "function"|"type"|"const"|"var"): Filter by kind
- `file_pattern` (string, optional): Glob pattern to restrict search

**Returns**:
```
Found N symbol(s) matching 'Name':

SymbolName (kind) at path/to/file.go:LINE | full_signature_with_receiver_type
Doc comment (≤120 runes truncated)...
```

Empty doc_comment handled gracefully (no crash, just omitted).

---

### VERIFY_STATE
**Purpose**: Judge gate for experience writes. Computes reward_delta based on verdict (EXACT/SOFT_HIT/REJECT) and confidence clamping. Feeds starweight charge → sugar persistence → next query benefits.

**Arguments**:
- `emitted` (any): What the agent produced
- `expected` (any): Ground truth reference
- `conf` (float, 0..1): Confidence score (clamped to [0,1])
- `verdict_hint` (string, optional): EXACT|SOFT_HIT|REJECT suggestion

**Reward formulas** (from core/verify_op.c):
- EXACT conf=1.0 → +0.08
- EXACT conf=0.0 → +0.04  
- REJECT → -0.02
- SOFT_HIT interpolates between EXACT and REJECT

**Returns**: `{"reward_delta": float, "starweight_charge": float, "verdict": "..."}`

Only EXACT-verified outcomes charge starweight (ops.h:187 judge gate principle).

---

### SYS_FILE_EXISTS / SYS_FILE_READ / SYS_FILE_WRITE
**Purpose**: Filesystem operations with permission checking and conflict matrix validation.

**Arguments**:
- `path` (string, required): File path (relative to cwd or absolute)
- For WRITE: `content` (string), `append` (bool, optional)

**Returns**: Success/failure with rc code. Conflict matrix prevents concurrent incompatible ops.

---

### GIT_STATUS / GIT_DIFF / GIT_ADD / GIT_COMMIT / GIT_PUSH
**Purpose**: Git operations wrapped in OpPacket validation. Check conflict matrix + energy budget before execution. Rollback on failure where possible.

**Common arguments**: Varies by op (GIT_COMMIT takes message string, GIT_PUSH takes remote/branch, etc.)

**Safety note**: GIT_COMMIT/GIT_PUSH are classified as dangerous ops requiring ApprovalGate in production deployments.

---

## Skill Contracts

Five contracts live as of commit `c0700c8`:

| Skill | Steps | Risk Level | Description |
|-------|-------|------------|-------------|
| `atomic_commit` | 4 | high | Save/checkpoint changes to git |
| `build_and_test` | 2 | low | Compile + run test suite |
| `safe_merge` | 3 | medium | Feature branch ready for merge |
| `hotfix` | 5 | critical | Production emergency response |
| `codebase_search_find` | 3 | low | Locate constant/function/pattern in codebase (first auto-distilled from T2+T3 trajectories) |

Query any skill via `EXECUTE_PATTERN {"skill_name": "..."}` to get applicability preview before deciding to invoke.

---

## Workspace Registry

Multi-repo context tracked in `mimicrya/workspace-registry.yaml` (Octipus pattern). Two repos registered as of session 2026-12-09:

- **Mimic**: product, go+c, self-referential entry points
- **colibri-upstream**: infra, python, harness/benchmarks (READ-ONLY upstream reference)

Each repo has: path/kind/languages/entry_points/agents_md/depends_on/mesh_domains/last_indexed. Enables blast-radius analysis, cross-repo symbol lookup, module discovery for tasks spanning multiple repositories.

Future MCP tool integration planned for workspace queries (not yet exposed as dedicated tool).

---

## Evaluation Suite

Held-out test cases in `data/mesh/eval_suite.json` v1.0 with named-case regression gates:

```bash
python3 scripts/eval-suite.py list        # Show all cases + gate status
python3 scripts/eval-suite.py check-gates # Report failures (deploy blocked if any)
python3 scripts/distill-trajectories.py   # Analyze experience.jsonl for new skills
```

Current status: 1 passed (`codebase_search_skill_invoke`), 3 pending, 0 failing. Gates measure deterministic infrastructure correctness, not nondeterministic agent capability variance.

---

## Error Handling

All errors follow structured format:

```json
{
  "error": "human-readable message",
  "available_count": N,      // For skill lookup failures
  "request_id": "apr-...",   // For approval-required responses
  "risk_level": "high",      // Risk classification
  "code": ERR_BAD_ARGS       // Numeric error code (internal)
}
```

Client should check for these fields and handle accordingly:
- Missing skill → suggest alternatives from available_count
- Approval required → prompt user or defer execution
- Bad args → validate inputs before retry

---

## Performance Characteristics

Measured on Ryzen 7 PRO 5850U (areahome station), Debian 13:

- **HEAD_ADVISE**: 0.03–0.05s typical (P1 guard fast path)
- **SUGARTHRILL**: 0.0s cached after first call per query prefix
- **PROJECT_MAP_SEARCH_TEXT**: ~50ms for single-word FTS query on 167K corpus
- **EXECUTE_PATTERN contract lookup**: <10ms (static C array)
- **Real execution chain**: Variable by op (git ops ~100ms, file ops ~10ms)
- **Full qwen4 generation loop**: 90–220s depending on iterations/tools used

Stage timings recorded in experience.jsonl for continuous monitoring.

---

## Version & Compatibility

- **Protocol**: MCP JSON-RPC 2.0 (protocolVersion 2024-11-05)
- **C-core ABI**: libcore.a linked via cgo; rebuild required after header changes
- **Skill contracts**: YAML schema stable since ADR-0016; additive changes backward-compatible
- **Database schema**: SQLite .mimic/projectmap.db with doc_comment column added in PR2; ALTER TABLE migration provided in reindex script

Breaking changes announced in CHANGELOG.md (future) and STATUS board items.

---

**Last updated**: 2026-12-09, lyberbranch tip `c0700c8`, 24 commits this session.  
