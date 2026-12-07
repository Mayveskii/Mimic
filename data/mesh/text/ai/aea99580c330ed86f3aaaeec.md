# Slot: aea99580c330ed86f3aaaeec
## Domain
ai

## Invariant
flywheel.go

## Context
		textBuf.WriteString(t.Tool + ": " + truncStr(t.Output, 200) + "\n")
	}
	embedText := textBuf.String()
	if len(embedText) < 10 {
		return nil
	}

	embs, err := f.state.Embedder.EmbedBatch([]string{embedText})
	if err != nil || len(embs) == 0 || len(embs[0]) == 0 {
		log.Printf("[flywheel] embed failed: %v", err)
		return nil
	}

	embed := mapstore.QuantizeFloat32ToInt8(embs[0])

	slot := &mapstore.PatternSlot{
		DomainID:       detectDomainFromTrace(trace),
		Version:        1,
		EmbedInt8:      embed,
		SourceRepo:     "binary-mesh",
		Message:        truncStr(embedText, 500),
		WhyWorked:      "flywheel auto-distill from " + op,
		Invariant:      "auto:" + op + ":" + truncStr(embedText, 100),
		VerifiedCycle:  true,
		SuccessRateBps: 5000,
	}
	slot.SlotID = contentHash(embedText)

	// Encode tool trace as action bytes
	slot.ActionBytes = encodeTraceActions(trace)
	if len(slot.ActionBytes) > 0 {
		slot.SealActionBytes()
	}

	return slot
}

// reinforceMatching updates success rates of slots that matched during this session.
func (f *FlywheelLoop) reinforceMatching(sess *SessionContext) {
	if sess.MeshResult == nil || len(sess.MeshResult.Results) == 0 {
		return
	}

## Embedding
BQAAAAH9AAAF+wEAAQAAAAT/AAAAAAAAAAAAAAAAAAADAAIAAQAA+wD+AwAAAAAAAQAA/wYAAP0AAAAAAAAA/wAAAP8AAAEAAwABAAX8AAAA+gD9AQADAAAAAQAA/gUAAAAGAAD/AAAAAAH9BAAIAAEAAAAAAAAAAQAAAAAAAAAAAAAAAAABAAAAA/8AAAD4A/8AAAAAAf8AAAD+AAADAAEAAAAA/gEAAwAA/wQAAwAC/wAABP8AAAIAAQAAAAX/AQAIAAEAAAAFAAAAAgAA/wD/AgAB/wAAAQAAAAIAAP8AAAAAAAAAAAAAAAAHAAEAAf0AAAUAAvgAAAD9Af4F/wAAAPsA/wQAAgAAAAYAAP4BAAAAAQAA/wH+AAAA/wAAAP8E/gAAAAABAAAAAQAA/gEABwAAAAAAAAAA/wAAAAABAAAAAgAA/gD/AAABAAEAAf8AAAAAAQAAAAD/AAADAAEAAP8YAAEAAP8AAAAAAfsA/wD/AAABAAQAAf0AAAD+

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/flywheel.go
- weight: 1.00

