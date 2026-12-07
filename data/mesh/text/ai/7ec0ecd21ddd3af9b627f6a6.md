# Slot: 7ec0ecd21ddd3af9b627f6a6
## Domain
ai

## Invariant
coreanvibe.go

## Context
		rt.DispatchAction(do.Action{Opcode: do.OpGitReset, Args: map[string]string{}})
	}
	return findings
}

// findModuleRoot walks up from repoPath+relFile to find the nearest go.mod directory.
// For monorepos (gonka has inference-chain/go.mod, decentralized-api/go.mod), this
// ensures Solve() runs `go build` from the correct module context.
func findModuleRoot(repoPath, relFile string) string {
	dir := filepath.Join(repoPath, filepath.Dir(relFile))
	for {
		if _, err := os.Stat(filepath.Join(dir, "go.mod")); err == nil {
			return dir
		}
		parent := filepath.Dir(dir)
		if parent == dir {
			break
		}
		dir = parent
	}
	return repoPath
}

// ── ExecuteFullCycle: the complete pipeline ───────────────────
//
// Two-phase architecture:
//   Phase 1 (SYNCHRONOUS): ScanProtocol → grep-based pattern search → instant results
//     - Returns CoreanVibeResult immediately to HTTP handler (no timeout)
//     - Saves raw findings to BucketStore for persistence
//     - Updates PipelineState.Phase = "scan_complete"
//
//   Phase 2 (ASYNC GOROUTINE): validateInBackground
//     - Spawned via `go v.validateInBackground(...)` — does NOT block caller

## Embedding
Av8CAAEAAf4D/gAAAP8C/wIAAf8FAAD9AvwAAAIAAP8C/wAAA/8B/gD/AgAAAAEAAP0B/AH7AP8AAAL/AP8AAAAAAAAAAAX/AP8A/wAAAf8EAAAAAAAD/gD/A/4AAAEAAAAFAAD/Af8AAAD9AP8A/wAAAQACAAEAAgACAAEAAAACAAH7AwAA/wD/BgAA/QcABP4AAAAAAf8BAAX+AAAI/wAAAAAA/wD+AAAA/wD/Av0B/gH/Av4B/wL+Av4CAAD/Af8F/AD/Af8A/wAAAP8A/AT+A/8BAAEAAf4C/QD9AAAA/QH+AAAB/wAAAv8AAAMAAP4AAAD8AQAA/wD8AgAC/gAABPoAAAAAAgAA/QD9AAAC/wAAAP0AAAAAAQAB/gEAAv4C/gD9AP8A/wMAAQAAAAT/Af4CAAH+AAABAAMAAP8CAAH/AP8A/wAAAPoB/wL/CgAB/wIAAAAA/wT/AP8D/wIAAPoYAAAAAf4AAAD/AAAA/gAAA/4A/wIAA/4A/gD/

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/coreanvibe.go
- weight: 1.00

