# Slot: ff6f0f3c7a940b3dd9dbf8a7
## Domain
ai

## Invariant
operators.go

## Context
		Execute: func(ctx context.Context, params map[string]any, state *StateManager, rt *do.BinaryRuntime) (*OpResult, error) {
			return runCLI(ctx, state.DataDir, "evolve")
		},
	}
}

func opTraceDistill() *Operator {
	return &Operator{
		Name: "trace-distill", Description: "Convert runtime trace into executable slot",
		Category: CatMaintain,
		Execute: func(ctx context.Context, params map[string]any, state *StateManager, rt *do.BinaryRuntime) (*OpResult, error) {
			trace := paramStr(params, "trace", "")
			task := paramStr(params, "task", "")
			domain := paramStr(params, "domain", "general")
			result, err := runCLI(ctx, state.DataDir, "trace-distill",
				"-trace", trace, "-task", task, "-domain", domain)
			if err == nil && result != nil {
				state.MeshCtrl.LoadAll()
				state.scanGraphStats()
				result.MeshDelta = 1
			}
			return result, err
		},
	}
}

func opApply() *Operator {
	return &Operator{
		Name: "apply", Description: "Apply fix.json → build → test → distill",
		Category: CatSolve,
		Execute: func(ctx context.Context, params map[string]any, state *StateManager, rt *do.BinaryRuntime) (*OpResult, error) {
			fixPath := paramStr(params, "fix", "")

## Embedding
AAAB/wH/Af4H/QAAAP8CAAH/AAAD/gD/Av8BAAAABP0AAAIABPwA/gD+Av4CAAMAAP8A/AAAAAADAAD/AAAB/QEAAAAAAAQAAAACAAEAAQACAAEAAP8FAAEABAAA/wIAAAAFAAH/AwAAAAD/AP8AAAH/AQAA/QAAAP8DAAL+AP8AAAAABAAB/AAAAf8A/wL/AQAAAAH/A/0AAAH8AAACAAIAAAAC/wH+AgAA/gH+AQAB/AD+AgAA/wH+AAAAAAT+AQAHAAEAAQADAAD9AP8AAAD/A/4AAAAAAf8A/gH8AAAAAAD+AQAC/wAAAAAB/gP/AgAAAAP+A/8AAAD/Av4GAAH+Af0F/wAAAP8B/wD/AQAA/wAAAPwA/QL9AgAGAAD+AP4A/wP/Af4AAAQAAgAAAAIABv8B/wAAAP8A/QAAAf8A/QP/AAAC/wD9AAAA/gAABP8A/wH/BP8AAAAAAP8BAAEAAAAYAAQAAv4B/gD/AAADAAAAAAAAAAMAAv8B/gEA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/operators.go
- weight: 1.00

