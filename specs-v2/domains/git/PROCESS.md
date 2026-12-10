# Git Domain — Deterministic Version Control Orchestration

**Engineering specification:** Tokenized git workflow execution with validation-gated state transitions and zero-false-confidence guarantees.

---

## Design Philosophy (Owner Mindset Alignment)

### Known-Space Trajectory Optimization for VCS Operations
Git operations follow proven patterns distilled from production repositories (etcd, k8s, go-ethereum). Rather than re-deriving safe commit/merge strategies per task, Mimic retrieves validated OpPacket chains from mesh slots that survived real-world usage.

**Measured evidence:** atomic_commit pattern derived from embryo BinaryRuntime survives 0.92 survival_index across source repos; safe_merge ff-only constraint prevents AP-16 flip-flop anti-pattern observed in binary-mesh history.

### Verification-Gated State Transitions
Every git mutation passes through VALIDATE phase before EXEC—conflict matrix checks pairwise op compatibility, energy budget enforcement prevents runaway resource consumption, permission pipeline enforces never-rules (no git reset without explicit emergency flag).

**Anti-pattern prevention:** gastown's Zero False Confidence principle implemented via mandatory `git status` verification at each step boundary—never trust cached "branch is clean" assumption.

---

## What This Domain Provides

Deterministic orchestration layer over git CLI operations, exposing six core processes:

| Process | Purpose | Safety Level | Frontier Reference |
|---------|---------|--------------|-------------------|
| atomic_commit | Save changes with explicit review | Dangerous (mutates history) | Bun PR #30412 phase graph |
| safe_merge | Fast-forward only merges | Medium (history rewrite risk) | Gastown rollback-on-failure |
| feature_branch | Isolated development branches | Safe | Embryo OpCode-based execution |
| hotfix | Critical production fixes | Critical (requires 2-vote) | FINOS MI-24 preventive control |
| ci_diff_check | Pre-commit cleanliness gate | Read-only | Longshortlabs named-case gating |
| *(extended)* | fetch/push/rebase/clone/cherry-pick | Various | Hermes-agent error classification |

Each process encapsulates hard constraints, invariants, result schemas, and failure handling—all encoded as reusable mesh slots retrievable via HEAD_ADVISE/SUGARTHRILL scans.

---

## Processes

### atomic_commit

**Engineering definition:** Deterministic version snapshot creation with explicit diff review and conflict-free working tree guarantee.

**When to use:**  
Model intent maps to "save changes", "checkpoint work", or "commit these files"—any request for persistent state capture in VCS history.

**Goal:**  
Create an immutable commit containing exactly the intended changes, with clean working tree post-condition and full traceability via commit hash.

**Tokenized Chain (OpPacket sequence):**

1. **GIT_STATUS** — Query observable reality: modified/staged/untracked files, conflict markers present?
   - Returns structured data (not raw shell output) parsed from `git status --porcelain`
   - Resource bitmask bit 0 set (working tree lock held during operation)
   
2. **GIT_DIFF** — Review exact changes entering commit scope
   - Captures unified diff format for model inspection
   - Validates no trailing whitespace/conflict markers (ci_diff_check precondition)
   - Energy cost: 5.0 tokens + 5ms latency estimate
   
3. **GIT_ADD** — Explicit file staging (never implicit `git add .`)
   - Accepts array of paths; validates each exists within workspace boundary
   - Never-rules enforcement: rejects if conflicts exist in working tree
   - Idempotent operation (safe to retry on transient failure)
   
4. **GIT_COMMIT** — Create immutable history entry
   - Message must be non-empty and descriptive (>3 chars minimum)
   - Returns SHA-1 hash for reference tracking
   - DANGEROUS flag triggers ApprovalGate check for safety_level 0 contexts
   - Invariant: post-commit `git status` shows clean tree (enforced via VERIFY_STATE judge)

**Hard constraints (engineering-grade):**
- No commit without prior diff review (prevents blind mutations)
- Explicit file list only (rejects wildcard patterns like `*`)
- Non-empty commit message requirement (>3 characters after trim)
- Conflict detection pre-check aborts before any mutation
- Rollback support: GIT_RESET available but requires explicit emergency flag override

