# Slot: 9b38e2fe68efed0d6c38cbec
## Domain
ai

## Invariant
C-Core OpPacket Specification

## Context
# C-Core OpPacket Specification

Exact memory layout, field semantics, and lifecycle of the fundamental execution unit.

Every operation in Mimic is an OpPacket. A chain of operations is an array of OpPackets. The entire system compiles down to manipulating these structures.

No implementation hints. Exact sizes and alignments.

---

## Structure Definition

```c
typedef struct {
    char key[OP_NAME_LEN];      // 32 bytes, null-terminated argument name
    char value[256];           // 256 bytes, null-terminated string value
    size_t value_len;          // sizeof(size_t), actual string length (excluding null)
    uint8_t type;              // 0=null, 1=int, 2=float, 3=string, 4=blob
} OpArg;
```

`sizeof(OpArg)` = 32 + 256 + sizeof(size_t) + 1, padded to alignment. On 64-bit: 32 + 256 + 8 + 1 = 297 → padded to 304 bytes (align to 8).

```c
typedef struct {
    // Identity
    uint32_t id;               // Unique packet ID within chain. Starts at 1.
    OpCode opcode;             // Operation code. uint32_t size for alignment.
    uint32_t flags;            // Operation-specific flags (override defaults)
    
    // Arguments
    OpArg args[MAX_ARGS];      // Up to 16 arguments

## Embedding
Af8F/gL+AP4EAAD+AP8B/wEAAAAB/gH/Av8A/wUAAP0A/gIAAwAD/wAAAgAA/wD+APsA/wH/AAAE/wH9Af8C/QAAAAAA/gH/AP8A/AD+AQAEAAAAA/8E/AH/BwAAAAT+AgAA/gH7BwAAAAEAAP8AAAEAA/8A/wAAAAAF/wH/AwAA/wEAAwAAAAH/CAAAAAAAAP4A/gD+AQAB/wEAAPsF/wD/AQAB+wH9AgAAAAEABP8AAAD+Af4AAAD9AP8BAAQAAQAD/AEAAgAD/gD9AP0B/AIAAf8A/wEAAP8A/gL6AP8D/wD+AP8AAAH/Af8CAAD+AP4BAAEAAf0AAAAAA/4I/wEAAgAD/wP9AgAB/QH7AAACAAEAAPsB/wAAAf8E/wD+AAABAAP+AP8AAAYAAAABAAAAAfwBAAIAAP4AAAD/AAABAAD8A/8BAAD/AAAD/wL+AgABAAAAAv8AAAAAAP0AAAH9AQAY/QL+Bv8BAAAAAf8CAAH+AAAAAAIAAP8A/wD/

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/c-core/OPPACKET_SPEC.md
- weight: 1.00

