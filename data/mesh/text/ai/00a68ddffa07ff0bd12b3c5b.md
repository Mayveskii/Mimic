# Slot: 00a68ddffa07ff0bd12b3c5b
## Domain
ai

## Invariant
Pattern: hotfix

## Context
- Working tree clean after every checkout.
- 2-vote verification recorded in session log.

## Result When Successful

```json
{
  "status": "success",
  "hotfix_branch": "hotfix/critical-fix",
  "commits": ["hotfix: resolve critical issue"],
  "target": "main",
  "merge_hash": "abc123...",
  "verification": {
    "verifier_a": "pass",
    "verifier_b": "pass"
  }
}
```

## Result When Failed

```json
{
  "status": "failure",
  "reason": "merge_not_clean" | "verification_rejected" | "target_not_specified",
  "rollback": "hotfix branch preserved at origin, main unchanged",
  "verification": {
    "verifier_a": "fail",
    "verifier_b": "pass",
    "failure_reason": "Diff includes unrelated changes in config.go"
  }
}
```

## How a Model Uses This

Model says "hotfix for authentication bypass" → Mimic creates hotfix branch → model writes fix → commit → Mimic requires 2-vote on merge → model reviews verifiers' findings → approves or aborts. No unverified code reaches production.

## Energy Cost (Estimated)

- Status + branch + checkout + add + commit + checkout + merge + delete
- Total tokens: ~20
- Total latency: ~200ms
- Total energy: ~4000 token-ms

## Embedding
AP8C/wEAAP4CAAD+AAAAAAD+A/8A/wH+AP0A/wD/AP0A/wMAAQAA/QMAAQABAAD/Af0C/gAAAAAAAAD+Av4C/gAAAP8A/wAAAf8AAAH/AwAD/gH7BPsD/wAAAAAB/wL+Bf4EAAD8AgAAAAAAAP4AAAAAAAAEAAIAAAAC/wH/AP8AAAIAAwABAAL9AgAAAAAAAQACAAEAA/8BAAAAAAAD/wEAAP4AAAD/BAAA/gAAAAAAAAMAA/8AAAD+AAACAAEAA/8F/AQAAAAC/QAAAAAA/wUAAAAA/gD/AP8A/wAAAv4A/wD/AAAAAAEAAAACAAAAAP0BAAD/Av8FAAH7AQADAAEAAP8C/wH/AgAAAAD8AP4E/wIAAPgB/wD9AQABAAIAAP8CAAD+AAAA/wEAAP8A/QD/Av0CAAUAAf4CAAD/AAAEAAD/AP8A/QD8AP8EAAIABAACAAAAAgAA/gIAAAAG/gEAAPsY/wMAAfoA/wL+A/4BAAEAAP8AAAH/AP8AAAH/

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/patterns/hotfix.md
- weight: 1.00

