// Package main: domain-sync — the Mimic command for maintaining domain sources.
//
// Capabilities (all via gh api, without reading tokens — it relies on the gh
// session of the user it is launched as):
//
//	--cmd build-links --users "Mayveskii" --orgs "mv-core" --repos-file <f> \
//	    --out data/sources/LINKS.md
//	  Builds the full registry of working links by domain (mayveskii/mv-core/arxiv)
//	  for Mimic. Line format: domain<TAB>owner/name<TAB>https://github.com/...
//
//	--cmd fetch-archives --list <f> --out data/sources --jobs 8
//	  Downloads archives (gh api repos/<repo>/tarball/<branch>) into data/sources
//	  as <repo>.tar.gz files — relevant repos from verified domains, layered over
//	  what is already there, without unpacking (data = archives, work by reference).
//
// Update tick — a manual re-run of the command.
package main

import (
	"bufio"
	"flag"
	"fmt"
	"io"
	"os"
	"os/exec"
	"path/filepath"
	"sort"
	"strings"
	"sync"
)

func main() {
	var (
		cmd       string
		users     string
		orgs      string
		reposFile string
		listFile  string
		out       string
		jobs      int
	)
	flag.StringVar(&cmd, "cmd", "", "build-links | fetch-archives")
	flag.StringVar(&users, "users", "", "comma-list of github users")
	flag.StringVar(&orgs, "orgs", "", "comma-list of github orgs")
	flag.StringVar(&reposFile, "repos-file", "", "file with owner/name per line")
	flag.StringVar(&listFile, "list", "", "file with repo lines for fetch-archives")
	flag.StringVar(&out, "out", "data/sources", "output dir or LINKS.md path")
	flag.IntVar(&jobs, "jobs", 8, "parallel jobs")
	flag.Parse()

	switch cmd {
	case "build-links":
		if err := buildLinks(users, orgs, reposFile, out); err != nil {
			fmt.Fprintln(os.Stderr, "build-links:", err)
			os.Exit(1)
		}
	case "fetch-archives":
		if listFile == "" {
			fmt.Fprintln(os.Stderr, "need --list")
			os.Exit(1)
		}
		repos := readLines(listFile)
		if err := fetchArchives(repos, out, jobs); err != nil {
			fmt.Fprintln(os.Stderr, "fetch-archives:", err)
			os.Exit(1)
		}
	default:
		fmt.Fprintln(os.Stderr, "usage: domain-sync --cmd build-links|fetch-archives ...")
		os.Exit(1)
	}
}

// ghAPI runs gh api with pagination and jq, returning the stdout lines.
func ghAPI(args ...string) ([]string, error) {
	cmd := exec.Command("gh", args...)
	cmd.Stderr = os.Stderr
	out, err := cmd.Output()
	if err != nil {
		return nil, err
	}
	var lines []string
	sc := bufio.NewScanner(strings.NewReader(string(out)))
	for sc.Scan() {
		if t := strings.TrimSpace(sc.Text()); t != "" {
			lines = append(lines, t)
		}
	}
	return lines, nil
}

