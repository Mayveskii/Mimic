# Slot: 76ddcfca0af74c794cfc31e6
## Domain
ai

## Invariant
C-Core Environment Configuration

## Context
| `MIMIC_MCP_LOG_LEVEL` | enum | `WARN` | `DEBUG`, `INFO`, `WARN`, `ERROR` | MCP-specific log level. |
| `MIMIC_MCP_IDLE_TIMEOUT_MS` | uint32 | 300000 | 1..UINT32_MAX | Idle connection timeout. |
| `MIMIC_MCP_MAX_REQUEST_SIZE` | size_t | 1048576 | 1..SIZE_MAX | Max JSON-RPC request size (1MB). |
| `MIMIC_MCP_MAX_RESPONSE_SIZE` | size_t | 10485760 | 1..SIZE_MAX | Max JSON-RPC response size (10MB). |

---

## Build Parameters

| Variable | Type | Default | Range | Description |
|---|---|---|---|---|
| `MIMIC_BUILD_PARALLEL_SHARDS` | uint32 | 10 | 1..256 | Max concurrent build shards. |
| `MIMIC_BUILD_SYSTEM_DETECT` | bool | true | true, false | Auto-detect build system. |
| `MIMIC_BUILD_TIMEOUT_MS` | uint32 | 3600000 | 1..UINT32_MAX | Default build timeout override. |
| `MIMIC_BUILD_COVERAGE_ENABLED` | bool | true | true, false | Collect test coverage. |

---

## Reading Convention

All environment variables are read once at `ops_init()`. Values cached in global config struct. Changes after init are ignored for determinism.

```c
typedef struct {
    // Core
    char workspace[PATH_MAX];
    uint32_t log_level;
    char log_path[PATH_MAX];
    uint32_t max_ops_per_chain;

## Embedding
AfwAAAD/AP8AAAL/AP8BAAEAAP0AAAAAAAAA/QP9APwA/gIAAAAD/gAABgABAAAAAv8AAAAAAP8EAAAAAv8A/QL/BAAD/gD8AP8AAAD5AAAC+gD/AP0C/wD/AAAAAAAABQABAAH8AAAA/wMAAP0D/wAAAAADAAIAAv8D/wAAAQAC/wAAAf0AAAMAAgAB/wEAAQAAAAH/AP4A/QD7AP8DAAAAAf4A/gD9AP4BAAH7AAAB/gH/BAAAAAD4AAAAAAMAAP8B/gL/A/8A/wL/AAADAAT/AgAAAAD+BP4A/gD/AP4A/gD/AAAAAAH/AAACAAEAAPsA/wD+AfoA/wD7AgADAAAAAQAB/AUAAQAB+QD+AP4DAAAAAAAAAAH+BAAAAAAAAP4BAAL/AwAAAAAAAQAD/gAAAf8AAAH/Av0A/wIAAP8B/gH6AQAAAAAAAAAAAAAABP8AAAP+AQACAAAABP8CAAEAAPoY/gD/Af0A/wP+AgAB+wEAAP4CAAIABP8AAAH/

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/c-core/ENV_CONFIG.md
- weight: 1.00