**Invariants (verified at runtime):**
```c
// Post-condition assertions checked by VERIFY_STATE
assert(git_status_clean());                    // Nothing uncommitted
assert(staged_files == committed_files);       // No hidden additions  
assert(diff_reviewed_before_commit);           // Model saw all changes
assert(commit_hash_returned_to_model());       // Traceability guaranteed
```

**Result schema:**
```json
{
  "status": "success" | "failure",
  "commit_hash": "abc123def456...",           // Present on success
  "files_committed": ["path/to/file.go"],     // Array of relative paths
  "message": "feat: add new endpoint",        // Echoed back
  "clean_tree": true,                         // Always true on success
  "metrics": {
    "total_latency_ms": 145,                  // Measured via CLOCK_MONOTONIC
    "energy_tokens_consumed": 13.0            // From energy_cost_matrix[OP_GIT_*]
  }
}
```

**Failure modes and recovery:**
| Reason | Recovery Action | State Preservation |
|--------|-----------------|-------------------|
| `conflicts_in_working_tree` | Abort before GIT_ADD; notify model | Working tree unchanged |
| `empty_commit_message` | Reject at validation; model retries with message | No side effects |
| `nothing_to_commit` | Early exit after STATUS/DIFF | Clean state preserved |
| Permission denied | Circuit break after 3 denials → manual mode | Session locked |

**Frontier alignment:** Implements SkillRSI prefab compilation principle—atomic_commit chain compiled once into reusable pattern, retrieved on-demand rather than re-derived per task invocation.

---

### safe_merge

**Engineering definition:** Linear history preservation through fast-forward-only merge strategy with conflict detection and rollback guarantees.

**When to use:**  
Model intent maps to "merge feature branch into main", "integrate changes", or "combine branches"—any request requiring VCS integration while maintaining clean linear history.

**Goal:**  
Achieve branch integration without merge commits, ensuring target HEAD remains direct descendant of source HEAD post-operation.

**Tokenized Chain (OpPacket sequence):**

1. **GIT_FETCH** — Synchronize remote refs before merge decision
   - Mandatory pre-condition (anti-pattern AP-11 prevention: never trust stale cached state)
   - Timeout enforced: 30s network operation limit
   - Error classification: retryable (network timeout) vs permanent (auth failure)
   
2. **GIT_DIFF** — Preview merge scope via base-vs-head comparison
   - Detects potential conflicts before execution (preventive control per FINOS MI-24)
   - Returns structured diff data for model inspection
   - Validates no conflict markers in preview (`<<<<<<<`, `=======`, `>>>>>>>`)
   
3. **GIT_MERGE --ff-only** — Execute fast-forward merge only
   - Rejects non-fast-forward scenarios immediately (no automatic rebase fallback)
   - Resource bitmask bit 0 held throughout (working tree lock)
   - Conflict matrix check: GIT_MERGE × any other git op = CONFLICT_HIGH during active merge

**Hard constraints (engineering-grade):**
- Fast-forward ONLY—rejects three-way merges that would create merge commits
- No merge if conflicts exist in diff preview (preventive abort)
- Source branch existence validated before fetch attempt
- Target branch specified explicitly (no implicit HEAD assumptions)
- Rollback support: checkout previous HEAD on any failure stage

**Invariants (verified at runtime):**
```c
// Post-condition assertions
assert(target_head_ancestor_of_source());      // Clean ancestry maintained
assert(!merge_commit_created());               // Linear history preserved
assert(working_tree_clean_post_merge());       // No uncommitted changes
assert(fetch_completed_before_decision());     // Remote sync mandatory
```

**Result schema:**
```json
{
  "status": "success" | "failure",
  "merge_type": "fast_forward",                // Only valid value on success
  "new_head": "def456abc789...",              // Updated target HEAD
  "commits_merged": 3,                        // Count of integrated commits
  "rollback_info": {                          // Present on failure
    "previous_head": "xyz789...",
    "restored": true
  }
}
```

