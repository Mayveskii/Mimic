// Package main: domain-sync collects external knowledge for the Mimic domain
// slots — OTHER engines, similar projects, papers and archives — reading what
// is NOT present locally:
//   - git source trees via HTTPS (raw file reads = "git dumb" read of missing
//     objects; no full clone, fetch only what we do not have)
//   - arXiv / web archives (papers, releases)
//   - GitHub API repo search (similar works)
//
// Sync ticks: re-running with --tick re-reads sources and only ingests what is
// NOT yet stored (slot id = sha of source+chunk). Slots are written through the
// same OP_EMBED_LOCAL C-core embedder as MESH_QUERY, so external knowledge and
// queries live in one vector space.
//
// Usage:
//   domain-sync -out data/mesh/text -domain ai \
//     -engines llama.cpp,vllm-project/vllm,sgl-project/sglang \
//     -papers "speculative decoding","embedding quantization" -tick 3600
package main

import (
	"crypto/sha256"
	"encoding/hex"
	"encoding/json"
	"flag"
	"fmt"
	"io"
	"net/http"
	"net/url"
	"os"
	"path"
	"path/filepath"
	"regexp"
	"strings"
	"time"

	"github.com/Mayveskii/Mimic/internal/cgo"
	"github.com/Mayveskii/Mimic/internal/mesh"
)

const (
	userAgent    = "mimic-domain-sync/0.1"
	githubRawFmt = "https://raw.githubusercontent.com/%s/%s/%s/%s"
	githubAPIFmt = "https://api.github.com/search/repositories?q=%s&per_page=%d"
	arxivAPI     = "http://export.arxiv.org/api/query"
	maxChunk     = 1200
)

type source struct {
	kind  string // engine | project | paper | archive
	name  string
	text  string
	ref   string
	embed []mesh.TextSlot
}

func main() {
	var outDir, domain, engines, projects, papers, archive string
	var tick int
	flag.StringVar(&outDir, "out", "", "output dir (data/mesh/text)")
	flag.StringVar(&domain, "domain", "ai", "slot domain")
	flag.StringVar(&engines, "engines", "", "comma-list of other engine repos owner/name")
	flag.StringVar(&projects, "projects", "", "comma-list of similar project repos owner/name")
	flag.StringVar(&papers, "papers", "", "comma-list of paper queries (arXiv)")
	flag.StringVar(&archive, "archive", "", "comma-list of archive urls (any text/http)")
	flag.IntVar(&tick, "tick", 0, "sync interval seconds (0 = single run)")
	flag.Parse()

	if outDir == "" || (engines == "" && projects == "" && papers == "" && archive == "") {
		fmt.Fprintln(os.Stderr, "usage: domain-sync -out data/mesh/text -engines ... -papers ... [-tick 3600]")
		os.Exit(1)
	}
	if err := cgo.Init(); err != nil {
		fmt.Fprintf(os.Stderr, "cgo init: %v\n", err)
		os.Exit(1)
	}
	defer cgo.Shutdown()

	domainDir := filepath.Join(outDir, domain)
	_ = os.MkdirAll(domainDir, 0755)

	httpClient := &http.Client{Timeout: 30 * time.Second}

	seen := map[string]bool{}
	entries, _ := os.ReadDir(domainDir)
	for _, e := range entries {
		seen[strings.TrimSuffix(e.Name(), ".md")] = true
	}

	ingest := func(src source) (int, error) {
		if src.text == "" {
			return 0, nil
		}
		chunks := chunkText(src.text, maxChunk)
		weight := 1.5 // proven-experience weight for external git/paper sources
		n := 0
		for i, ch := range chunks {
			id := slotID(src.ref+"#"+fmt.Sprint(i))
			if seen[id] {
				continue
			}
			emb, err := cgo.EmbedLocalInt8(ch)
			if err != nil {
				continue
			}
			slot := &mesh.TextSlot{
				ID:        id,
				Domain:    domain,
				Invariant: src.name,
				Context:   ch,
				Embed:     emb,
				Weight:    weight,
				Metadata: map[string]string{
					"source":  src.ref,
					"kind":    src.kind,
					"fetched": time.Now().UTC().Format(time.RFC3339),
				},
			}
			p := filepath.Join(domainDir, id+".md")
			if err := os.WriteFile(p, slot.ToMarkdown(), 0644); err != nil {
				return n, err
			}
			seen[id] = true
			n++
		}
		return n, nil
	}

	runSync := func() {
		var fetched int
		// 1. Other engines / similar projects: git tree reads (raw, only missing)
		for _, repo := range strings.Split(engines, ",") {
			if repo == "" {
				continue
			}
			for _, f := range []string{"README.md", "AGENTS.md", "docs/README.md", "CONTRIBUTING.md"} {
				text, ref, ok := fetchGitFile(httpClient, repo, f)
				if !ok {
					continue
				}
				n, _ := ingest(source{kind: "engine", name: repo, text: text, ref: ref})
				fetched += n
			}
		}
		for _, repo := range strings.Split(projects, ",") {
			if repo == "" {
				continue
			}
			text, ref, ok := fetchGitFile(httpClient, repo, "AGENTS.md")
			if !ok {
				text, ref, ok = fetchGitFile(httpClient, repo, "README.md")
			}
			if !ok {
				continue
			}
			n, _ := ingest(source{kind: "project", name: repo, text: text, ref: ref})
			fetched += n
		}
		// 2. Papers: arXiv abstracts (archive, up to 6 per query)
		for _, q := range strings.Split(papers, ",") {
			if q == "" {
				continue
			}
			for _, hit := range fetchArxiv(httpClient, q, 6) {
				n, _ := ingest(source{kind: "paper", name: hit.title, text: hit.summary, ref: hit.id})
				fetched += n
			}
		}
		// 3. Archive urls (plain text feeds, release notes, docs pages)
		for _, u := range strings.Split(archive, ",") {
			if u == "" {
				continue
			}
			text, ok := fetchText(httpClient, u)
			if !ok {
				continue
			}
			n, _ := ingest(source{kind: "archive", name: u, text: text, ref: u})
			fetched += n
		}
		fmt.Printf("[domain-sync] %s: %d new slots (domain=%s, dir=%s)\n",
			time.Now().UTC().Format(time.RFC3339), fetched, domain, domainDir)
	}

	for {
		runSync()
		if tick <= 0 {
			break
		}
		time.Sleep(time.Duration(tick) * time.Second)
	}
}

