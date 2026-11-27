# Slot: efc3696bf1fe6e2aeaeb6599
## Domain
ai

## Invariant
intent.go

## Context
// and its params. Returns ("", nil) if no doc-op matched.
//
// Supported natural language patterns:
//   - "сохрани [это как | документ] <name>" → save-doc
//   - "читай документ <name>" / "покажи документ <name>" / "список документов" → read-doc
//   - "исправь в <name> найденное <find> на <replace>" → correct-doc
//   - "запиши [вердикт|результат] как <name>" → save-doc  (append to existing)
func classifyDocOp(lower, original string) (string, map[string]string) {
	params := map[string]string{}

	// --- save-doc patterns ---
	// "сохрани это как FILENAME"
	// "сохрани документ FILENAME"
	// "запиши вердикт как FILENAME"
	// "save doc FILENAME"
	// "write document FILENAME"
	savePatterns := []string{
		"сохрани это как ", "сохрани документ ", "сохрани как ",
		"запиши вердикт как ", "запиши результат как ", "запиши как ",
		"save doc ", "save document ", "write doc ", "write document ",
		"сохрани в ", "save to ",
	}

## Embedding
AAAAAAAAAAAD/wAAAP8AAAAAAAACAAIAAAAAAAAAAAAAAAAAAAAC/gAAAP4AAAAAAP8A/wEAAAAAAAEAAAAAAAAAAAAAAAIAAgAAAAT/AP8A/wAAAP4BAAAAAQAAAAEAAAAEAAD/AgAA/wAAAgAAAAEAAAAAAAEAAQAB/wD/AAABAAD/AQAAAAAAAgAAAAAAAP8A/wAAAv8AAAD+AQAAAAAAAAABAAH9AAAA/wAAAQACAAAAAAAAAAEAAP8AAAAAAgAAAAEAAP4AAAAAAP8A/wD/AP0A/AAAAP8A/wAAAAAAAAH/AAAEAAAAAgAAAAD/AAABAAAAAAAAAAAAAf8AAAD/Av8BAAMAAQAA/wAAAAAC/wEAAAAAAAAAAAADAAAAAf4AAAAAAAABAAIAAQABAAIAAgAA/wEAAAAAAAEAAP8B/wAAAAAA/wAAAAAAAAEAAwAA/wAAAAAA/QD/AP8AAAEAAP8SAAMAAQAAAAAAAP8E/wAAAP8AAAIAAwAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/intent.go
- weight: 1.00

