# Slot: facf23ba1af0f8a59ab3a47d
## Domain
ai

## Invariant
orchestrator.go

## Context
	// This trains QualityMatrix over time: bad answers lower composite score.
	if sess.InferenceCalls > 0 {
		lower := strings.ToLower(userMsg)
		negative := strings.Contains(lower, "бред") || strings.Contains(lower, "неправильно") ||
			strings.Contains(lower, "не работает") || strings.Contains(lower, "дерьмо") ||
			strings.Contains(lower, "ничерта") || strings.Contains(lower, "wrong") ||
			strings.Contains(lower, "не то что") || strings.Contains(lower, "зацикл")
		if negative && g.State.Quality != nil {
			g.State.Quality.RecordUsefulness(false)
			log.Printf("[feedback] NEGATIVE signal from user — L4 penalized")
		}
	}

	// 18+ graph files) takes 10-14s. Refreshed only by background ticker every 60s.
	writeSSE(w, flusher, "phase", StreamEvent{Phase: "state_refresh", ElapsedMs: 0})
	sess.GitBranch = g.State.GitBranch()
	sess.GitClean = g.State.GitClean()
	sess.LastCommit = g.State.GitHead()
	log.Printf("[gg/timing] D after state_refresh elapsed=%dms", time.Since(start).Milliseconds())

	// Phase 2: Mesh query (0 inference, bounded timeout).
	// The embedder may be slow (~100s under load) — we cap at 8 seconds so the

## Embedding
AAAB/wAAAPwC/gD/AAAAAAQAAAAAAAD8BP8AAAD/AP4AAAAAAf8AAAAAAQACAAH/AAAB/wIAAQAAAAQAAAAA/gD/Af0BAAEABv8A+QAAAwACAAH/AAAJAAEAAgAAAAMAAAAEAAH/AgABAAH9BQABAAAAAQABAAAAAgAAAAH+Af8B/gEAAf4AAAD/AQAAAAD+A/wBAAD/AQABAAIAAP8H/QEAAAAB/wD/AP8AAAD+A/wEAAD/BQABAAP/AAAAAAAAAAAE/AIAAf4AAAD9AAAAAAD/AAAB/wEAAQAB/gD/AQABAAD9AAAA/wEABgABAAAAAP8AAAD/AQAAAAD8AAACAAD6APoAAAIAAf4A/gAAAf8CAAEAAPwAAAAAAAAC/gD/AAAAAAD9AAAA+QAAAAAA/QAAAf8AAAL+AAABAAEAAAAC+gAAAgAAAAL9AAABAAAAAgAEAAAAAAAA/wD/AAAF/wD/Af4YAAYAA/4BAAb/AQAA/wAAAf4A/wD/APoAAAEA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/orchestrator.go
- weight: 1.00

