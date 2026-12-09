# Slot: ca7b9dba8ee23cc39d6456bb
## Domain
specs

## Invariant
Git Domain — Invariants

## Context
## GINV-07: Fetch Before Remote-Based Decisions

**What it prevents:** Decisions based on stale remote state.

**What it requires:** Before OP_GIT_MERGE or OP_GIT_PUSH that references remote branches, OP_GIT_FETCH must have executed in the same chain or within the last 60 seconds.

**Source of this rule:**
- AP-11 (stale cached state): decisions based on stale data → wrong actions.
- gastown ZFC: always verify from observable reality.

**Consequence of violation:** Operation REJECTED with "remote state stale, fetch first".

---

## GINV-08: Rebase Never Automatic

**What it prevents:** History rewriting without explicit intent.

**What it requires:** OP_GIT_REBASE always requires explicit model confirmation. Auto-classifier flags rebase as CRITICAL (safety level 0). No chain may contain rebase without manual allow.

**Source of this rule:**
- bun PR #30412: rebase in never-rules set.
- binary-mesh history: revert of rebase is destructive and complex.

**Consequence of violation:** Rebase REJECTED with `ERR_PERMISSION_DENY`. Denial logged.

---

## GINV-09: Commit Message Non-Empty and Descriptive

**What it prevents:** Uninformative history, useless `git log`.


## Embedding
AgABAAAAAAAE/wD+APwAAAAAAgAAAAAAAf8AAAMAAP8AAAH/AQAA/wAAAf4A/gAAAPwC/gT8AAAAAAD+APwB/wD/AAAA/gD/Av8A/wP+AP0FAAL+A/8D/wAAAwABAAD/AAAC/wD+AgAAAAAAAAAAAAEAAAAFAAIAAgAA/QEAAQAA/gMABwAAAAD/AgABAAAAAv0BAAD/BP8A/AH/AAAE/wAAAAAA/wD8AAAAAAIAAf0AAAAABf8BAAP8AAADAAIAAgAH/wL/AAAE/wD/AQACAAAAAfwAAAD/Av8AAAT7AAAA+gD/AAAEAAD/Av0BAAAAAPwD/wP/Af0BAAL+AgABAAAACAAAAAD9AAAAAAD+Af8LAAAAAPwA/wD+AAABAAH/AAAC/wD9AP8C/wP9AP0B+QMABgAAAAMAA/4DAAAAAP0D/gL/AAAC/gD/AQAC/wQACgAA+wD9Bv8D/QIAAf8FAAAAAAAYAAQAAPwAAAAAAQADAAEAAAAA/wAAAAAA/wAA

## Metadata
- source: specs-v2/domains/git/INVARIANTS.md
- weight: 1.00