**Failure modes and recovery:**
| Reason | Detection Point | Recovery Action |
|--------|-----------------|-----------------|
| `not_fast_forward` | Pre-merge validation | Abort; suggest rebase-first workflow |
| `conflicts_in_preview` | Diff analysis | Abort before mutation; report conflict locations |
| `source_branch_missing` | Branch lookup | Early exit; no side effects |
| Network timeout | GIT_FETCH phase | Retry with exponential backoff (max 3 attempts) |

**Frontier alignment:** Implements gastown's Zero False Confidence principle via mandatory fetch + rollback-on-failure pattern; bun's Never-Rules enforcement prevents destructive force-push scenarios.

**Edge case handling:** When fast-forward impossible but model insists on integration, system returns honest degradation message rather than fabricating success—ClickHouse loom pattern applied to VCS operations.

---

### feature_branch

**When to use:**  
Model wants to create a new branch for isolated work.

**Goal:**  
New branch exists, working tree is clean, model is on the new branch.

**Chain (semantically):**

1. Create branch (branch).
2. Switch to branch (checkout).

**Hard constraints:**
- Branch name must not already exist.
- Working tree must be clean before checkout (or changes must be stashed with model confirmation).

**Invariants:**
- Branch exists after creation.
- HEAD points to new branch.
- Previous branch is preserved.

**Result when successful:**
```
status: "success"
branch_name: "feat/new-feature"
previous_branch: "main"
```

**Result when failed:**
```
status: "failure"
reason: "branch_already_exists" | "dirty_working_tree"
```

**How a model uses this:**  
Model says "create branch for feature X" → Mimic returns process. If tree dirty → model gets " stash changes first?" Model decides. No silent data loss.

---

### hotfix

**When to use:**  
Critical fix needs to go straight to production/main branch.

**Goal:**  
Fix created on dedicated branch, committed, merged back into target (main/production), branch deleted after merge.

**Chain (semantically):**

1. Create hotfix branch from target (branch).
2. Apply fix and commit (commit).
3. Switch to target (checkout).
4. Merge hotfix branch (merge --ff-only).
5. Delete hotfix branch (branch -d).

**Hard constraints:**
- Hotfix branch name must be unique.
- Merge must be fast-forward or clean.
- Target branch must be specified explicitly.

**Invariants:**
- Fix is on dedicated branch before entering target.
- Target branch receives clean merge.
- Hotfix branch deleted after successful merge.
- 2-vote verification required before merge into production branch.

**Result when successful:**
```
status: "success"
hotfix_branch: "hotfix/critical-fix"
commits: ["fix: resolve security issue"]
target: "main"
merge_hash: "ghi789..."
```

**Result when failed:**
```
status: "failure"
reason: "merge_not_clean" | "target_not_specified"
rollback: "delete hotfix branch, restore target to previous HEAD"
```

**How a model uses this:**  
Model says "hotfix for bug X into main" → Mimic returns full process with 2-vote requirement on merge step. Model sees "this is production branch, merge requires verification" → model approves or aborts.

---

### ci_diff_check

**When to use:**  
Before any commit or merge, check that diff is clean — no whitespace errors, no conflict markers.

**Goal:**  
Diff contains no trailing whitespace, no tab/space mixing, no conflict markers (`<<<<<<<`, `=======`, `>>>>>>>`), no missing newline at EOF.

**Chain (semantically):**

1. Get diff (diff).
2. Parse diff output for: trailing whitespace, tab/space mixing, conflict markers, missing newline.

**Hard constraints:**
- Any conflict marker = immediate failure, stop process.
- Any trailing whitespace on added lines = failure.

**Invariants:**
- If check passes → diff is clean for commit/merge.
- If check fails → exact locations of violations reported to model.

**Result when successful:**
```
status: "success"
violations: []
```

**Result when failed:**
```
status: "failure"
violations: [
  {file: "main.go", line: 42, type: "trailing_whitespace"},
  {file: "utils.go", line: 15, type: "conflict_marker"}
]
```