// fetchGitFile reads a single file from a git tree over HTTPS — only what we
// do not have locally ("git dumb" read of missing objects, no clone).
func fetchGitFile(c *http.Client, repo, file string) (string, string, bool) {
	parts := strings.Split(repo, "/")
	if len(parts) != 2 {
		return "", "", false
	}
	owner, name := parts[0], parts[1]
	u := fmt.Sprintf(githubRawFmt, url.PathEscape(owner), url.PathEscape(name), "main", file)
	text, ok := fetchText(c, u)
	if !ok {
		u = fmt.Sprintf(githubRawFmt, url.PathEscape(owner), url.PathEscape(name), "master", file)
		text, ok = fetchText(c, u)
	}
	return text, u, ok
}

func fetchText(c *http.Client, u string) (string, bool) {
	req, err := http.NewRequest(http.MethodGet, u, nil)
	if err != nil {
		return "", false
	}
	req.Header.Set("User-Agent", userAgent)
	resp, err := c.Do(req)
	if err != nil {
		return "", false
	}
	defer resp.Body.Close()
	if resp.StatusCode != 200 {
		return "", false
	}
	body, _ := io.ReadAll(io.LimitReader(resp.Body, 256<<10)) // 256 KiB per read
	return string(body), true
}

type arxivHit struct {
	id      string
	title   string
	summary string
}

func fetchArxiv(c *http.Client, query string, max int) []arxivHit {
	u := arxivAPI + "?search_query=" + url.QueryEscape(`all:"`+query+`"`) +
		"&max_results=" + fmt.Sprint(max) + "&sortBy=submittedDate&sortOrder=descending"
	req, _ := http.NewRequest(http.MethodGet, u, nil)
	req.Header.Set("User-Agent", userAgent)
	resp, err := c.Do(req)
	if err != nil {
		return nil
	}
	defer resp.Body.Close()
	body, _ := io.ReadAll(io.LimitReader(resp.Body, 1<<20))
	var hits []arxivHit
	for _, m := range regexp.MustCompile(`<entry>[\s\S]*?<title>([\s\S]*?)</title>[\s\S]*?<id>([\s\S]*?)</id>[\s\S]*?<summary>([\s\S]*?)</summary>`).FindAllStringSubmatch(string(body), -1) {
		if len(m) == 4 {
			hits = append(hits, arxivHit{
				id:      strings.TrimSpace(m[2]),
				title:   strings.TrimSpace(m[1]),
				summary: htmlUnescape(strings.TrimSpace(m[3])),
			})
		}
	}
	return hits
}

var reEntity = map[string]string{"&amp;": "&", "&lt;": "<", "&gt;": ">", "&quot;": "\""}

func htmlUnescape(s string) string {
	for k, v := range reEntity {
		s = strings.ReplaceAll(s, k, v)
	}
	return s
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
	if len(out) == 0 && text != "" {
		out = append(out, truncate(text, max))
	}
	return out
}

func truncate(s string, n int) string {
	if len(s) <= n {
		return s
	}
	return s[:n]
}

func slotID(ref string) string {
	h := sha256.Sum256([]byte(ref))
	return hex.EncodeToString(h[:12])
}

// keep json import for future metadata use and ensure http reuse
var _ = json.Marshal
var _ = path.Base
