# Slot: cdabefdacbb73d6b80b40e67
## Domain
ai

## Invariant
binary-mesh — Architecture Map

## Context
| `/api/commits` | GET | Commit history |
| `/api/commits/action` | POST | Commit action |
| `/api/project-map/build` | POST | Build project map |
| `/api/project-map/lookup` | POST | Symbol/package lookup |
| `/api/project-map/package` | POST | Package full context |
| `/api/project-map/stats` | GET | Project map statistics |
| `/api/project-map/flow` | POST | HTTP route flow |
| `/api/analysis/file` | POST | Full file analysis |
| `/api/analysis/code-quality` | POST | Code quality audit |
| `/api/analysis/package-context` | POST | Package context analysis |
| `/api/analysis/doc-comparison` | POST | Doc vs code comparison |
| `/events` | GET | SSE event stream |

**Middleware**: `requestLogger` → `panicRecovery` → `securityHeaders` → `rateLimiter` (token bucket, 30 tokens, 2/s refill)

**Background goroutines**: `runWebFetch` (15min PR harvest), `runGitFlow` (30min repo re-ingest), RAG index on startup

---

### `pkg/orchestrator/` — The Brain (16 files, ~7,700 lines)

#### `orchestrator.go` (1,126 lines) — `GGOrchestrator`

Unified entry point via `StreamTo()`:
1. **State refresh** (0 inference) — Git branch/clean/head

## Embedding
AP8DAAEAAPwA/AAAAAAEAAAACP8AAAD8AAAAAAT+AAAA/wD+AQAA/AAAAPwA/wIAAPoB/wD+BAAAAAD9AQABAAAAAAAAAAL3AAAA/QAAAAACAAAAAAAA/gD8AAAAAAT/AAABAAAAAAAAAAAABP8BAAAAAAAAAAAAAAAA/QIAAAAEAAP+AQAAAAD8Bf4AAAAAAAAAAAAAA/4AAAH+AAAAAAAAAAAB/QAAAAAAAAAAAwAC+AAAAAAAAAD6AP8AAAAAAAAF/gAAAAAI/AD/AAAAAAD9BgABAAD+BPkA/AD7APwD/gAAAAAAAAAAAAAAAAAAAAAFAAAAAQAAAAD6AQAC/gAAAAAAAAD0AAAA/gD+APwE/QIAAvsAAAL/AAADAAD8AgAAAAAAAAAAAAAAAAAA/gAAAAAAAAD8AAAAAAD+BP8AAAD8AAAAAAAAAAAA/gAAAP8AAAn+AP8A/gD/AAAAAAAAAP4YAAAAAAAA/QYAAAACAAAAAAAAAAIAAgAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/docs/architecture.md
- weight: 1.00

