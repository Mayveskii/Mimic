package cgo

import (
	"encoding/base64"
	"encoding/json"
	"fmt"
)

// EmbedLocalInt8 computes the int8[384] vector of text via the C-core
// OP_EMBED_LOCAL (deterministic, in-memory, no network). Shared by MESH_QUERY
// and the domain ingest tool so stored slots and queries live in one space.
func EmbedLocalInt8(text string) ([384]int8, error) {
	var zero [384]int8
	cr, err := ExecuteChain([]Packet{
		{Opcode: "EMBED_LOCAL", Args: map[string]interface{}{"text": text}},
	}, 1000.0, 1000.0)
	if err != nil || cr.Result == "" {
		return zero, fmt.Errorf("embed_local failed: %v", err)
	}
	var out struct {
		Dim       int    `json:"dim"`
		Embedding string `json:"embedding"`
	}
	if err := json.Unmarshal([]byte(cr.Result), &out); err != nil {
		return zero, fmt.Errorf("embed_local decode: %w", err)
	}
	if out.Dim != 384 {
		return zero, fmt.Errorf("embed_local dim=%d (want 384)", out.Dim)
	}
	raw, err := base64.StdEncoding.DecodeString(out.Embedding)
	if err != nil || len(raw) != 384 {
		return zero, fmt.Errorf("embed_local b64: %v (len=%d)", err, len(raw))
	}
	for i := 0; i < 384; i++ {
		zero[i] = int8(raw[i])
	}
	return zero, nil
}
