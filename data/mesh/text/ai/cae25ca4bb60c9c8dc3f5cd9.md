# Slot: cae25ca4bb60c9c8dc3f5cd9
## Domain
ai

## Invariant
Security Domain — Permissions, Never-Rules, DIFC

## Context
- Phase graph: operations live inside gated pipeline.

**What Mimic does with them:**
Exact never-rules. Exact phase gating.

### code-mode

**Principles taken:**
- Permission pipeline: deny → classify → budget → allow.
- Denial tracking: 3 consecutive → circuit break.

**What Mimic does with them:**
Exact pipeline order. Exact thresholds.

### gh-aw-mcpg

**Principles taken:**
- DIFC 6-phase: label → check → execute → label response → filter.
- Circuit breaker: per-backend 3-state with 30s probe.
- OAuth PKCE: authorization with code_verifier.

**What Mimic does with them:**
DIFC for multi-agent. Circuit breaker per tool/resource. PKCE for auth.

### hermes-agent

**Principles taken:**
- Credential pool: multi-key rotation, env fallback.
- Tool guardrails: per-turn reset, OP_FLAG_DANGEROUS blocked.

**What Mimic does with them:**
Credentials never in source. Dangerous flags blocked by default.

---

## Artifact Storage

| Field | Value |
|-------|-------|
| domain | "security" |
| layer | "process" |
| modality | "code" |
| pattern_name | "permission_pipeline" / "never_rules" / "difc_pipeline" |

---

## Cross-Domain Conflicts


## Embedding
AAAB/AIAAP4GAAD+Af0AAAEAAv8B/wL/AAAAAAIAAAAB/AEAAv8C/AH/AgABAAD9AP4BAAD/Af8D/wD/AAAA/gAAAP8A/gH/AAAA/wH+AAADAAAAAQAD/wH/AgAAAAMAAwAD+wD+AAABAAEAAP4AAAH/AAACAAD/AgAA/wL/AQAA/wL/AP0AAAD+BAAA/wL/Af4BAAD/A/8B/gAAAP8GAAH+AAAA/gAAAQAA/wAAAf4BAAD/Af4A/wL+AP4BAAYAAP8D/wIABP4C/wD/AAAAAAAAAgAB/wD+AP8B/gP8AAAA/wAAAP4AAAEAAP8B/AAAAPsDAAD8AP8CAAH+Af4CAAD+A/wAAAEAAf4B/QD+AAACAAMAAP4BAAAAAf4E/wD/AQAFAAf9AAAB/wEAAQAC/gP/Av4C/wEAAP4BAAUAAP8C/wD8Af8AAAAAAf8A/wAAAQAA/wEAAgAA/gD/AAAA/wH/APwYAAT9AfsBAAMAAAAAAAIAAQAA/gD+AP8AAAEA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/security/PROCESS.md
- weight: 1.00

