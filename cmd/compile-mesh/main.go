// Command compile-mesh — Go text registry -> MCSK slots.bin (the compiled
// C-core mesh). Owner plan step 1 (2026-12-09): slots.bin is the source of
// skeletons for mimicore stage 2 (generation: pre-built content + fill points)
// and the persistent-sugar substrate for the REAL mesh (ADR-0014:
// VERIFY_STATE slots_path/sugar_path, SUGARTHRILL sugar_path). The head picks
// the file up automatically (resolveSlotsBin in internal/mcp/mcp.go:
// MIMIC_SLOTS_BIN env override, else <workingDir>/data/mesh/slots.bin) — when
// it exists, the head's sugarthrill augmentation runs on the compiled mesh.
//
// MCSK layout (core/allstartz.c — the C side that reads it):
//   header 24B: 'MCSK' | u32be ver=2 | u64be n_slots | u64be text_start
//   per slot 400B: int8 vec[384] | u32be text off | u32be text len | f64be weight
//   text pool at text_start: raw bytes (len from the slot header)
//
// usage: compile-mesh [textdir] [outfile]
// defaults: data/mesh/text  data/mesh/slots.bin
package main

import (
	"encoding/binary"
	"fmt"
	"math"
	"os"
	"path/filepath"
	"sort"

	"github.com/Mayveskii/Mimic/internal/mesh"
)

const (
	slotStride = 400 // vec384 | off4 | len4 | weight8 (MIMIC_SLOT_STRIDE)
	headerLen  = 24  // MIMIC_HEADER_LEN
	textCap    = 512 // bytes per slot text (snippets display <=96; skeletons read the head)
)

func slotText(s *mesh.TextSlot) string {
	// invariant + context (+ first action line) — the searchable / skeleton content
	t := s.Invariant
	if s.Context != "" {
		if t != "" {
			t += "\n"
		}
		t += s.Context
	}
	if len(s.Actions) > 0 && s.Actions[0] != "" {
		if t != "" {
			t += "\n"
		}
		t += s.Actions[0]
	}
	return t
}

func main() {
	textDir := "data/mesh/text"
	outPath := "data/mesh/slots.bin"
	if len(os.Args) > 1 {
		textDir = os.Args[1]
	}
	if len(os.Args) > 2 {
		outPath = os.Args[2]
	}

	slots, err := mesh.LoadAllTextSlots(textDir)
	if err != nil {
		fmt.Fprintf(os.Stderr, "compile-mesh: load %s: %v\n", textDir, err)
		os.Exit(1)
	}
	if len(slots) == 0 {
		fmt.Fprintln(os.Stderr, "compile-mesh: no slots loaded")
		os.Exit(1)
	}

	// texts (capped) + pool size
	texts := make([][]byte, len(slots))
	poolSize := 0
	for i, s := range slots {
		t := []byte(slotText(s))
		if len(t) > textCap {
			t = t[:textCap]
		}
		texts[i] = t
		poolSize += len(t)
	}

	textStart := uint64(headerLen + len(slots)*slotStride)
	buf := make([]byte, int(textStart)+poolSize)
	copy(buf[0:4], "MCSK")
	binary.BigEndian.PutUint32(buf[4:8], 2)
	binary.BigEndian.PutUint64(buf[8:16], uint64(len(slots)))
	binary.BigEndian.PutUint64(buf[16:24], textStart)

	off := 0
	for i, s := range slots {
		base := headerLen + i*slotStride
		for j, b := range s.Embed { // int8[384] -> bytes (the MCSK vec layout)
			buf[base+j] = byte(b)
		}
		binary.BigEndian.PutUint32(buf[base+384:base+388], uint32(off))
		binary.BigEndian.PutUint32(buf[base+388:base+392], uint32(len(texts[i])))
		binary.BigEndian.PutUint64(buf[base+392:base+400], math.Float64bits(s.Weight))
		copy(buf[int(textStart)+off:], texts[i])
		off += len(texts[i])
	}

	if err := os.MkdirAll(filepath.Dir(outPath), 0o755); err != nil {
		fmt.Fprintf(os.Stderr, "compile-mesh: mkdir: %v\n", err)
		os.Exit(1)
	}
	if err := os.WriteFile(outPath, buf, 0o644); err != nil {
		fmt.Fprintf(os.Stderr, "compile-mesh: write: %v\n", err)
		os.Exit(1)
	}

	// domain stats (sorted, top 8)
	domains := map[string]int{}
	weighted := 0.0
	for _, s := range slots {
		domains[s.Domain]++
		weighted += s.Weight
	}
	keys := make([]string, 0, len(domains))
	for k := range domains {
		keys = append(keys, k)
	}
	sort.Strings(keys)
	fmt.Printf("compile-mesh: %d slots -> %s (%.2f MiB), mean weight %.2f\n",
		len(slots), outPath, float64(len(buf))/(1024*1024), weighted/float64(len(slots)))
	shown := 0
	for _, k := range keys {
		if shown >= 8 {
			break
		}
		fmt.Printf("  domain %-12s %d slots\n", k, domains[k])
		shown++
	}
	fmt.Printf("  ... %d domains total; head picks the file up via resolveSlotsBin\n", len(keys))
}
