# Slot: afc1533efe0a08bdac34ed52
## Domain
ai

## Invariant
orchestrator.go

## Context
				Output:    capturedResult.Output,
				Success:   capturedResult.Status == "success",
				Workspace: capturedWs,
			})
		}()

		// Interrupt: if mesh enriched enough for DIRECT, switch path
		if result.MeshDelta > 0 {
			if g.Flywheel.CheckDirectHitUpgrade(sess) {
				writeSSE(w, flusher, "token", StreamEvent{
					Content: "\n⚡ Mesh enriched → DIRECT HIT now available\n",
				})
			}
		}
	}

	// If pipeline didn't fully resolve, fall back to tool loop
	if intent.Level >= IntentExecute && (lastResult == nil || lastResult.Status == "error") {
		writeSSE(w, flusher, "phase", StreamEvent{Phase: "tool_loop_fallback"})
		g.handleToolLoop(ctx, sess, w, flusher, start, userMsg, meshHits, meshPath, bestSim)
		return
	}

	totalElapsed := time.Since(start).Milliseconds()

	// QualityMatrix: pipeline path = не DIRECT HIT, значит reuse=false.
	// Latency фиксируется для L8 — время полного ответа пользователю.
	if g.State.Quality != nil {
		g.State.Quality.RecordReuse(false)
		g.State.Quality.RecordLatency(totalElapsed)
	}

	writeSSE(w, flusher, "stats", StreamEvent{

## Embedding
AAAE/wIAAf8C/wAAAP8BAAAAAP4DAAEAAfwB/gAAAP8B/wD/AQAA/wD9AAABAAD/AvsC/AAAAAAA/wD8Af8BAAAAAAAAAAMAAAAB/wX/Af8AAAD+AvkDAAAAAQAE/QAAAf4FAAD/AAAAAAIAAPwAAAIAAAAA/wD/AgAA/wAAAf4AAAAABQAA/gD9BAAA/gH9BP4C/gMAAgAA/QEAAf8B/wEAAPwA/wD+AQAFAAH/AAAA/wIAAv8DAAD9AAAFAAAABQAB/wEAAgAB/AAAAAAA/AAAAgAAAAAAAP8A/wD/Av4A/gEAAP8AAAAAAgAFAAQAAf0AAAAAAgAB/wEAAP4AAAH8AP8AAAb/AAAB/wD/AP8CAAH+Av0A/wD/AgAD/wD/Av8CAAD+AAAA/QAAAAAA/gP/A/0DAAT+AAAA/QAAAAAAAAMAAP8A/AD9Af8BAAQACQAAAAMAAgAA/wEAAP0D/wUAAfwYAAIABfkAAAD+BP8A/wAAAAABAAAAAQAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/orchestrator.go
- weight: 1.00

