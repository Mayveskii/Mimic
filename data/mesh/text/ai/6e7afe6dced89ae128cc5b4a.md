# Slot: 6e7afe6dced89ae128cc5b4a
## Domain
ai

## Invariant
Pattern: atomic_commit

## Context
- NEVER `git add .` without explicit file list.
- NEVER commit if conflicts exist.
- NEVER commit without reviewing diff.
- NEVER empty commit message.

---

## Rollback

If [4] fails:
- Reset staged changes: `git reset HEAD`.
- Working tree restored to state before [3].
- Model receives: "commit failed, staged changes reset, working tree clean."

---

## Parameters

| Parameter | Required | Description |
|---|---|---|
| files | yes | Array of file paths to commit |
| message | yes | Commit message describing changes |
| path | no | Repository path (default: ".") |

---

## Energy Cost

| Operation | cost_tokens | cost_time_us | cost_memory_bytes |
|---|---|---|---|
| OP_GIT_STATUS | 3.0 | 5000 | 0 |
| OP_GIT_DIFF | 3.0 | 8000 | 0 |
| OP_GIT_ADD | 2.0 | 3000 | 0 |
| OP_GIT_COMMIT | 5.0 | 10000 | 0 |
| **Total** | **13.0** | **26000** | **0** |

# UNCERTAIN: actual costs need measurement on real repos

---

## Result

```
status: "success"
commit_hash: "abc123..."
files_committed: ["file1.go", "file2.go"]
message: "feat: add new endpoint"
clean_tree: true
```

---

## Source Behaviors

- **embryo:** BinaryRuntime provides OpCode-based git execution.

## Embedding
AAAC/wAAAPsA/wAAAAAC/wD+B/4AAAD/AP0B/wEAAAAAAAYAA/8A/wIAAQAAAAH/AQAA/QAAAAAAAAD/AfwAAAAAAf8A+wAAAP8BAAIAAQABAAH/AAAEAAH/AgABAAP/Af8E/gH9AQAD/QAAAP8B/wAAAP8AAAAAAAAA/gP/AAAB/gUAA/4AAAD5AAAB/QAAAf4A/wAAAAABAAH/Af8E/wEAAAAAAAD+AAACAAAAAAAAAAEAAP8AAAD/Af8BAAD+AgAG/gQAA/8C/QD+AAAAAAH/AQAA/QD/AvwAAAD/APsA/wAAAQAAAAL/APwC/wIAAP4A/wL/Af8BAAD+Av0AAAD7Af0B/QUAAAAAAAAAAP0I/gD/APcBAAH/AAACAAEAAAAAAAD+AQABAAAAAQAAAAIAAAAC/wIAAP8AAAQAAP0AAAD7AAAB/wD/AP8CAAEABgAAAAH/Af8A/wT/AP8A/wEAAf0YAAH+AvkA/wP/Af4CAAD/Av0AAAIAAAAA/wQA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/patterns/atomic_commit.md
- weight: 1.00

