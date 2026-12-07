# Slot: efa77f9c99ccefe132dfdba3
## Domain
ai

## Invariant
C-Core Mesh Exchange Specification

## Context
# C-Core Mesh Exchange Specification

How mesh slots move between nodes, processes, and persistent storage. Cross-platform, versioned, endianness-safe.

---

## Design Principles

1. **Linear write, linear read**: No random access during exchange. Sequential stream.
2. **Self-describing**: Every chunk has magic + version + length. No external schema needed.
3. **Incremental**: Delta sync supported. Append-only for live mesh.
4. **Integrity**: CRC32 per chunk, SHA-256 per slot, xxHash64 for index.

---

## Exchange Protocol

### Transport Options

| Transport | Use Case | Framing |
|---|---|---|
| File mmap | Single-node persistence | Direct memory mapping |
| Unix socket | Local inter-process | Length-prefixed chunks |
| TCP | Remote node replication | Length-prefixed + TLS |
| HTTP/REST | Client-server query | JSON (for human debugging only) |

### Chunk Format (all transports)

```
[4 bytes]   chunk_magic     // 'MSLT' = mesh slot, 'MIDX' = index, 'MSNP' = snapshot
[2 bytes]   chunk_version   // 2
[2 bytes]   chunk_flags     // Bit 0: compressed, Bit 1: encrypted
[8 bytes]   chunk_length    // Total chunk size including header (little-endian)

## Embedding
AQAAAAD/Af8DAAD/AQAC/gEAAPoDAAD/AAAA/wIAAP0A/gH+Av8D+wEAAgAB/wD+AP4B/gH/AP8BAAEAAP8A/QIAAv8A/gH+AQAA/wEAAAAD/wD/AQAC/QL+BAACAAEAAgAHAAD/BgAAAAD/AgAA/wD/AQAAAAIAAP8DAAAAAgAB/wH+Bf4BAAH/BAACAAEAAf8C/gAAAv8B/wAAAAAF/wD+Af8BAAH+AQACAAAAAgAA/gEAAwAAAAL9AAAHAAMAAgAC/gIAAv4D/wD/AAAA/QH+AP8C/gH/AvwAAAL+AQAB/QIAAP4A/QH9Af8A/wEAAPsBAAD/Af8CAAD/Af8CAAEAA/8BAAH/Af8BAAD6AAAB/wIAAP0B/wAAAvwD/gD/AP8CAAH9AgAA/wMAAAAA/QAAAvsBAAAAAf8BAAcAAP4CAAEAAAAA/wH+Av8DAAL/Av4CAAAAAf8A/wAAAAAD/wL/AfsY/wD/AfYB/gL/A/8CAAAAAAAAAAH/A/8A/QH+

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/c-core/MESH_EXCHANGE.md
- weight: 1.00

