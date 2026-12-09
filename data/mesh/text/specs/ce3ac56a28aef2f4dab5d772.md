# Slot: ce3ac56a28aef2f4dab5d772
## Domain
specs

## Invariant
Anti-Patterns Domain — Artifacts

## Context
# Anti-Patterns Domain — Artifacts

How anti-patterns are stored as mesh slots.

---

## Slot Structure for Anti-Pattern Patterns

| Field | Value |
|---|---|
| domain | `DOMAIN_ANTI_PATTERNS` (15) |
| layer | `LAYER_PROCESS` (2) |
| modality | `MODALITY_TEXT` (1) |
| pattern_name | `AP-NN_<short_desc>` / `CP-NN_<short_desc>` |
| invariants | `["has_counter", "evidence_required", "qac_mapped", "root_cause_analysis", "counter_tested", "no_duplicates", "naming_convention", "review_cycle"]` |
| polarity | `POLARITY_NEGATIVE` (1) for AP, `POLARITY_COUNTER` (2) for CP |
| survival_index | From evidence strength (not git blame) |
| z_density | High (text-heavy, structured) |

---

## Pattern Codes

Anti-patterns are documentation patterns, not executable OpPacket chains:

```json
{
  "anti_pattern_id": "AP-05",
  "name": "context_injection_without_structure_stability",
  "description": "Mutating shared state (like buildMessages) without guaranteeing structure stability leads to corruption.",
  "evidence": "binary-mesh buildMessages corruption caused full revert (April 2025)",
  "missing_validation": "structure_stable_before_injection",
  "qac_violated": ["QAC-2", "QAC-7"],

## Embedding
AwAAAAIAAAAFAAD/AP4BAAH/AP8DAAQAAAAAAAD/APwAAAAAAQAA/wEAAP4A+QEAAAAA/gX+AAAAAAAAAAACAAAAAP4AAAP+AAAA/gH/AgAA/wAAAP8HAAAABQABAAIAAAACAAD8BAABAAAAAAAD/wD+AP8BAAEAAP8CAAEAAAAAAAD5AgABAAD8BgAAAAIAAgABAAD/AAAA/wAAAAAF/QEAAP4A/wH+AP8BAAAAAQAFAAAAAP8EAAAAAAAD/gAABf4HAAAAAv8DAAAAAP4A/wEAAv8AAAT/Av8B/QD+AAAA/wD9AAAAAAEACgAAAAD/AP0A/gAAAQABAAAAAAAH/wH/APoA/wEAA/8B+gD+AAACAAAAAP8A/wAAAAAAAAD+APsAAAAAAQAFAAIAAP8D/gEABv8BAAMAA/4CAAD/AP4E/AEAAAABAAAAAQAAAAD+AwAAAAAAAv8BAAAAAAADAAD/AP4Y/wn/Af4AAAL9Af8DAAD+APoA/wAAAP0AAAAA

## Metadata
- source: specs-v2/domains/anti-patterns/ARTIFACTS.md
- weight: 1.00

