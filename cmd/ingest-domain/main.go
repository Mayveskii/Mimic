package main

// ingest-domain: build domain slots for Mimic MeshRegistry from text sources
// (engine docs, AGENTS.md, repos, archives, comments). Each slot carries:
//   # Slot / ## Domain / ## Invariant / ## Context / ## Embedding (int8[384])
// Embeddings are computed in-memory by the C-core OP_EMBED_LOCAL — the same
// algorithm MESH_QUERY uses, so stored data and queries live in one space.
//
// Usage:
//   ingest-domain -domain ai -out <mimic>/data/mesh/text -src <file|dir> [-src ...]

import (
	"crypto/sha256"
	"encoding/hex"
	"flag"
	"fmt"
	"os"
	"path/filepath"
	"strings"

	"github.com/Mayveskii/Mimic/internal/cgo"
	"github.com/Mayveskii/Mimic/internal/mesh"
)

const maxChunk = 1200 // bytes per slot context (~2-3 KB text)

func main() {
	var domain, outDir string
	var srcs multiFlag
	flag.Var(&srcs, "src", "source file or directory (repeatable)")
	flag.StringVar(&domain, "domain", "ai", "slot domain label")
	flag.StringVar(&outDir, "out", "", "output dir (data/mesh/text)")
	flag.Parse()

	if outDir == "" || len(srcs) == 0 {
		fmt.Fprintln(os.Stderr, "usage: ingest-domain -domain ai -out data/mesh/text -src <path> [-src ...]")
		os.Exit(1)
	}

	if err := cgo.Init(); err != nil {
		fmt.Fprintf(os.Stderr, "cgo init: %v\n", err)
		os.Exit(1)
	}
	defer cgo.Shutdown()

	domainDir := filepath.Join(outDir, domainDirName(domain))
	if err := os.MkdirAll(domainDir, 0755); err != nil {
		fmt.Fprintf(os.Stderr, "mkdir: %v\n", err)
		os.Exit(1)
	}

	var files []string
	for _, s := range srcs {
		info, err := os.Stat(s)
		if err != nil {
			fmt.Fprintf(os.Stderr, "skip %s: %v\n", s, err)
			continue
		}
		if info.IsDir() {
			filepath.Walk(s, func(p string, fi os.FileInfo, err error) error {
				if err != nil || fi.IsDir() {
					return nil
				}
				if isTextExt(p) {
					files = append(files, p)
				}
				return nil
			})
		} else {
			files = append(files, s)
		}
	}

		total := 0
	seen := map[string]bool{}
	for _, f := range files {
		data, err := os.ReadFile(f)
		if err != nil {
			fmt.Fprintf(os.Stderr, "read %s: %v\n", f, err)
			continue
		}
		text := string(data)
		title := headersTitle(text, filepath.Base(f))
		chunks := chunkText(text, maxChunk)
		weight := slotWeight(f, text) // 1.5 for .git sources and # comment-dense files
		for i, ch := range chunks {
			id := slotID(f, i)
			if seen[id] {
				continue
			}
			seen[id] = true
			emb, err := cgo.EmbedLocalInt8(ch)
			if err != nil {
				fmt.Fprintf(os.Stderr, "embed %s#%d: %v\n", f, i, err)
				continue
			}
			slot := &mesh.TextSlot{
				ID:        id,
				Domain:    domain,
				Invariant: title,
				Context:   ch,
				Embed:     emb,
				Weight:    weight,
				Metadata: map[string]string{
					"source": f,
				},
			}
			path := filepath.Join(domainDir, id+".md")
			if err := os.WriteFile(path, slot.ToMarkdown(), 0644); err != nil {
				fmt.Fprintf(os.Stderr, "write %s: %v\n", path, err)
				continue
			}
			total++
		}
	}
	fmt.Printf("ingested %d slots (domain=%s) -> %s\n", total, domain, domainDir)
}

// multiFlag collects repeated -src flags.
type multiFlag []string

func (m *multiFlag) String() string { return strings.Join(*m, ",") }
func (m *multiFlag) Set(v string) error {
	*m = append(*m, v)
	return nil
}

func domainDirName(d string) string {
	// keep domain path safe: replace '/' with '_'
	return strings.NewReplacer("/", "_", "\\", "_", " ", "_").Replace(d)
}

func isTextExt(p string) bool {
	switch strings.ToLower(filepath.Ext(p)) {
	case ".md", ".txt", ".go", ".c", ".h", ".py", ".rs", ".sh", ".yaml",
		".yml", ".json", ".toml", ".cfg", ".conf", ".env", ".dockerignore",
		".gitignore", ".mod", ".sum":
		return true
	}
	base := strings.ToLower(filepath.Base(p))
	return base == "agents.md" || base == "readme" || base == "license"
}

func headersTitle(text, fallback string) string {
	for _, line := range strings.Split(text, "\n") {
		t := strings.TrimSpace(line)
		if strings.HasPrefix(t, "# ") {
			return strings.TrimPrefix(t, "# ")
		}
	}
	return fallback
}

func chunkText(text string, max int) []string {
	var out []string
	lines := strings.Split(text, "\n")
	var cur []string
	curLen := 0
	for _, l := range lines {
		if curLen+len(l) > max && len(cur) > 0 {
			out = append(out, strings.Join(cur, "\n"))
			cur = nil
			curLen = 0
		}
		cur = append(cur, l)
		curLen += len(l) + 1
	}
	if len(cur) > 0 {
		out = append(out, strings.Join(cur, "\n"))
	}
	return out
}

func slotID(file string, idx int) string {
	h := sha256.Sum256([]byte(fmt.Sprintf("%s#%d", file, idx)))
	return hex.EncodeToString(h[:12])
}

// slotWeight assigns proven-experience weight:
//   - .git related sources (git logs, diffs, history, .git paths) -> 1.5
//   - files with dense '#' comments (code/config with explanatory comments) -> 1.5
//   - otherwise -> 1.0
func slotWeight(file, text string) float64 {
	lowerFile := strings.ToLower(file)

	// .git-backed sources: paths containing ".git" or a git-named dir
	gitHint := []string{".git", "git_source", "/logs/", "/branches/", "/refs/",
		"git_log", "git_diff", "log.txt", "diff.txt", ".patch", ".diff"}
	for _, h := range gitHint {
		if strings.Contains(lowerFile, h) {
			return 1.5
		}
	}
	// '#' comment lines carry developer intent about the code
	codeExt := false
	switch strings.ToLower(filepath.Ext(file)) {
	case ".c", ".h", ".go", ".py", ".rs", ".sh", ".yaml", ".yml", ".toml",
		".dockerfile", ".conf", ".cfg":
		codeExt = true
	case "":
		codeExt = strings.Contains(lowerFile, "dockerfile") ||
			strings.Contains(lowerFile, "makefile")
	}
	if !codeExt {
		return 1.0
	}
	lines := strings.Split(text, "\n")
	comment := 0
	total := 0
	for _, l := range lines {
		t := strings.TrimSpace(l)
		if t == "" {
			continue
		}
		if strings.HasPrefix(t, "#") || strings.HasPrefix(t, "//") ||
			strings.HasPrefix(t, "/*") || strings.HasPrefix(t, "*") {
			comment++
		}
		total++
	}
	if total > 0 && float64(comment)/float64(total) >= 0.2 {
		return 1.5
	}
	return 1.0
}