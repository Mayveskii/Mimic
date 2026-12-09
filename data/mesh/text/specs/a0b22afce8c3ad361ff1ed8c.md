# Slot: a0b22afce8c3ad361ff1ed8c
## Domain
specs

## Invariant
C-Core Rollback Specification

## Context
[8 bytes]  cwd_hash (xxHash64 of CWD string)
[4 bytes]  env_count
[env_count × variable]:
  [2 bytes] name_len
  [name_len bytes] name
  [2 bytes] value_len
  [value_len bytes] value
[4 bytes]  git_repo_count
[repo_count × repo]:
  [2 bytes] path_len
  [path_len bytes] path
  [20 bytes] HEAD hash (binary)
  [4 bytes] branch_name_len
  [branch_name_len bytes] branch_name
[4 bytes]  fd_count
[fd_count × fd]:
  [4 bytes] fd number
  [2 bytes] path_len
  [path_len bytes] path (from /proc/self/fd/)
[4 bytes]  mmap_count
[mmap_count × mmap]:
  [8 bytes] pointer (as uint64)
  [8 bytes] size
[8 bytes]  state_hash (xxHash64 of entire blob)
```

The blob is compressed with LZ4 for storage efficiency.
The hash at the end is verified before rollback to detect blob corruption.

---

## Rollback Guarantees

| Scenario | Guarantee |
|---|---|
| All ops reversible | Full rollback, state hash matches |
| Some ops non-reversible, backups exist | Full rollback if backups restore successfully |
| Some ops non-reversible, no backups | Best-effort, state hash mismatch likely, logged |
| No pre_state_blob | ERR_ROLLBACK_FAIL, no attempt made |

## Embedding
CAAEAAgAAPgBAAAAAP4AAAEAAAAI/gQAAAABAAAAAPQBAAAAAAAA/QAACP0AAAAAAAAAAAAAAAAAAAD8AP4EAAAAAAAAAAAABAAAAAL8AQAC/wH0Af0AAAAABQAAAAAAAAABAAgAAP8CAAD/AAAB/QAAAAAE/gAAAAABAAMAAPYDAAAAAP8A/wIACAAA/QAAA/8AAAEAAAAAAAAAAAABAAgAAAABAAD9AAAB/wD8AQAAAAD/AwABAAIAAAAAAAD/AAABAAL+AP8EAAAAAAAAAAD+APkAAAAAAAADAAH/AP8AAAAAAP8E/gD/AP4A/AAAAPwBAAAAAvwE+wL+AAAAAAAABf8A/wAAAAAAAAX+AAABAAAAAAAAAAIAAAAB/AAAAAACAAAABQAAAAAAAP0A/QMACQAC+wAAAP8BAAAAAP0D/QAAAAAAAAAABAAAAAD/AwABAAAAAP8AAAAAAAADAAMAAPsYAAAAAvYE/gAABAAD/gAAAAAE/gAAAP8A/wAA

## Metadata
- source: specs-v2/c-core/ROLLBACK_SPEC.md
- weight: 1.00

