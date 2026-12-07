# Slot: ea1cbeeb1bfbefc7f98d8967
## Domain
ai

## Invariant
coreanvibe.go

## Context
		case <-ctx.Done():
			goto done
		default:
		}

		// Memorize via ChocolateMentor
		if r.vibe != nil && r.vibe.choco != nil {
			r.vibe.choco.Memorize(MemorizeAction{
				Operator:  "corean-raid",
				Task:      pr.CommitMsg,
				Output:    fmt.Sprintf("raid PR #%d/%d for %s: %s", i+1, len(r.PRs), r.TargetRepo, pr.Invariant),
				Success:   true,
				Workspace: r.TargetRepo,
			})
		}

		// Quality gate: ActionBytes present → merged; absent → rejected + learn
		if len(pr.Actions) > 0 {
			pr.Status = "merged"
			merged++

			// QualityMatrix L4 (Usefulness): merged PR = позитивный сигнал.
			// Каждый merged PR повышает L4 score, что увеличивает CompositeScore
			// и даёт вес DIRECT HIT слотам при следующем цикле обогащения.
			if r.vibe != nil && r.vibe.state != nil && r.vibe.state.Quality != nil {
				r.vibe.state.Quality.RecordUsefulness(true)
			}

			// Try real GitHub push for missions with valid patches
			if r.vibe != nil {
				patch := r.vibe.buildPatchFromActions(pr.Actions)
				if patch != nil && len(patch.Changes) > 0 {
					owner, repo := splitOwnerRepo(r.TargetRepo)

## Embedding
AwABAAEAAfsDAAAAAfwA/wD9A/4C/AD/AAAAAAAAAv0A/wD/A/8D/AP/AAABAAD/BP8A/gD8AAADAAAAAAAAAAAAAAAA/QEAAP8A/wD/AAAEAAAAAf8C/wAAAQABAAIAAQACAAEAAQAB/wAABPwA/gAAAAAA/wAAAAAAAAEABP8AAAAABgAAAAD/Av4AAAAAAP4A/gAAAf8A/wAAAQAC/wAAAP8AAAD8AgAAAAD/Af8AAAD/BAAA/wEAAP8AAAEAAQAA/wAAAPwD/wEAAAABAAH/BQAB/wAAAwAAAAD+Af4A/wAAAQACAAEAAP8EAAH/AP8B/wD/AvwDAAD/APsBAAAAAAAAAAIAAgAA/wD+A/8B/wAAAvwA+gAAA/8CAAD/AP8BAAH/AAABAAEAAQABAAD+AQABAAAAAQAA/wIAAP4A/wD8AwAA/wD+BP8BAAYAAQAA/wAAAAAAAAMAAAACAAUAAAAYAAEAAAAAAAEAAQAA+wD9AAAAAAL6AAAA/wAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/coreanvibe.go
- weight: 1.00

