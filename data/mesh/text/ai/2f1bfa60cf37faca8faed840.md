# Slot: 2f1bfa60cf37faca8faed840
## Domain
ai

## Invariant
protocol_study.go

## Context
		if strings.HasPrefix(line, "+++ b/") {
			f := strings.TrimPrefix(line, "+++ b/")
			if !seen[f] {
				files = append(files, f)
				seen[f] = true
			}
		}
	}
	return files
}

// ClassifyPRType determines if a PR is a bugfix, enhancement, refactor, feature, or docs change.
// Uses title keywords, labels, and diff characteristics (new files = feature, rename = refactor, etc).
func ClassifyPRType(pr studyPR) string {
	lower := strings.ToLower(pr.Title + " " + pr.Body)

	for _, l := range pr.Labels {
		ll := strings.ToLower(l)
		switch {
		case strings.Contains(ll, "enhancement") || strings.Contains(ll, "feature"):
			return "enhancement"
		case strings.Contains(ll, "bug") || strings.Contains(ll, "fix"):
			return "bugfix"
		case strings.Contains(ll, "refactor") || strings.Contains(ll, "cleanup"):
			return "refactor"
		case strings.Contains(ll, "performance") || strings.Contains(ll, "optimization"):
			return "performance"
		case strings.Contains(ll, "docs") || strings.Contains(ll, "documentation"):
			return "docs"
		}
	}

	bugKeywords := []string{"fix", "bug", "patch", "hotfix", "resolve", "regression", "crash", "panic", "nil pointer", "error handling"}

## Embedding
AP4AAAD/AP8C/wD/AP4AAAIAAP4AAAAAAgABAAAAAP8C/QH+Av4B9wAABAAAAAEAAAAA/wEAAAAAAAAAAAAAAAAAAAAAAAIAAAAAAAD/AAAA/wAAAP8CAAAAAgAAAAL/AP4EAAAAAwAB/QT9AAAA/wD9AAADAAD/AAABAAEAAAACAAAAAgAAAAAABgAAAAAABf0AAAAAAwACAAD9AAAFAAL+AAAAAAD7Af8A/wIAAv0BAAAAAwAAAAAAAAAD/wP/AwAD+wAAAv4A/gAAAP8A/wYAAQAAAAD+AP8AAAD+AAAB/gAAAP0AAAMAAP4B/wD/Av8DAAAAAf4FAAD8AgAAAAAABfwAAAcAAAAA/AAAAQAAAAD/AP0AAAD8AfwAAAD/AP8BAAD+AAAA/wEAAwAA/wEAAQAA/wEAAAAAAAMAAf8AAAD/AAAAAAD/AAAD/wH/BAAAAAEAAP8AAAD/AAAD/gD/Af4Y/QAAAPsAAAEAAAABAAAAA/8AAAUAAf4AAAEA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/protocol_study.go
- weight: 1.00

