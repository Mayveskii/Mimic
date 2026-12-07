# Slot: a98a7dae700b801deafdd4ec
## Domain
ai

## Invariant
intent.go

## Context
		strings.Contains(text, "solve") || strings.Contains(text, "реши") {
		ops = append(ops, "solve")
	}
	if strings.Contains(text, "pr") || strings.Contains(text, "pull request") {
		ops = append(ops, "prove")
	}

	ops = append(ops, "analyze")
	return ops
}

func buildExecuteOps(text string) []string {
	ops := []string{}

	// Mentor-map / verify / rehabilitation → scan protocol then verify each finding via Solve()
	if strings.Contains(text, "verify") || strings.Contains(text, "верифицируй") ||
		strings.Contains(text, "validate") || strings.Contains(text, "mentor map") ||
		strings.Contains(text, "mentor_map") || strings.Contains(text, "rehabilitation") ||
		strings.Contains(text, "scan protocol") || strings.Contains(text, "scan findings") {
		return []string{"map", "verify"}
	}

	if strings.Contains(text, "solve") || strings.Contains(text, "исправь") ||
		strings.Contains(text, "реши") || strings.Contains(text, "fix") {
		ops = append(ops, "solve")
	}
	if strings.Contains(text, "prove") || strings.Contains(text, "докажи") {
		ops = append(ops, "prove")
	}
	if strings.Contains(text, "apply") || strings.Contains(text, "примени") {

## Embedding
AAAAAAAAAPwA/AH/AAABAAQAAP8AAAD6BAAAAAAAAPwAAAMAAP8A/AAAAAAEAAAAAgABAAAAAAAAAAD/AAAAAAAAAAAAAAEAAAAAAAAAAAAEAAD+AAAAAAAABAAAAAAAAP0FAAEAAQAAAAH5AAAAAAAAAAAAAAD/AAAAAAMAAP4AAAAAAAACAAAAAwAAAAAABPwAAAcAAAAAAAD9AAAI/AAAAAAAAAEAAAAB/wD8BPwEAAAABAAAAAUAAAAAAAv/AAAF+wMAAAAEAAD8AP0A/QAAAAAAAAAAAgAAAAAAAAAAAAD8AAAA/wEAAAAAAAAAAwAA/wQAAgAAAAD8AQAEAAIAAfwA/wIAAfwAAAAAAAAAAAAAAAAA/wAAAPQA+wEAAP0AAAD/AAAAAAkABAAA/wEABAABAAD8AAAAAAD/AAABAAAAAAAA/gD8AP8AAAAAAgAAAAQAAAAAAAAAAAAEAAEAAAAYAAgAAP8AAAAAAQABAAEAAP4BAAQAAfwAAAIA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/intent.go
- weight: 1.00

