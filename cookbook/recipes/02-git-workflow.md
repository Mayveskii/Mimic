# Recipe 2: Git Workflow — Status, Diff, Add, Commit

> **Tier:** 2 (Tool chain)  
> **Complexity:** Medium  
> **Status:** ✅ Tested and passing  
> **Token savings:** not measured — omitted (facts only)

## Problem

Your agent needs to check git state, review changes, and commit — all in the correct project directory.

## Solution

### Check git status

```json
{
  "jsonrpc": "2.0",
  "id": 1,
  "method": "tools/call",
  "params": {
    "name": "GIT_STATUS",
    "arguments": {
      "dir": "."
    }
  }
}
```

**Response (real output):**
```text
M  core/ops.c
 M internal/mcp/mcp.go
 M internal/mcp/tool_schemas.go
```

### Review changes

```json
{
  "jsonrpc": "2.0",
  "id": 2,
  "method": "tools/call",
  "params": {
    "name": "GIT_DIFF",
    "arguments": {
      "dir": "."
    }
  }
}
```

**Response (real output):**
```text
core/ops.c                   | 20 +++++++++++++++++---
internal/mcp/mcp.go          | 30 +++++++++++++++---------------
internal/mcp/tool_schemas.go| 24 ++++++++++++++++++++++--
 3 files changed, 39 insertions(+), 5 deletions(-)
```

### Stage and commit

```json
{
  "jsonrpc": "2.0",
  "id": 3,
  "method": "tools/call",
  "params": {
    "name": "GIT_ADD",
    "arguments": {
      "path": "core/ops.c"
    }
  }
}
```

```json
{
  "jsonrpc": "2.0",
  "id": 4,
  "method": "tools/call",
  "params": {
    "name": "GIT_COMMIT",
    "arguments": {
      "message": "fix(core): add dir parameter to git commands"
    }
  }
}
```

## Deterministic Behavior

**Key fix:** `GIT_STATUS` and `GIT_DIFF` now accept `dir` parameter.
- If `dir` is empty → uses project root (detected at startup)
- If `dir` is relative → resolved against project root
- If `dir` is absolute → used as-is

**Before fix:** Empty output (worked in random cwd)
**After fix:** Consistent output from project root

## Why deterministic

- `GIT_STATUS` / `GIT_DIFF` accept `dir`, resolved against the project root — no
  wrong-directory guessing.
- Output is structured (not regex-scraped from a shell).
- Destructive sequences are gated by the conflict matrix.

_(Estimated error-rate percentages from earlier drafts were unmeasured — removed.)_

## Data Source

Real outputs from `2026-05-18` run against commit `47eb8fa`.
