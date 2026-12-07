# Slot: 88dde10edb5b4bf9d4bdad50
## Domain
ai

## Invariant
binary-mesh — Architecture Map

## Context
### 13.5 Current State & Signal Line Status

```
STATUS:   GAP#0 CLOSED — Record* methods are now called from HTTP handlers.
          L0=5000 (periodic goroutine), L6=3199 (RecordReuse from mesh/RAG hits),
          L8=7544 (RecordLatency from handlers), L9=10000 (RecordCompletion from solve).
          CompositeScore=4644 is now a real measurement, not an artifact.

CONNECTED:
  handleRAGSearch  → RecordLatency(elapsed) → L8
                    → RecordReuse(score≥0.5)  → L6
  handleMeshQuery   → RecordLatency(elapsed) → L8
                    → RecordReuse(sim≥0.85)   → L6
  handleSolve       → RecordCompletion(b,t,v) → L9
  handleChat        → RecordLatency(elapsed)  → L8

NOT YET CONNECTED:
  L4 (Usefulness)   → requires merged PR signal (async)
```

---

## 14. Known Architectural Gaps

| # | Gap | Severity | Status |
|---|-----|----------|--------|
| 0 | **Quality feedback loop connected** — Record* methods called from handlers, L6=3199, L8=7544, L9=10000 | **CLOSED** | Verified: RecordLatency/RecordReuse from handlers |
| 1 | SafeAction bypass via `HASH_ALL_ACTION_BYTES=false` env | **CRITICAL** | Fix: whitelist + audit log |

## Embedding
AQAAAAAAAPsG/gAAAAAEAAL9AP8AAAD/AP0A/gAAAP8C/QEAAP0C/gH/AwABAAD8A/4AAAL/AP8B/wP/AP8C/AH/AAAA/gH/AAAA/gP7AP8BAAD+AAAEAAAAAwACAAH/AAAFAAD+AgAAAAAAAQAAAAD/AAAAAAD/AP8BAAEAAgACAAAABgAAAAD9AgAAAAL/AP8AAAEAAv4A/wP/Af8DAAQAAP8C/gD+AP8BAAAAAAABAAEAAgAB/wD9AP8DAAH/AQAD/gAAAf8A/QAAAf0A/QAAAgAC/wAAAP0AAAEAAP4A/gD9AAABAAD/AQABAAEAAP4B/wD4AQABAAAAAQABAAIAA/8AAAAAAQAA/gAAAAAB/wL/AP4B/AD7AQABAAAAAPsAAAP9AAAA/wEAAP8A/wEAAgABAAAAAP4AAAMAAP8DAAH/AgAA/gD8Af8BAAD9BgADAAH/AwAA/AAAAQABAAAAAAAYAAMAAP8AAAEAAP4C/QAAAf8B/QP/Af8A/gAA

## Metadata
- source: /tmp/opencode/domain_ai_full/docs/architecture.md
- weight: 1.00

