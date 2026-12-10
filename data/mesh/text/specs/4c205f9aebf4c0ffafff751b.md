# Slot: 4c205f9aebf4c0ffafff751b
## Domain
specs

## Invariant
Git Domain — Artifacts

## Context
| no_rebase_auto | `git_no_rebase_automatic_v1` | # UNCERTAIN |

---

## Anti-Pattern Slots

Git domain NEGATIVE slots document failure modes:

| Anti-Pattern | Slot Name | counter_slot_id |
|---|---|---|
| AP-05 (context injection without stability) | `git_context_injection_unstable` | `atomic_commit` |
| AP-11 (stale cached state) | `git_stale_cached_state` | `safe_merge` |
| AP-15 (partial rollback) | `git_partial_rollback` | `safe_merge` |
| AP-16 (flip-flop decision) | `git_flip_flop_decision` | `feature_branch` |

---

## Retrieval Path

Git patterns are retrieved via:
1. **Linear**: `si_query_exact(DOMAIN_GIT, LAYER_PROCESS, MODALITY_CODE, "atomic_commit")`
2. **Keyword**: `si_query_invariant(invariant_hash("git_status_clean_after_commit_v1"))` → all git commit patterns.
3. **Semantic**: Query "how do I safely commit changes?" → domain=git, layer=process → reranked by survival_index.

Survival index source: git blame on `embryo/pkg/do/`, `binary-mesh/c-core/git_*.c`, `gonka-ai/*/commit history`.


## Embedding
AAAA/gAAA/4E/QAAAP4CAAAAAf0DAAAAAQAAAAH+APsAAAAABf0A/QEAAP8B/AIAAP4A/wL+AQABAAD/Af4B/QD/AAAAAAEAAQAA/wD+AAACAAAAAAAE/wAABgAAAAH/AgAA/wD+Av8B/wAAAAABAAD/AAAA/gAAAQAB/gH/AAAB/wL8AP4AAAH+BAAA/wMAAf4AAAIAAwAB/wAAAP8D/QD/AgAA/wH9Af4AAAH9AP8C/wD+BAAB/gL+AAAA/AEAAwAD/wEAAv0IAAD/AAABAAAAAf0A/wL+AgAB/gH+AP8B/wD9AQACAAEABPwD/gIAAfgA/gEAAP8AAAD/AP8HAAAAAv0A/wEAAf8AAAD/AQAEAAD+AP4BAAH+AP4A/wD6AP0BAAP9BAAC/wQAAP4AAAAABP4AAAT/BP4B/wH/AAAA/gH/AP4A/wD/AQAD/wAAAwAA/wMAAAAAAAEAAP8EAAD+AP4YAAT/A/4B/gUAAAADAAAAAP4B/gIAA/4BAAAA

## Metadata
- source: specs-v2/domains/git/ARTIFACTS.md
- weight: 1.00

