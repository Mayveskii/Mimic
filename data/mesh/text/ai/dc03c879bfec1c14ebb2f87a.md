# Slot: dc03c879bfec1c14ebb2f87a
## Domain
ai

## Invariant
quality_matrix.go

## Context
// L8 (latency) минимальный: скорость важна, но не ценой качества.
var axisWeights = map[string]float64{
	"L0": 0.15,
	"L4": 0.30,
	"L6": 0.20,
	"L8": 0.10,
	"L9": 0.25,
}

// NewQualityMatrix создаёт матрицу с нулевыми значениями по всем осям.
func NewQualityMatrix() *QualityMatrix {
	now := time.Now()
	return &QualityMatrix{
		Axes: map[string]*QualityAxis{
			"L0": {
				Name: "Stability", Code: "L0", Score: 0, Source: "PipelineGuard",
				LastUpdated: now,
			},
			"L4": {
				Name: "Usefulness", Code: "L4", Score: 0, Source: "CoreanVibeBot",
				LastUpdated: now,
			},
			"L6": {
				Name: "Reuse", Code: "L6", Score: 0, Source: "Flywheel+Chocolate",
				LastUpdated: now,
			},
			"L8": {
				Name: "Latency", Code: "L8", Score: 0, Source: "Orchestrator",
				LastUpdated: now,
			},
			"L9": {
				Name: "Completion", Code: "L9", Score: 0, Source: "BinaryRuntime",
				LastUpdated: now,
			},
		},
		CreatedAt: now,
		UpdatedAt: now,
	}
}

// RecordStability (L0): вызывается при startup-проверке и периодически.
// uptime — секунды без рестарта.

## Embedding
AAAAAAEAAP4DAAD/AAAAAAIAAAAA/wAAAP8AAAD/AAAC/wAAAQAAAAAAAAAAAAH/AP8AAAD+AgAAAAAAAf8CAAEAAAAA/wAAAAAA/gAAAgAAAAEAAAAAAAD/AP8AAAIAAP8B/wAAAAAAAAD/AAAAAAAAAAACAAIAAAAB/wD/AAAAAAAAAAAA/wAAAQAAAAAAAQAAAAAAAf4A/gH/AP8CAAAAAAABAAAAAAACAAD+Af8A/gAAAgABAAH/AAAAAAAAAQABAAAAAf8AAAAAAAAA/wAAAAABAAAAAAAA/gD/AQAA/gD/AP8AAAAAAQAAAAAAAAAA/wAAAP8BAAD/AAAA/gAAAP4AAAAAAAAA/QEAAf8B/wAAAP4AAAAAAAABAAAAAQAAAAH/AAAA/wD+AAAA+gAAAQAA/wIAAAAAAAEAAAABAAAAAgABAAH8AAAAAAAAAAABAAEAAAAAAAD/AAACAAAAAP8XAAAAAAAAAAH+AAABAAAAAAAAAAD/Af4AAAEA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/quality_matrix.go
- weight: 1.50

