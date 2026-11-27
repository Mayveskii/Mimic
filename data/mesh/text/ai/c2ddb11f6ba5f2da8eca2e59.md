# Slot: c2ddb11f6ba5f2da8eca2e59
## Domain
ai

## Invariant
coreanvibe.go

## Context
	PatternsGrown int                `json:"patterns_grown"`
	PlatoonSize   int                `json:"platoon_size"`
	Strategy      string             `json:"strategy"`
	Status        string             `json:"status"`
	RaidETA       time.Time          `json:"raid_eta"`
	Duration      time.Duration      `json:"duration_ms"`
	Merged        int                `json:"merged"`
	Rejected      int                `json:"rejected"`
	Victory       bool               `json:"victory"`
	Findings      []ProtocolFinding  `json:"findings,omitempty"`
	RepoPath      string             `json:"repo_path,omitempty"`
	ScannedFiles  int                `json:"scanned_files,omitempty"`
}

// GitHub push types
type FileChange struct {
	Path string `json:"path"`
	Old  string `json:"old"`
	New  string `json:"new"`
}

type FilePatch struct {
	Changes []FileChange `json:"changes"`
}

type QueuedPR struct {
	Owner     string
	Repo      string
	Branch    string
	CommitMsg string
	Patch     *FilePatch
	SlotID    [32]byte
	Gap       string
}

// ProtocolFinding is a real code issue found by scanning a cloned repo.
// Validated through BinaryRuntime.Solve() — build/test gate included.
type ProtocolFinding struct {

## Embedding
AQAAAAAAAAAI/gAAAP8CAAUAAQAAAAL7Af4A/QD/AP4AAAAABP0A/wAAAgAAAAAAAAAAAAQAAAAC/wAAAAAA/gAAAAAAAAIAAAAA/gAAAAAI/gAAAQACAAAAAgACAAIAAQAE/gD/AAAAAAD+APwAAAAAAAAAAAH+AQAA+QAAAv8AAAL+AP4AAAIABwABAAAAAv0AAAAAAP4A/wAAAQAG/wAAAAAAAAD+AAACAAAAAv8C/wD/AgACAAL+AAAAAAAAAgAG9AAAAAAAAAEAAQAA/gIAAAAAAAAAAgACAAAAAAAAAAD/AAAA/QAABAAA/gAAAP4AAAAAAP8AAAD+AQACAAAAAPwAAAAAAgAA/gAAAP4AAAD/AAAA/gD+AgAF/wAAAP0BAAAAAP8CAAD/AAAAAAAABAACAAAAAAAA/wAAAAAA/gAAAAAA/gEAAAAAAAAAAAAAAAAAAgAA/gAAAgAG/wAAAfwYAAgAAP4A/wAAAP4AAAAAAP4BAAAAAP4AAAD7

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/coreanvibe.go
- weight: 1.00