// buildLinks collects the full registry of links by domain.
func buildLinks(users, orgs, reposFile, outPath string) error {
	type entry struct{ domain, repo, url string }
	var entries []entry

	for _, u := range strings.Split(users, ",") {
		if u == "" {
			continue
		}
		lines, err := ghAPI("api", "users/"+u+"/repos?per_page=100", "--paginate",
			"--jq", `.[] | select(.fork==false) | "\(.full_name)\t\(.default_branch)"`)
		if err != nil {
			fmt.Fprintf(os.Stderr, "gh users/%s: %v\n", u, err)
			continue
		}
		for _, l := range lines {
			repo := strings.SplitN(l, "\t", 2)[0]
			if repo != "" {
				entries = append(entries, entry{"mayveskii", repo, "https://github.com/" + repo})
			}
		}
	}
	for _, o := range strings.Split(orgs, ",") {
		if o == "" {
			continue
		}
		lines, err := ghAPI("api", "orgs/"+o+"/repos?per_page=100", "--paginate",
			"--jq", `.[] | "\(.full_name)\t\(.default_branch)"`)
		if err != nil {
			fmt.Fprintf(os.Stderr, "gh orgs/%s: %v\n", o, err)
			continue
		}
		for _, l := range lines {
			repo := strings.SplitN(l, "\t", 2)[0]
			if repo != "" {
				entries = append(entries, entry{"mv-core", repo, "https://github.com/" + repo})
			}
		}
	}
	if reposFile != "" {
		for _, r := range readLines(reposFile) {
			if r != "" {
				entries = append(entries, entry{"arxiv-code", r, "https://github.com/" + r})
			}
		}
	}

	sort.Slice(entries, func(i, j int) bool {
		if entries[i].domain != entries[j].domain {
			return entries[i].domain < entries[j].domain
		}
		return entries[i].repo < entries[j].repo
	})

	var b strings.Builder
	b.WriteString("# Mimic domain sources — working links by domain (full registry)\n")
	b.WriteString("# Domains: AI research, computational science, processor time.\n")
	b.WriteString("# Format: domain<TAB>owner/name<TAB>url\n\n")
	seen := map[string]bool{}
	for _, e := range entries {
		if seen[e.domain+"\t"+e.repo] {
			continue
		}
		seen[e.domain+"\t"+e.repo] = true
		b.WriteString(e.domain + "\t" + e.repo + "\t" + e.url + "\n")
	}
	if err := os.MkdirAll(filepath.Dir(outPath), 0755); err != nil {
		return err
	}
	return os.WriteFile(outPath, []byte(b.String()), 0644)
}

// fetchArchives downloads repo tar-archives in parallel into out (without unpacking).
func fetchArchives(repos []string, outDir string, jobs int) error {
	if err := os.MkdirAll(outDir, 0755); err != nil {
		return err
	}
	var mu sync.Mutex
	ok, fail := 0, 0
	sem := make(chan struct{}, jobs)
	var wg sync.WaitGroup
	for _, r := range repos {
		r = strings.TrimSpace(r)
		if r == "" {
			continue
		}
		wg.Add(1)
		go func(repo string) {
			defer wg.Done()
			sem <- struct{}{}
			defer func() { <-sem }()
			branch := defaultBranch(repo)
			name := filepath.Base(repo)
			dest := filepath.Join(outDir, name+".tar.gz")
			if _, err := os.Stat(dest); err == nil {
				mu.Lock()
				ok++
				mu.Unlock()
				return // already present — don't re-download
			}
			if err := ghDownload(repo, branch, dest); err != nil {
				mu.Lock()
				fail++
				mu.Unlock()
				fmt.Printf("FAIL %s (%s): %v\n", repo, branch, err)
				return
			}
			mu.Lock()
			ok++
			mu.Unlock()
			fmt.Printf("OK   %s (%s) -> %s\n", repo, branch, dest)
		}(r)
	}
	wg.Wait()
	fmt.Printf("fetch-archives: ok=%d fail=%d (dir=%s)\n", ok, fail, outDir)
	return nil
}

// defaultBranch learns the branch via gh api repos/{repo}.
func defaultBranch(repo string) string {
	out, err := ghAPI("api", "repos/"+repo, "--jq", ".default_branch")
	if err != nil || len(out) == 0 {
		return "main"
	}
	return out[0]
}

// ghDownload downloads the tarball via gh api into dest.
func ghDownload(repo, branch, dest string) error {
	tmp := dest + ".tmp"
	cmd := exec.Command("gh", "api", "repos/"+repo+"/tarball/"+branch)
	f, err := os.Create(tmp)
	if err != nil {
		return err
	}
	cmd.Stdout = f
	cmd.Stderr = os.Stderr
	err = cmd.Run()
	f.Close()
	if err != nil {
		os.Remove(tmp)
		return err
	}
	return os.Rename(tmp, dest)
}

func readLines(p string) []string {
	f, err := os.Open(p)
	if err != nil {
		return nil
	}
	defer f.Close()
	var out []string
	sc := bufio.NewScanner(io.LimitReader(f, 1<<30))
	for sc.Scan() {
		out = append(out, strings.TrimSpace(sc.Text()))
	}
	return out
}
