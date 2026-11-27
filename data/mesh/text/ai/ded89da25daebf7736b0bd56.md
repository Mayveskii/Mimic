# Slot: ded89da25daebf7736b0bd56
## Domain
ai

## Invariant
coreanvibe.go

## Context
	if repoPath == "" {
		result.Status = "no_repo"
		result.Duration = time.Since(start)
		return result, fmt.Errorf("no cloned repo for %s", protocol)
	}

	// Phase 1: SCAN (synchronous, fast — just grep)
	v.pipeline.Reset(protocol, start)

	log.Printf("[corean] SCAN START: protocol=%s repo=%s", protocol, repoPath)
	rawFindings := v.ScanProtocol(ctx, repoPath)

	v.pipeline.mu.Lock()
	v.pipeline.Phase = "scan_complete"
	v.pipeline.TotalFindings = len(rawFindings)
	v.pipeline.Findings = rawFindings
	v.pipeline.mu.Unlock()

	result.RepoPath = repoPath
	result.ScannedFiles = len(rawFindings)
	result.Findings = rawFindings
	result.MissionsCut = len(rawFindings)
	result.Strategy = decideStrategy(protocol, v.mc.Registry)
	result.Duration = time.Since(start)
	result.Status = "scanned"

	if v.Buckets != nil {
		v.Buckets.SaveFindings(protocol, gap, rawFindings)
	}

	log.Printf("[corean] SCAN DONE: protocol=%s findings=%d elapsed=%s", protocol, len(rawFindings), result.Duration)

	// Phase 2: VALIDATE (async — runs in background, updates pipeline state)
	go v.validateInBackground(protocol, gap, repoPath, rawFindings)

	return result, nil
}


## Embedding
AP8A/wAAAP4E/gAAAP4GAAAAAAAAAAEAAfsAAAEAAP4B/gAABQAB/AAAAQABAAD/AP8A/gAAAAADAAD9AAAA/wAAAAAAAAIAAP8AAAH/AAAD/AD/Af0B/gAAAQAB/QH+AAACAAL/AQABAAAAAPwA/wH9AQAAAAAAAv8C/wQAAAADAAEABf8BAAAAAwAA/QAAAv8AAAQABAACAAD+Af8DAAEAAf4A/wH/AQAC/wH/AQAAAAD/AgAB/wEAAP8AAAH+BAAF/gD+AfwAAAAAAP8AAAAAAP8AAAEAAgAA/wH+AP4AAAAAAP8AAAD/AAAAAAEAAP4B/wH/Av8DAAD9AgAC/wH/Af4AAAIAAQAA/wD+AAAA/wEAAP4A/wD9AgAC+wIAAP8A/wD+AQAAAAEAAQAB/gYAAPwE/gAAAAABAAIAAAACAAH/AgAB/gD/AQAA/wEACv8AAAAAAQAA/QEAAAADAAQAAP4YAAMABfsBAAMAAP8A/gEAAAAA/wH+BQAAAAEA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/coreanvibe.go
- weight: 1.00

