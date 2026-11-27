# Slot: c72dd88bb4d65deea10a8d4f
## Domain
ai

## Invariant
store.go

## Context
		return nil, err
	}

	if err := sm.SaveGraphBinary(gobPath); err != nil {
		log.Printf("[graph] auto-convert to gob failed for %s: %v", gobPath, err)
	} else {
		fi, _ := os.Stat(gobPath)
		sizeMB := float64(0)
		if fi != nil {
			sizeMB = float64(fi.Size()) / (1024 * 1024)
		}
		log.Printf("[graph] auto-converted %s → gob (%.0fMB)", sm.Name, sizeMB)
	}
	return sm, nil
}

func hasNonZeroEmbed(e [EmbedDim]int8) bool {
	for _, v := range e {
		if v != 0 {
			return true
		}
	}
	return false
}

// LoadGraph reads an invariant graph JSON and populates the SemanticMap.
// For files >500MB uses streaming loader to prevent OOM.
func LoadGraph(path string) (*SemanticMap, error) {
	fi, err := os.Stat(path)
	if err != nil {
		return nil, err
	}

	name := strings.TrimSuffix(strings.TrimSuffix(filepath.Base(path), ".graph.json"), ".json")

	if fi.Size() > 500*1024*1024 {
		return loadGraphStreaming(path, name)
	}

	data, err := os.ReadFile(path)
	if err != nil {
		return nil, err
	}
	var g InvariantGraph
	if err := json.Unmarshal(data, &g); err != nil {
		return nil, fmt.Errorf("parse graph %s: %w", path, err)
	}

	capped := capEdges(g.Edges, len(g.Nodes), name)

	sm := &SemanticMap{

## Embedding
AgAAAAUAAf4G/wAAA/8A/QAAAP8BAAD+AAAAAAAAAP4D/QAAA/8A/wAAAQABAAD+AAAA/wD/AAAAAAAAAAABAAIAAQAAAAH+Af8AAAEAAAAB+gD+AAAFAAAAA/4DAAAAAf4BAAAAAAACAAAABv4DAAAAAAAAAAAAAP8BAAAAAAAAAAIAAf0A/gAAAwAA/wD+AvwAAAD9AvsAAAL+AAAC/wAAAAAB/AD/AQAB/wgAAgAAAAAAAgADAAD9AAAA/QD/AAACAAL/AP0AAAD/AP8AAAYAAQAA/wEAAgAAAAAAAAAAAAAAAQAAAAAAAgAB/wD+Av0B/gAAAPoAAAD+Af8AAAAAAAABAAQAAwAA+wAAAP4AAAAAAAAA/gD+A/8EAAAAAP8BAAD/AQAA/wMAAQAB/wEAAAAEAAAAAP8AAAAAAAAAAAEAAAAAAAAAAvwAAAAAAQAAAAIAAQAA/wAAAwABAAAAAAAYAAEAAAAAAAP9AP8B/wAAAgAA/wYABAAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/store.go
- weight: 1.00

