# Slot: e8fa86dcfc1abd989abdbe70
## Domain
ai

## Invariant
intent.go

## Context
	"от начала до конца", "end to end",
	"всё сделай", "do everything",
	"подтяни и проанализируй", "fetch and analyze",
}

func matchesAny(text string, keywords []string) bool {
	for _, kw := range keywords {
		if strings.Contains(text, kw) {
			return true
		}
	}
	return false
}

func matchesMultiple(text string, keywords []string, minCount int) bool {
	count := 0
	for _, kw := range keywords {
		if strings.Contains(text, kw) {
			count++
			if count >= minCount {
				return true
			}
		}
	}
	return false
}

func isActionLike(text string) bool {
	actionVerbs := []string{
		"запусти", "сделай", "выполни", "построй",
		"run", "do", "make", "build", "fix", "create",
		"давай", "go ahead", "да", "ok",
	}
	return matchesAny(text, actionVerbs)
}

func buildOrchestrateOps(text string) []string {
	ops := []string{}

	if strings.Contains(text, "подтяни") || strings.Contains(text, "pull") || strings.Contains(text, "fetch") {
		ops = append(ops, "ingest")
	}
	ops = append(ops, "map", "bootstrap", "search", "hunt")

	if strings.Contains(text, "исправь") || strings.Contains(text, "fix") ||

## Embedding
AwAAAAEAAAAB/wEAAAAAAAIAAP8CAAAAAQAA/gAAAAAA/wEAAgACAAEAAP8AAAAAAv8AAAEAAAAA/gH/AAABAAAAAgAB/wAAAAAAAAD/AAAAAAD+AAABAAEAAf4AAAEAAAAE/wEABAAAAAD+AAABAAAAAQAAAAEAAgAAAAD+AAAA/gEAA/8A/gAAAgAAAAAABP8A/wH/AQAA/wEAAP4DAAP/AAAAAAD9AP4AAAAAAgACAAAAAgAAAAMAAAAA/gIAAgACAAEAAAABAAAAAAAA/QEAAAAA/gAAAf8A/wAAAAAAAAL+AAABAAAAAAAAAAAAAAAAAAEAAQAAAAD9AQABAAAAAPwC/wAAAAAAAAAAAAAAAAAAAP8A/wAAAAAC/wD/AAAAAAAAAAAAAAQAAAAAAAD+AQAAAAEAAAAA/wD/AP8CAAH/AgAAAAAAAP0A/wIAAAABAAAAAAAA/wH/AAACAAAAAP8VAAAAAf8AAAIAAAAC/wAAAAABAAAAAP4A/gAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/intent.go
- weight: 1.00

