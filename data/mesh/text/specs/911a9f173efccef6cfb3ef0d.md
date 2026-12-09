# Slot: 911a9f173efccef6cfb3ef0d
## Domain
specs

## Invariant
C-Core Environment Configuration

## Context
# C-Core Environment Configuration

All tunable parameters available via environment variables. Every parameter has a default value. All are optional.

The C-core reads env at `ops_init()` time. Values are cached. No re-reading during session (determinism).

---

## Core Parameters

| Variable | Type | Default | Range | Description |
|---|---|---|---|---|
| `MIMIC_WORKSPACE` | string | `.` | any valid path | Workspace root. All paths resolved against this. |
| `MIMIC_LOG_LEVEL` | enum | `INFO` | `DEBUG`, `INFO`, `WARN`, `ERROR`, `FATAL` | Log verbosity. |
| `MIMIC_LOG_PATH` | string | `stderr` | path or `stderr` | Log destination. |
| `MIMIC_MAX_OPS_PER_CHAIN` | uint32 | 1024 | 1..65536 | Max packets in single chain. |
| `MIMIC_MAX_CONCURRENT_CHAINS` | uint32 | 10 | 1..256 | Max parallel pipelines. |
| `MIMIC_PACKET_POOL_SIZE` | uint32 | 1024 | 1..65536 | Pre-allocated packet pool count. |

---

## Budget Parameters

| Variable | Type | Default | Range | Description |
|---|---|---|---|---|
| `MIMIC_BUDGET_TOKENS` | uint64 | 100000 | 0..UINT64_MAX | Session token budget. 0 = unlimited. |

## Embedding
AgAD/gH/APsD/gEAAf8CAAD/AP0B/QD9AAAAAAIAAP4A/gH+A/0A/wAABPwAAAD+APwA/gAAAPsCAAAAAAAE/wAAAf4A/QIAAv8AAAH+AP8G/wEAAf0F/gD/AwAA/wEAAP8EAAD/AP8C/wD/AP8A/QD/AwAB/wAAAAAG/gL+BAAAAAMAA/8AAAH/BwABAAAAAf8A/QL/AQAC/wEAAAAE/wIAAP0AAAD7AAAA/QEAAgAA/wAAAwAAAAD+AP0B/wEABQAC/gH9Av8AAAD+APwBAAEAAP4C/gL+AgAC/wD/Af8AAAD+AAAA/wL/AP4BAAEAAP4B/gEAAP8E/wD9AwADAAH9BAAE/wAAAgAA/AD9AAAB/wEAAf4AAAEAAP0DAAEAAf8C/wD/AAAA/gIAAP4A/gAAA/8FAAIAAQAB/gAAAP4FAAP+BgAAAAD/BwAAAAH/CAAGAAEAAP4AAAD9Af8BAAP/Af0YAAD+AvoAAAAAAQACAAAAAP4AAAEABQAB/wAA

## Metadata
- source: specs-v2/c-core/ENV_CONFIG.md
- weight: 1.00

