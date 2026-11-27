# Slot: 371d37bdde12f36cb6fd8bca
## Domain
ai

## Invariant
state.go

## Context
package orchestrator

import (
	"encoding/json"
	"fmt"
	"log"
	"os"
	"os/exec"
	"path/filepath"
	"strings"
	"sync"
	"time"

	"github.com/mayveskii/binary-mesh/pkg/embed"
	"github.com/mayveskii/binary-mesh/pkg/mapstore"
	"github.com/mayveskii/binary-mesh/pkg/mesh"
	"github.com/mayveskii/binary-mesh/pkg/project"
	"github.com/mayveskii/binary-mesh/pkg/rag"
)

type GraphStat struct {
	Name      string    `json:"name"`
	Domain    string    `json:"domain"`
	Slots     int       `json:"slots"`
	SizeBytes int64     `json:"size_bytes"`
	Empty     bool      `json:"empty"`
	LastUsed  time.Time `json:"last_used"`
}

// WorkspaceEntry describes a single unit discovered in /data at runtime.
// Kind: "source" (has go.mod/package.json), "repo" (has .git), "graph" (*.graph.json).
type WorkspaceEntry struct {
	Name       string    `json:"name"`
	Path       string    `json:"path"`
	Kind       string    `json:"kind"`   // "source" | "repo" | "graph" | "data"
	GitHead    string    `json:"git_head,omitempty"`
	GitBranch  string    `json:"git_branch,omitempty"`
	HasGraph   bool      `json:"has_graph"`
	GraphSlots int       `json:"graph_slots,omitempty"`
	Modified   time.Time `json:"modified"`
}


## Embedding
AgABAAMAA/wDAAAAAP0AAAL/AP0A/QD7AQAAAAAAAQAD/gAAAv4A/wAAAgAAAAAAAPsD/gAAAAADAAD8APoD/AAAAf8AAAEAAAAB+wMAAAAE/QAAAP8AAAD/BQAA/QcAAAAE/wEAAQAAAAD/AwABAAD/AAAA/wEAAP0D/QAAAAABAAH/BAAGAAD9BgAA/QH/AfoAAAEAAgABAAAAAQAFAAD/AAAA/gT4AP8AAAEAA/8A/wAAAQAEAAD5AAAJAAMAAAAD/AMAAAABAAAAAPwB/wH/AAAA/wD9AP4A/AL9AAABAAAAA/8BAAAAAP0EAAL/AwAAAAD+A/4AAAD9AwABAAAAAP4A/wAAAAAD/gAAAAAE/wAAAAAAAAAAAgACAAD/AAAAAAD/BgAAAAAAAAAAAAEAAAAAAAH/AP0AAAAAAP8AAAAAAAABAAAAAAAAAAH9AgAAAAIAAP4AAAAAAP8EAAAAAAAY/wAAA/gA/wH9AP8EAAAAAQAA/gEAA/8AAAD/

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/state.go
- weight: 1.00

