# Slot: 21cfbac9fb3da1b04cea3c7a
## Domain
ai

## Invariant
quality_matrix.go

## Context
//
// Формула: EWMA (exponentially weighted moving average) с alpha=0.1.
// Это сглаживает шум от единичных промахов.
func (qm *QualityMatrix) RecordReuse(directHit bool) {
	qm.mu.Lock()
	defer qm.mu.Unlock()

	axis := qm.Axes["L6"]

	// EWMA: новое значение = alpha * sample + (1-alpha) * old
	const alpha = 0.1
	sample := 0
	if directHit {
		sample = 10000
	}

	if axis.Samples == 0 {
		axis.Score = sample
	} else {
		axis.Score = int(alpha*float64(sample) + (1.0-alpha)*float64(axis.Score))
	}

	axis.Score = clampScore(axis.Score)
	axis.Samples++
	appendTrend(axis, axis.Score)
	axis.LastUpdated = time.Now()

	qm.recomputeComposite()
}

// RecordLatency (L8): вызывается после каждого StreamTo.
// elapsedMs — полное время обработки запроса в миллисекундах.
//
// Пороги:
//
//	< 2000ms → 10000 bps (мгновенно)
//	< 5000ms → 8000 bps (быстро)
//	< 15000ms → 5000 bps (нормально)
//	< 60000ms → 2000 bps (медленно)
//	> 60000ms → 500 bps (таймаут)
func (qm *QualityMatrix) RecordLatency(elapsedMs int64) {
	qm.mu.Lock()

## Embedding
AAAB/wAAAP8CAAD/AQAAAAD/AAAC/wD+AP8AAAH9AP4A/wAAAf8AAAD/AAAAAAH/AQABAAH9AAAAAAD+AAACAAAAAwAA/wAAAP8A/AEAAwABAAEAAf8CAAAAAwAAAAEAAAAD/wAAAP8AAAAAAAAA/wAAAAABAAAAAP8AAAD/AAABAAEAAf8A/QAAAQABAAD/AP4AAAAAAf8A/wEAAP8BAAH/AAABAAD/AAADAAEAAQABAAAAAwAAAAH+AP8A/gD/Af8B/wP/Af4B/gAAAP4AAAAAAgAAAAAAAP4A/gD/AQACAAD/AP4AAAEAAAAAAAH/AQABAAAAAgAAAAD/AAABAAAAAv0BAAD/AAAB/wD/AQAE/wD+AP8CAAH/AAAD/wAAAP8B+gL9AAAC/wD+AAAA/wAAAgAA/wL/AAAA/wEAAP8D/wH/AQABAAEAAAABAAEAAwACAAD/AAAA/gD/AP8BAAEAAP0WAAAAAQAA/wP/AAAAAAD/AQAB/AD/AQAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/quality_matrix.go
- weight: 1.50

