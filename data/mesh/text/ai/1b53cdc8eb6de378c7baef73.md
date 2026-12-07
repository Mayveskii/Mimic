# Slot: 1b53cdc8eb6de378c7baef73
## Domain
ai

## Invariant
binary-mesh — Architecture Map

## Context
│     │          ──→ RecordReuse(sim≥0.85)  ──→ L6↑ (mesh HIT)  │
│                                                                 │
│  solve ───────→ RecordCompletion(b,t,v)  ──→ L9↑               │
│     ├─ buildOK ──→ +4000 bps                                   │
│     ├─ testOK  ──→ +3000 bps                                   │
│     └─ verified──→ +3000 bps                                   │
│                                                                 │
│  chat ─────────→ RecordLatency(elapsed) ──→ L8↑               │
│  hunt ──────────→ RecordUsefulness(merged) ──→ L4↑             │
│  enrich ────────→ RecordReuse(efficiency) ──→ L6↑              │
│                                                                 │
│  G_git ─────────→ RecordStability(uptime) ──→ L0↑             │
│                                                                 │
│  ⟶ Every MCP operation feeds CompositeScore ⟶ self-measuring  │

## Embedding
AAAAAAAAAPsAAAAAAAAA/wD+AP8AAAD/AAAAAAAAAAAAAAAAAAAAAAAAAQAAAAD+A/8AAAAAAgAAAAAAAAAAAAAAAAAAAAAAAP8AAAAAAAABAAAAAAAA/wAAAAAAAAEAAAACAAAAAAAA/wAAAAAAAAAAAAAAAAAAAAAB/wAAAP8AAAAAAgABAAD/AAAA/wD/AAAAAAIAAAABAAEAAQAAAAQAAAAAAAD/AAACAAAAAAABAAAAAf8AAAD9AAAD/wD/AAAA/wEAAAAA/gAAAAAAAAAAAQABAAAAAAAAAAAAAAABAAD+AP8AAAAAAAAAAAAAAP8AAAAAAQAAAAAAAQABAAIAAf8AAAAAAAAA/wD/AAABAAD/AP8BAAAAAAAAAAAAAP8A/wH/AAAAAAAAAAAA/wAAAAAAAAAAAAAAAAAAAAAAAAH/AAAA/wAAAAABAAAAAwACAAAAAAAA/wAAAAABAAAAAAANAAAAAP8BAAAAAAAAAAAAAf8CAAD/AP8AAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/docs/architecture.md
- weight: 1.00

