# Slot: dfbb8281f7ddddb11c3588fd
## Domain
ai

## Invariant
state.go

## Context
func (sm *StateManager) GitHead() string      { sm.mu.RLock(); defer sm.mu.RUnlock(); return sm.gitHead }
func (sm *StateManager) GitClean() bool       { sm.mu.RLock(); defer sm.mu.RUnlock(); return sm.gitClean }
func (sm *StateManager) GitAhead() int        { sm.mu.RLock(); defer sm.mu.RUnlock(); return sm.gitAhead }
func (sm *StateManager) GitRecentLog() string { sm.mu.RLock(); defer sm.mu.RUnlock(); return sm.gitRecentLog }

func (sm *StateManager) RegistryNodeCount() int {
	if sm.Registry == nil {
		return 0
	}
	return len(sm.Registry.Nodes)
}

// RefreshMeshStats updates graph statistics from the loaded mesh.
func (sm *StateManager) RefreshMeshStats() {
	sm.mu.Lock()
	defer sm.mu.Unlock()

	totalSlots := 0
	for _, m := range sm.MeshCtrl.Maps {
		if gs, ok := sm.GraphStats[m.Name]; ok {
			gs.Slots = len(m.Slots)
			gs.Empty = len(m.Slots) == 0
		}
		totalSlots += len(m.Slots)
	}
	log.Printf("[state] mesh stats refreshed: maps=%d total_slots=%d", len(sm.MeshCtrl.Maps), totalSlots)
}

// MeshHasDomainsFor checks if the mesh has slots loaded for a query domain.
// Uses slot count only — no embedder call, no blocking.

## Embedding
AAAAAAAAAAADAAEAAgAAAAEAAPsAAAD+AwAAAAL8AP8A/gMAAAAAAAAABQAAAAAAAP0CAAL+AAAAAAD8APsBAAAABAAC/gIAAAAC/QAAAAAAAAQAAAAFAAAABQAAAAMAAAADAAAABf4AAAD/AP4AAAAAAAAAAAAAAAAA/gIAAAACAAAAAAAA+gD+AAAAAAAAAf4AAAAAA/0AAAD8AAACAAIAAAADAAAAAAAA/gAAAQAAAAAAAQAAAAH+AP4A7AH+AgAEAAQAAPwAAAAAAAAAAAD+AAAA/QAAA/0A/QAAAAAAAAAAAAAAAAAAAPsAAAD9AwACAAAAAf0AAAD/AgAA/gAAAv4G+wAAAAADAAH9AwAF+wAAAAAA/QL9AgAD/wEAAP4CAAAAAAAAAAAAAgAAAAIAAwAA/QMAAAAA/QD/AAAAAAD9AAAD/AD9AAAA/gAAAv8AAAD9AwAAAAAAAAADAAAAAP4YAAQAAgAAAAT+AAADAAD+AP0A9gIAAv8AAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/state.go
- weight: 1.00

