# Slot: fe4bb872abce396d652ea2ce
## Domain
specs

## Invariant
Slot Schema — Exact Structure for Compilation

## Context
= 5120 bytes + padding to 5120 (already aligned if calculated correctly).

Actually: 4+2+2=8, +8+8=24, +64=88, +4=92, +16=108, +1+8+8=125, +1024=1149, +1+2048=3198, +1+1744=4943, +4+4+32+32+32=5047, +8+8+8+8=5079, +64=5143.
So padding = 57 bytes to reach 5200 (multiple of 8).

Text content follows header: up to 64KB.
Total slot size: header (5200) + text (up to 65536) = up to 70736 bytes.

### Alignment

Slots are aligned to 4096-byte boundaries for mmap page alignment.
`slot_offset = slot_id * 4096` (simplified; actual index uses B-tree).

---

## Domain Enum

```c
typedef enum {
    DOMAIN_GIT = 0,
    DOMAIN_BUILD = 1,
    DOMAIN_IO = 2,
    DOMAIN_NETWORK = 3,
    DOMAIN_PROCESS = 4,
    DOMAIN_MEMORY = 5,
    DOMAIN_SYSTEM = 6,
    DOMAIN_UTILITY = 7,
    DOMAIN_ORCHESTRATOR = 8,
    DOMAIN_SESSION = 9,
    DOMAIN_RAG = 10,
    DOMAIN_MESH = 11,
    DOMAIN_DISTILLATION = 12,
    DOMAIN_SECURITY = 13,
    DOMAIN_QUALITY = 14,
    DOMAIN_ANTI_PATTERNS = 15,
    DOMAIN_MAX = 16
} DomainEnum;
```

---

## Polarity Enum

```c
typedef enum {
    POLARITY_POSITIVE = 0,   // What TO do
    POLARITY_NEGATIVE = 1,   // What NOT to do (must link to counter)

## Embedding
BAAAAAIAAP8C/wAAAAAAAAL9AP4CAAH+AAAAAAP/AP4B/wD+BP0A/gEAAP8AAAL/AP8A/QIAA/8BAAAAAAAB/wH/AQAB/wAAAQAAAAIAAAAAAAD9Af4AAAD/AQAA/wH/AAAEAAP/Af0AAAMAAP4A/wAAAP8AAAAAAAAAAAEAAP4A/gIAA/8A+wAAAv4AAAAAAP4A/gAAAP8A/gAAAAAFAAQAAAAA/QD/AP8AAAEAAAAAAAAAAPwAAAD9AAABAAAAAP8AAAAAAfcA/wAAAAAA/wEAAgAA/gD/AwAAAAD9AAAAAAD/AP8AAAAAAAAAAAMAAv4A/wL/AAAAAAD+AAAA/QEAAQAA/wL/AP8A/gD+AAAAAAAAAAAAAAD7AQAAAAAAAgAAAAAAAP8AAAIAAAACAAAAA/0BAAD/AQAB/wEAAP8F/gMAAwAAAAD+AgABAAP/CQAAAAMAAAAA/wAAAAAA/wD/APoY/wD/Af0AAAAAAAAAAAIAAAAC/wUAAf8AAAEA

## Metadata
- source: specs-v2/artifacts/SLOT_SCHEMA.md
- weight: 1.00

