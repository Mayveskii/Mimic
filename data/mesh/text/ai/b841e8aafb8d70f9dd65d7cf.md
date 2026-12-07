# Slot: b841e8aafb8d70f9dd65d7cf
## Domain
ai

## Invariant
RTK Compression Domain

## Context
# RTK Compression Domain

## Purpose
Token-efficient output handling for large tool results. Prevents context window exhaustion when models interact with large files, logs, command output.

## Behaviors Extracted
From Mayveskii/rtk (CLI proxy for token reduction, 49K stars, Rust).

## Implemented Behaviors

### stream_filter_trait → Compress()
Batch-mode output compression per tool call. Content-type aware.

### language_aware_code_filter
- Strip comments (//, /* */)
- Strip function bodies, keep signatures
- Supported: Go, Rust, Python, C/C++

### toml_filter_pipeline (partial)
- strip_ansi: remove color escape codes
- collapse_blank_lines: 3+ newlines → 1
- max_lines: configurable limit
- head_tail: keep first N + last M lines
- smart_truncate: "... X lines omitted ..." indicator

## API

```go
// Detect content type from sample
rtk.DetectContentType(sample string) ContentType

// Compress output
rtk.Compress(output string, contentType ContentType, cfg Config) string

// Estimate token count (~4 chars/token)
rtk.EstimateTokens(s string) int
```

## Configurations

| Mode | MaxLines | MaxChars | StripComments | StripBodies | Use Case |

## Embedding
AQAB/wMAAf0E/QD+AQACAAAAAgAD/gD/Av4AAAEAAfwB/wEAAwAC+wL+AQACAAAAAfwB/AL+AAAAAAH+Af0A/gEAAQAA/wIAAAAB/gH+AAAE/wEAA/4B/gL/A/4A/AUAAv8CAAD/BAABAAAAAP4BAAD+AP4BAAL/AP4D/wEAAQABAAD/BgAD/wD8BQAA/QT+Bf4A/gH/AAAB/gH/AP0E/wAAAAABAAH/AP8A/wD/Af4C/wL/AQABAAIAAP8CAAQAAgAD/gL/AgAD/gD/AP8A/AP/AgAAAAD/AfwA/AD+AP4C/gD+AQABAAAAAAAE/gL/AfwCAAL9Af8B/wH9AP0EAAD/A/4A/wEAAvwA/gD+AP8BAAEAAv8A/wD9Af4C/wEAAAABAAD/Af4AAAIAAAAA/gEAAwAC/wEAAf8CAAAAAAAAAAMAAgAA/gD/AAACAAD/BQABAAD/AAAA/wEAAP8DAAP/AP4YAAIAAvgB/wMABAAC/wD/Af8BAAEAAf4BAAD+

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/rtk/RTK_COMPRESSION.md
- weight: 1.00

