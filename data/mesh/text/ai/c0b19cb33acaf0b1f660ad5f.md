# Slot: c0b19cb33acaf0b1f660ad5f
## Domain
ai

## Invariant
mesh.go

## Context
	return nil
}

func (mc *MeshController) loadGraphsFrom(dir string, loaded map[string]bool) {
	entries, err := os.ReadDir(dir)
	if err != nil {
		return
	}
	for _, e := range entries {
		name := e.Name()
		if !strings.HasSuffix(name, ".graph.json") {
			continue
		}
		baseName := strings.TrimSuffix(name, ".graph.json")
		if loaded[baseName] {
			continue
		}
		path := filepath.Join(dir, name)
		sm, err := mapstore.LoadGraphAuto(path)
		if err != nil {
			log.Printf("[mesh] WARNING: failed to load graph %s: %v", path, err)
			continue
		}
		mc.AddMap(sm)
		loaded[baseName] = true
	}
}

func (mc *MeshController) AllStats() []mapstore.MapStats {
	mc.mu.RLock()
	defer mc.mu.RUnlock()
	stats := make([]mapstore.MapStats, len(mc.Maps))
	for i, m := range mc.Maps {
		stats[i] = m.Stats()
	}
	return stats
}

// ServeHTTP serves the mesh as an HTTP API
func (mc *MeshController) ServeHTTP(addr string) error {
	mux := http.NewServeMux()

	mux.HandleFunc("/query", func(w http.ResponseWriter, r *http.Request) {
		if r.Method != "POST" {
			http.Error(w, "POST only", 405)
			return
		}
		var q MeshQuery
		if err := json.NewDecoder(r.Body).Decode(&q); err != nil {

## Embedding
Av4D/gT/AP8BAAEAAP8CAAMAAP4GAAD6AQAAAAAAAPwAAAH/AP8A/AAAAQABAAAAAQAAAAAAAQABAAIAAAABAAEAAQAA/wL+AAABAAEAAAAF/wAAAP8DAAAABgACAAEAAP4GAAAAAQAAAAD9BP8CAAAAAAABAAEAAgAA/wH/AAAAAAAAAv0A/AD/AwAB/wAABf8A/wD+AQAAAAD8AAAEAAAAAAAA/gD8AAAA/gX/A/8A/gEABf8BAAIAAAAC/gD+AAAE/QAAAP8A/wD/AAAAAAEAAf0A/wAAA/4A/wAAAAACAAAAAP8GAAAAAAABAAMAAAAAAAH/Av4BAAD9Av8AAAEABPkBAAQAAgAAAAEAAAAAAAAAAAAAAAAAAAAF/wAAAP4B/wEAAAAAAAD+BP8AAAIAAAAAAAAAAgAA/wAAAAAAAAL/AAABAAD/AAABAAD/AwACAAQAAAAA/wAAAAAGAAAAAP0YAAAAAfsAAAL+AAAD/gD8AgAAAAQAA/0AAAH/

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/mesh.go
- weight: 1.00

