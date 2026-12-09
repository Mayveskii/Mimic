# ADR-0017: AST-First Semantic Code Search with Regex Fallback

## Status
Accepted (2026-12-09)

## Context
PROJECT_MAP scanner.go used regex-only parsing ("Lightweight regex-based (no full AST — scales to 100K+ files)"). This missed receiver types, truncated signatures, and had no doc-comment extraction. Frontier research identified JetBrains RAG pipeline (26 years of parsers), CODE_CATHEDRAL_II doc-comment→symbol binding, ClickHouse loom honest degradation, and GitNexus #2286 cross-language comment search as production standards. The owner's PR2 directive demanded semantic depth without sacrificing scale.

## Decision
Add parseGoAST() using Go's official go/ast parser for files < 50KB threshold (astThreshold constant). Captures full function signatures with receiver types (*Head.AdviseStep not just AdviseStep), type specs, const/var declarations, and doc-comments via d.Doc.Text(). Falls back to existing regex parseGo() for larger files or parse errors — scalability preserved for 100K+ file corpus. Symbol struct gains DocComment field; DB schema adds doc_comment column; HandleQuerySymbol displays truncated comments (<=120 runes) alongside signature. Batch re-index helper script provided for populating existing databases.

Wired into indexFileTx with size-based dispatch: if len(data) < astThreshold → try AST → fallback on error. ParseGoASTForTest exported for validation. Verified live: AdviseStep query returns 'func (h *Head) AdviseStep(queryText string, topK int, minSimilarity float64)' vs previous regex-truncated output.

## Consequences
Positive:
- Full method signatures with receivers enable precise symbol resolution
- Doc-comments bound to symbols support natural-language queries ranking above body text
- Size threshold preserves 100K+ file scalability while adding precision where it matters
- Backward compatible: empty doc_comment handled gracefully by formatter
- Foundation for future embedding-based semantic search (comments become searchable vectors)

Negative:
- Existing database needs re-index to populate comments (batch script provided but full PROJECT_MAP_INDEX remains synchronous limitation)
- Two code paths (AST + regex) increase maintenance surface
- 50KB threshold is heuristic; some large files could benefit from AST streaming

## Alternatives Considered
1. Tree-sitter polyglot parser — deferred: Go-only covers current needs; add when multi-language required
2. Always-use AST regardless of size — rejected: OOM risk on 167K file corpus with large generated files  
3. Pre-extract comments at commit time — rejected: requires CI integration beyond current scope
4. Embedding-based semantic search only — premature: AST precision needed first for structured queries

## References
- JetBrains RAG pipeline blog 2026/09 (Code Engine platform, 26yr parsers)
- CODE_CATHEDRAL_II garrytan/gbrain (doc-comment→symbol binding, chunk-grain FTS weight 'A')
- ClickHouse loom code index (honest degradation below coverage threshold)
- GitNexus PR #2286 (cross-language doc comments via MCP query)
- EXA_RESEARCH_SYNTHESIS.md §1 item 5 (semantic search depth findings)
