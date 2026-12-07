# Slot: b7b32ef51e32abd340cce7de
## Domain
ai

## Invariant
Git Domain — Tokenized Git Workflows

## Context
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

## Embedding
AAAC/wEAAP8E/wD/AP4C/wL8AAAB/gL9Af0A/wAAAP4A/wEAAgAA/QAAAf8BAAD/AfoB/wD/AQABAAD/AfgAAAAAAAAA/wH+AAAAAAIAAP4M/wH/BP0F+wIAAwACAAL+AQACAAD+AQAAAAD/AAAAAAAAAf8B/wL/AP4DAAEAAP8BAAT/AgAAAAD8BAAAAAIAAgAAAAAAAwAA/gEAAAADAAIAAP4AAAD/Av4AAAEAAAAC/wD+Av4AAAH/AAABAAMAAgAE+gT/Af8A/gAAAAAA/AIAAgAB/wD/Av8AAAD9Av8A/QD/AAAAAAAAAvQBAAIAAvsA/gAAAQABAAD+Af8G/wD+A/wA/wL+AP8AAAD7AP8HAAAAAPsC/wD/AP8CAAP/AP8E/wT6Af8A/wYAAP0AAAIAAfwC/wIAAP8BAAIAAP4AAAH/AP8BAAD+AQADAAIABwAB/gD/AP8A/wEAAQAEAAAAAAAYAAT+APoA/wH+AQAAAAEAAf8B/wIAAAAAAAH/

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/git/PROCESS.md
- weight: 1.00

