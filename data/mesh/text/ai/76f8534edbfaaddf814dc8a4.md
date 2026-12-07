# Slot: 76f8534edbfaaddf814dc8a4
## Domain
ai

## Invariant
C-Core Opcode Specification

## Context
- `OP_FLAG_ATOMIC (0x04)`: Operation must complete entirely or not at all. On chain failure, if any preceding op in the chain had this flag, the entire chain rolls back.
- `OP_FLAG_REVERSIBLE (0x08)`: Operation has an inverse. Rollback calls the inverse function with recorded state.
- `OP_FLAG_NETWORK (0x10)`: Operation involves network I/O. Subject to timeout. Retryable on transient errors.
- `OP_FLAG_DISK (0x20)`: Operation involves filesystem I/O. Subject to disk-full checks.
- `OP_FLAG_MEMORY (0x40)`: Operation involves memory allocation/mutation. Subject to OOM checks.
- `OP_FLAG_DANGEROUS (0x80)`: Operation can cause irreversible loss. ALWAYS requires explicit model confirmation. Bypasses auto-allow.

---

## OpCode Enumeration

```c
typedef enum {
    OP_NOP = 0,
    
    // Memory Operations (0x10-0x14)
    OP_MMAP_ALLOC   = 0x10,
    OP_MMAP_FREE    = 0x11,
    OP_MMAP_READ    = 0x12,
    OP_MMAP_WRITE   = 0x13,
    OP_MMAP_SYNC    = 0x14,
    
    // I/O Operations (0x20-0x24)
    OP_IO_READ      = 0x20,
    OP_IO_WRITE     = 0x21,
    OP_IO_OPEN      = 0x22,
    OP_IO_CLOSE     = 0x23,
    OP_IO_SEEK      = 0x24,
    
    // Git Operations (0x30-0x3B)

## Embedding
AQAE/AAAAP8F/wAAAP8D/wMAAv8A/AAAAgAAAAb/AP4BAAQAAfoA/gEAAgAAAAD9APwAAAAAAAACAAD7AAAA/AAAAgAB/gEAAP4DAAEAAAAEAAEAAgAI/AEAAgAAAAT/AwABAAD9BAADAAAAAAACAAAAAQAA/gAAAf8B/wP+AAAA/QP/AgAAAAD+AgAAAAEAAPwA/gH+AP8B/wH+AQAK+gD/AAAAAAH+AP8A/wAAAgAA/wD+Af4AAAL+AAAAAAIAAAAD/gP+AP0A/wL9AQAAAAAAAQAC/gL8AQAB/wD8AP8BAAH8AAAA/gAAA/4C/wEAAPwA/wAAAgAAAAD/Af0EAAAABgAAAAQAAAACAAD+AAAC/QMAAP0AAAD/AQAEAAH+AAAAAAL8AAACAAb/AgAB/gD/Af4AAAMAAAAAAAAAAf8CAAD/AwACAAD/Af8D+gMABf8AAAAAAAAB/wD/AAAB/wAAAvoYAAAAAf8B/gD/AAAAAAAAAQAB/QH/Af8A/QAA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/c-core/OPCODE_SPEC.md
- weight: 1.00

