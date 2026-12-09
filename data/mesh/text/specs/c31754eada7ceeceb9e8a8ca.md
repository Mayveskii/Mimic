# Slot: c31754eada7ceeceb9e8a8ca
## Domain
specs

## Invariant
Network Domain — Sources

## Context
Network operations respect sandbox rules. Build/test processes in sandbox may have network blocked unless explicitly enabled.

**What Mimic does NOT copy:**
- Rustnet's eBPF-based network filtering.
- Rustnet's specific sandbox policy DSL.

---

## Standard Security Practice

**Principles taken:**
- SSRF prevention: private IP block, metadata endpoint block.
- Rate limiting: token bucket algorithm.
- Timeout enforcement: connection + read + write timeouts.
- Credential rotation: never hardcode, use pool.

**What Mimic does with them:**
Standard security stack applied to all network operations.


## Embedding
AQAA/wP/Av8CAAD/A/8B/gAAA/8C/gL/Af8A/QH/AQAA/wH/AAAE/gMAAwAAAAD/Af4BAAD/AAABAAD/APwD/wD8Af0E/wIAAAAA/gMAAAABAAD+AgAD/QD/Av8A/wEABQAC/AH6Bf8A/gH/AP8AAAAAAP0BAAEAAP8C/gAAAP8C/wL/AwABAAAAAQAB/wAAAP8BAAD9AQAA/wT/AP8DAAMAAQAAAAEAAPwA/gEAAgABAAH/AgAA/wH9AP8AAAX+AQAF/wX9A/4B/wAAAgAB/AL/AQAA/wAAB/8A/wD/AAAA/QEAAQAAAAD9AgAAAAAAAP8BAAAAAwAAAAH+BfwBAAAAA/8BAAEAAAAD/wH/AAABAAD/Af8B/wH/A/4BAAD/AAAAAAX9AQAB/gP/AP4B/QIABf0CAAD9Af8B/gj+AAAAAAD9AAAAAAAAA/0B/wD+Av0B/wD9Af0A+wMAAAABAAAAAf4YAAL8APkBAAEAAgADAAAABAABAAIAAf8AAAAA

## Metadata
- source: specs-v2/domains/network/SOURCES.md
- weight: 1.00

