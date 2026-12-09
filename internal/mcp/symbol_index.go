package mcp

import (
	"encoding/json"
	"fmt"
	"path/filepath"
	"strings"

	"github.com/Mayveskii/Mimic/internal/projectmap"
)

// DumbIndex routes PROJECT_MAP_* tool calls.
type DumbIndex struct {
	pm *projectmap.ProjectMap
}

// NewDumbIndex opens or creates the project symbol index for a workspace.
func NewDumbIndex(workingDir string) *DumbIndex {
	pm, err := projectmap.OpenOrCreate(workingDir)
	if err != nil {
		return &DumbIndex{}
	}
	return &DumbIndex{pm: pm}
}

func (h *DumbIndex) Close() {
	if h.pm != nil {
		h.pm.Close()
	}
}

// HandleIndex triggers a full workspace reindex.
func (h *DumbIndex) HandleIndex() map[string]interface{} {
	if h.pm == nil {
		return meshError("project map not initialized")
	}

	if err := h.pm.IndexWorkspace(); err != nil {
		return meshError("index failed: " + err.Error())
	}

	stats, _ := h.pm.Stats()
	b, _ := json.MarshalIndent(stats, "", "  ")
	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": string(b)}},
	}
}

// HandleStatus returns current project map stats.
func (h *DumbIndex) HandleStatus() map[string]interface{} {
	if h.pm == nil {
		return meshError("project map not initialized")
	}

	stats, err := h.pm.Stats()
	if err != nil {
		return meshError("stats failed: " + err.Error())
	}
	b, _ := json.MarshalIndent(stats, "", "  ")
	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": string(b)}},
	}
}

// HandleQuerySymbol searches for symbols by prefix.
func (h *DumbIndex) HandleQuerySymbol(args map[string]interface{}) map[string]interface{} {
	if h.pm == nil {
		return meshError("project map not initialized")
	}

	name, _ := args["name"].(string)
	if name == "" {
		return meshError("'name' is required")
	}

	syms, err := h.pm.QuerySymbol(name)
	if err != nil {
		return meshError("query failed: " + err.Error())
	}

	var b strings.Builder
	fmt.Fprintf(&b, "Found %d symbol(s) matching '%s':\n\n", len(syms), name)
	for i, s := range syms {
		if i >= 20 {
			fmt.Fprintf(&b, "... (%d more)\n", len(syms)-20)
			break
		}
		sig := ""
		if s.Signature != "" {
			sig = " | " + s.Signature
		}
		doc := ""
		if s.DocComment != "" {
			// Truncate long comments for display; full text available via direct DB query
			docs := []rune(s.DocComment)
			if len(docs) > 120 {
				docs = append(docs[:120], []rune("...")...)
			}
			doc = "\n    doc: " + string(docs)
		}
		fmt.Fprintf(&b, "%s (%s) at %s:%d%s%s\n", s.Name, s.Type, s.File, s.Line, sig, doc)
	}

	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": b.String()}},
	}
}

// HandleSearchText performs FTS5 search.
func (h *DumbIndex) HandleSearchText(args map[string]interface{}) map[string]interface{} {
	if h.pm == nil {
		return meshError("project map not initialized")
	}

	query, _ := args["query"].(string)
	if query == "" {
		return meshError("'query' is required")
	}

	limit := 20
	if l, ok := args["limit"].(float64); ok {
		limit = int(l)
	} else if l, ok := args["limit"].(int); ok {
		limit = l
	}

	results, err := h.pm.SearchText(query, limit)
	if err != nil {
		return meshError("search failed: " + err.Error())
	}

	var b strings.Builder
	fmt.Fprintf(&b, "FTS search '%s': %d result(s)\n\n", query, len(results))
	for i, r := range results {
		fmt.Fprintf(&b, "%d. %s (%s, %d bytes)\n   %s\n\n",
			i+1, r.Path, r.Lang, r.Size, r.Snippet)
	}

	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": b.String()}},
	}
}

// HandleSynthesize generates a mesh graph from the current workspace.
func (h *DumbIndex) HandleSynthesize() map[string]interface{} {
	if h.pm == nil {
		return meshError("project map not initialized")
	}

	synth := projectmap.NewSynthesizer(h.pm, func(text string) [384]int8 {
		emb, err := embedLocalInt8(text)
		if err != nil {
			return [384]int8{}
		}
		return emb
	})

	sm, err := synth.Synthesize()
	if err != nil {
		return meshError("synthesize failed: " + err.Error())
	}

	result := map[string]interface{}{
		"domain":      sm.Name,
		"domain_id":   sm.Domain,
		"slots":       len(sm.Slots),
		"output_path": filepath.Join(h.pm.Root(), ".mimic", "workspace.graph.gob"),
		"status":      "success",
	}
	b, _ := json.MarshalIndent(result, "", "  ")
	return map[string]interface{}{
		"content": []map[string]string{{"type": "text", "text": string(b)}},
	}
}

// NotifyFileChanged marks a file as dirty so the next operation reindexes it.
func (h *DumbIndex) NotifyFileChanged(path string) {
	if h.pm == nil {
		return
	}
	_ = h.pm.IndexFile(path)
}
