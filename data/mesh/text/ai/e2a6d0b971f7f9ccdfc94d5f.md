# Slot: e2a6d0b971f7f9ccdfc94d5f
## Domain
ai

## Invariant
coreanvibe.go

## Context
// validateInBackground is the async worker for Phase 2 of ExecuteFullCycle.
//
// Runs as a goroutine. Writes progress to v.pipeline (PipelineState) which is
// concurrently read by the HTTP handler via Snapshot().
//
// For each HIGH/MEDIUM finding:
//   1. Sets pipeline.CurrentFile → UI shows which file is being validated
//   2. Constructs task string: "Fix <pattern> in <file>:<line> — <context>"
//   3. Calls rt.Solve(task, inferURL, inferKey, inferModel):
//      - LLM generates a code patch
//      - OpSearchReplace applies it to the working tree
//      - "go build ./..." — if fails, BuildOK=false
//      - "go test ./..." — if fails, Verified=false
//      - If both pass AND invariant extracted → Verified=true
//   4. OpGitReset cleans the tree for the next finding
//   5. Updates pipeline counters: Validated++, Verified++ or Failed++
//   6. Writes full findings array back to pipeline.Findings (live update)
//
// When all findings processed → Phase="complete", Done=true, saves to BucketStore.
// BucketStore data is read by GET /api/corean/mentor-map to show verified findings.

## Embedding
AQABAAAAAf8E/wD/AfwEAAD/AP0DAAIAAf4A/gUAAP4B/AH/A/wE/AP+Av8BAAAAAP8AAAP/AP8A/wD+Af8B/gD/AAAA/QH+AP8CAAL9AP4BAAH/Af8CAAD/BAAA/wD/AgAC/gD9AQAA/wD/AP0A/wH/AP8BAAD+Af8A/gH9Av8B/wEABv8BAAD+Af8A/wEABf4A/gEABP4A/wUAAP8GAAEAAP4A/wD/AAABAAL+AAAB/wEAAf8AAAH/AP0A/wIAAAABAAAAA/8BAAH/AAAA/QL/Af8B/wD/Av8B/gT7AP0AAAAAAAAAAAD/AQACAAMAAP4DAAH+Af8D/wH+AAACAAAAA/8C/wAAAQAA/gD/AP4CAAAAAPwA/gD+AgAC/wAAAP4A/wD8AAAAAAH+AAAA/wEABQACAAIAAgAA/QX/Af4D/wL/AAACAAD+APwBAAL/BAABAAIAAv8BAAIAAAADAAH/AP4Y/wIAAv0AAAEAAQAB/wEAAP4C/QL+AAAA/gD+

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/coreanvibe.go
- weight: 1.00

