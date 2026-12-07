# Slot: 497cdff5a13fe5edad1b2b37
## Domain
ai

## Invariant
orchestrator.go

## Context
		sb.Reset()
	}

	// ── Enricher status ───────────────────────────────────────────────────────────
	if g.Enricher != nil {
		es := g.Enricher.Stats()
		lastProto := es.LastProtocol
		if lastProto == "" {
			lastProto = "idle"
		}
		sb.WriteString(fmt.Sprintf("**ENRICHER**: cycles=%d PRs_scanned=%d slots=%d last=%s\n\n",
			es.CyclesCompleted, es.PRsScanned, es.SlotsCreated, lastProto))
		writeSSE(w, flusher, "token", StreamEvent{Content: sb.String()})
		sb.Reset()
	}

	// ── РЕЗУЛЬТАТ: summary ────────────────────────────────────────────────────────
	var qualLine string
	if g.State.Quality != nil {
		snap := g.State.Quality.Snapshot()
		qualLine = fmt.Sprintf("composite=%.0f%%", float64(snap.CompositeScore)/100)
	}

	result := fmt.Sprintf("**РЕЗУЛЬТАТ**: состояние синтезировано за %dms | %s | mesh=%s sim=%.2f\n"+

## Embedding
AAAAAAAAAgABAAAAAgAAAAAAAAAAAAAAAP4AAAAAAAAAAAAAAAAA/gAAAAAAAAAAAv4AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAEAAAAAAABAAAAAAABAAD+AAAAAAAAAgAAAAAAAAAA/gD+AP4AAAAAAAAAAAAAAAAAAAAAAgAAAAAAAAAA/gAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAgAAAAAAAAAAAAAAAQAB/wAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA/gAAAQAAAAAAAP8AAAIAAQAAAAAAAAAAAAAAAAAA/wD/AAAAAAD+AgAAAAD/AAAA/gAAAAAAAAEAAAABAAIAAAAAAAAAAAAAAAAAAAAA/wAAAAAAAAIAAQAAAAAAAQAA/wAAAAAAAAAAAAALAAEAAv0AAAAAAP8AAAAAAAAAAAEAAAAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/orchestrator.go
- weight: 1.00