**How a model uses this:**  
Automatically invoked before atomic_commit and safe_merge. Model does not call this directly — it is a pre-condition check. If fails → model gets violations list with fix suggestions.

---

## Principles From Sources

### embryo

**Principles taken:**
- OpCode-based execution: every git operation is a token (OpPacket), not arbitrary command.
- BinaryRuntime: git operations chained deterministically, no ad-hoc shell commands.
- Session tracking: git state tracked across operations, no stale assumptions.

**What Mimic does with them:**
Every git process = chain of OpPackets with defined order and invariants. No "git commit -am" shortcuts. Each step explicit.

**What Mimic does NOT copy:**
Embryo's Go implementation details. Only the pattern: tokenization + deterministic chaining.

### bun (PR #30412)

**Principles taken:**
- Phase graph: git operations live inside CLASSIFY→PLAN→VALIDATE→EXEC→VERIFY→RESPOND.
- Never-rules: {git reset, git checkout used for destructive purpose, git restore, git stash, git rebase} = hard deny.
- 2-vote verification: merge into production branch requires two independent verifications.
- Edit scope isolation: git operations on one repo do not interfere with operations on another.

**What Mimic does with them:**
Never-rules are enforced before any git process. 2-vote on critical operations. Resource bitmask prevents cross-repo contamination.

**What Mimic does NOT copy:**
Bun's crate-based scope isolation (Mimic uses domain/resource-based isolation, not crates).

### gastown

**Principles taken:**
- Zero False Confidence: never trust cached git state ("branch is clean") — always verify with actual `git status`.
- Rollback on failure: if any git operation fails, all changes from current process are rolled back.
- Atomic allocation: git branch names allocated with collision check (flock-like) to prevent race conditions.

**What Mimic does with them:**
Every git process starts with fresh status check. Failed process rolls back to pre-operation state. Branch creation checks for existing names.

### hermes-agent

**Principles taken:**
- Streaming health: git operations on remote repos have timeout (no infinite hangs).
- Error classification: git errors classified as retryable (network) vs permanent (conflict) vs auth.
- Tool guardrails: OP_FLAG_DANGEROUS on destructive git operations (force-push, reset) always blocked.

**What Mimic does with them:**
Git fetch/push have timeouts. Errors classified before retry decision. Dangerous flags require explicit model approval.

### anti-patterns (from bin-mesh and gonka history)

**Principles taken:**
- Context injection without structure stability (AP-05/AP-24): git operations must not mutate shared state (like buildMessages) without guaranteeing structure is stable.
- Flip-flop decisions (AP-16): never revert a git decision within minutes without evidence. Every revert requires justification.
- Stale cached state (AP-11): never trust that "branch is up to date" without explicit fetch.

**What Mimic does with them:**
Every git operation validates state from observable reality, not cache. Reverts are tracked as NEGATIVE artifacts with counter_pattern. Fetch is mandatory before merge decisions.

---

## Artifact Storage

How git processes become mesh slots:

| Field | Value |
|-------|-------|
| domain | "git" |
| layer | "process" |
| modality | "code" |
| pattern_name | "atomic_commit" / "safe_merge" / "feature_branch" / "hotfix" / "ci_diff_check" |
| pattern_code | semantic chain description |
| invariants | ["status_clean_after_commit", "diff_reviewed_before_commit", "ff_only_merge", "branch_unique"]
| survival_index | from git blame on source repos (embryo, binary-mesh) |
| z_density | computed from usage frequency + survival |
| polarity | POSITIVE (valid processes) or NEGATIVE/COUNTER (for anti-patterns) |
| extraction_hash | sha256 of extraction tool + parameters |

---

## Cross-Domain Conflicts

Git domain conflicts with:
- **build domain**: cannot compile during git checkout (working tree changes mid-compile).
- **io domain**: cannot write files during git operations on same path.
- **network domain**: fetch/push conflicts with other network operations on same remote.

Conflict rule: if git operation holds working tree lock → all write operations on same repo serialized.
