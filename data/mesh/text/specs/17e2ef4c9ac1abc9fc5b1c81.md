# Slot: 17e2ef4c9ac1abc9fc5b1c81
## Domain
specs

## Invariant
C-Core Environment Configuration

## Context
| `MIMIC_MAX_BUFFER_SIZE` | size_t | 1073741824 | 1..SIZE_MAX | Max buffer size (1GB). |
| `MIMIC_MAX_HTTP_BODY_SIZE` | size_t | 52428800 | 1..SIZE_MAX | Max HTTP response body (50MB). |
| `MIMIC_MAX_TEXT_BODY_SIZE` | size_t | 10485760 | 1..SIZE_MAX | Max text response body (10MB). |
| `MIMIC_MAX_CONTEXT_SIZE_MB` | uint64 | 64 | 1..1024 | Max session context size (MB). Default raised for research mode. |
| `MIMIC_MAX_RESEARCH_CONTEXT_MB` | uint64 | 256 | 1..4096 | Max research session context (MB). Higher limit for long-running research. |
| `MIMIC_MAX_SLOT_TEXT_SIZE` | uint32 | 65536 | 1..1048576 | Max slot text content (64KB). Literature > 64KB uses linked slots. |

---

## Security Parameters

| Variable | Type | Default | Range | Description |
|---|---|---|---|---|
| `MIMIC_SANDBOX_ENABLED` | bool | true | true, false | Enable Landlock/Seatbelt sandbox. |
| `MIMIC_WORKSPACE_BOUNDARY_ENFORCED` | bool | true | true, false | Enforce path within workspace. |
| `MIMIC_CIRCUIT_BREAK_THRESHOLD` | uint8 | 3 | 1..255 | Consecutive denials before circuit break. |
| `MIMIC_CIRCUIT_BREAK_AUTO_RESET` | bool | false | true, false | Auto-reset circuit after timeout. |

## Embedding
AAAA/wAAAAAA/wL/AQAAAAQAAAAAAAEAAP0A/wT7AAAA/wEAAf0A/QD+AP8BAAP/AP8CAAIAAPwD/wEACgAI/AAAAAAAAAAAAQAA/wD/AP4C9AD/AP0CAAAAAP8BAAAABP8DAAD9AgAA/wMAAfME/wAAAv0A+wEAAAAA/wAAAP8C/gD/AAAAAAcAAAAAAAMAAAAAAAAAAP4A/AD9AAAA/wH/AAAA/wAAAAABAAL3AP8C/wAAAQAA/gD6Af8AAAEAA/8C/wAAAwABAAMAAgADAAf/AAAA/wAACv0A9wAAA/4AAAH9AAAAAAAAAQAAAAD+APYCAAH/Av0AAAAAAP8CAAH/AAAA+gAABP8A/AAAAAABAAD/AAAA/gL0Cv4AAAAAAQAA/wD/AAAAAAEAAQAAAAD8BPwCAAYAAf0A/wAAAAADAAH6AgABAAAAAAAB/QEAAQAAAAAAAP8AAAD+CwABAAD/AAAYAAP/AP8A/gEABAAAAAAAAP4C/gH+AAAAAAD/

## Metadata
- source: specs-v2/c-core/ENV_CONFIG.md
- weight: 1.00

