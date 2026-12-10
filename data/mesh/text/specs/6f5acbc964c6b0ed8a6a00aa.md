# Slot: 6f5acbc964c6b0ed8a6a00aa
## Domain
specs

## Invariant
C-Core Opcode Specification

## Context
Git operations run in a specified working directory. All git ops share a resource_bitmask bit per repo path.

- `OP_GIT_STATUS`: Returns working tree state as structured data.
- `OP_GIT_DIFF`: Returns diff output. Args: `pathspec` (optional), `cached` (bool for staged).
- `OP_GIT_ADD`: Stages files. Args: `paths` (array of strings).
- `OP_GIT_COMMIT`: Creates commit. Args: `message`, `author`. Returns: `hash`.
- `OP_GIT_CHECKOUT`: Switches branch or ref. Args: `target`. DANGEROUS if uncommitted changes exist.
- `OP_GIT_BRANCH`: Creates branch. Args: `name`, `start_point`.
- `OP_GIT_MERGE`: Merges. Args: `source`. DANGEROUS always.
- `OP_GIT_REBASE`: Rebases. Args: `upstream`. DANGEROUS always.
- `OP_GIT_INIT`: Init repo. Args: `path`.
- `OP_GIT_CLONE`: Clone repo. Args: `url`, `path`, `depth`.
- `OP_GIT_FETCH`: Fetch refs. Args: `remote`.
- `OP_GIT_PUSH`: Push refs. Args: `remote`, `refspec`. DANGEROUS always.

### Build (0x40-0x44)

- `OP_BUILD_COMPILE`: Compile. Args: `target`, `flags`. Captures stdout/stderr.
- `OP_BUILD_LINK`: Link. Args: `inputs`, `output`.
- `OP_BUILD_TEST`: Run tests. Args: `filter`, `timeout_ms`. Returns: pass/fail counts.

## Embedding
Af4C/wL/Af8HAAAAAPwAAAEAAgAB/wL/AP4A/gAAAAACAAAAAf0A/gD9AAAAAAL/AP0A/wAAAAAC/gD/AvkDAAAAAQAAAAX+AAAC/wMAAP8D/gEAAwAC/gAABAAD/wAAAgAHAAD+AAAAAAEAAP4A/wAAAAAA/wEAAf8DAAAAAQABAAAABP8A/wD/AgAA/wAAAP4A/wIAAf8A/gD8AAAEAAQAAf4CAAAAAAAA/gL/AP4DAAD/Av4EAAD9AAAAAAcAAAAF/QD/AP8A/wH/AP8B/wH/AgAA/gAAAQAA/gL8AP8A/wAAAgAD/wL7APoCAAQAAP0B/wL+A/8A/wD+Av4C/wD/Af4BAAQAAgABAAD+AAAIAAAAAv8A/gL+AP4B/gH/AP4A/wP/AAAAAAX+A/8A/gT/Av8AAAH/Af4AAAIAAP8CAAEAAv8B/gD8AP4A/wEACAAAAAD+BwAC/wUAAf8B/gIAAP8Y/gb+AP8AAAAAAf0DAAD/AP8A/wIAAgAAAAAA

## Metadata
- source: specs-v2/c-core/OPCODE_SPEC.md
- weight: 1.00

