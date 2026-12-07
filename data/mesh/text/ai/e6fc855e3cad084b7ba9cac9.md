# Slot: e6fc855e3cad084b7ba9cac9
## Domain
ai

## Invariant
cleanup.go

## Context
package orchestrator

import (
	"log"
	"os"
	"os/exec"
	"path/filepath"
	"strings"

	"github.com/mayveskii/binary-mesh/pkg/project"
)

// PruneEmptyGraphs removes .graph.json files with 0 slots from the data directory.
// Returns the number of files removed.
func (sm *StateManager) PruneEmptyGraphs() int {
	sm.mu.Lock()
	defer sm.mu.Unlock()

	pruned := 0
	for name, gs := range sm.GraphStats {
		if gs.Empty && gs.SizeBytes < 200 {
			path := filepath.Join(sm.DataDir, name+".graph.json")
			if err := os.Remove(path); err == nil {
				log.Printf("[cleanup] pruned empty graph: %s (%d bytes)", name, gs.SizeBytes)
				delete(sm.GraphStats, name)
				pruned++
			}
		}
	}

	// Also prune from MeshController maps in memory
	if pruned > 0 {
		kept := sm.MeshCtrl.Maps[:0]
		for _, m := range sm.MeshCtrl.Maps {
			if len(m.Slots) > 0 {
				kept = append(kept, m)
			} else {
				log.Printf("[cleanup] removed empty map from controller: %s", m.Name)
			}
		}
		sm.MeshCtrl.Maps = kept
	}

	return pruned
}

// RotateLogs truncates log files exceeding maxBytes.
// Returns the number of files rotated.
func (sm *StateManager) RotateLogs(maxBytes int64) int {
	sm.mu.Lock()
	defer sm.mu.Unlock()


## Embedding
Af4CAAb/Av4EAAAAAP8CAAIAAP8C/gH7Af8AAAUAAQAC/wAAAv0A/QAAA/8A/wIAAPwC/wD+AQABAAH+AP4B/gAAAQAAAAL9AAAD/gEAAAAC/AAAAP8BAAAABAAA/wIAAAAE/wAAAAAAAAD+AgABAAD/AAAA/wEAAP0B/QAAAAABAAH/BP0C/wD+BQAB/gAAA/kAAAD+AAACAAD+AAACAAL/AAAB/gL7AP8A/wAAA/4AAAAAAQAEAAL7AAAFAAEAAAAC+gIAAP4G/wD/AP8A/wP/AgAA/wD+Av0A/gL+AAABAAAAAf8B/wH/AP8BAAEAAf8AAAD8Av0AAAD9A/8AAAD/AP0BAAD+AgAB/wAAAAAC/gAAAAABAAAAAv0G/wD9Af8AAAD/AwAAAAEAAgAA/wIAAf8AAAT9Av8AAAEAAf8AAAIAAAAB/wAAAAAAAAH/BQAAAAMAAf8AAAAAAAAD/wD/AP4YAAIABfgA/wL/AAAC/wAABQAA/wQAAv8AAAD/

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/cleanup.go
- weight: 1.00

