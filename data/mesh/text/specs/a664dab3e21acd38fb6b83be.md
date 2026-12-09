# Slot: a664dab3e21acd38fb6b83be
## Domain
specs

## Invariant
Meta-Invariant — No Side Effect Without Prior Validation

## Context
| AP-04: unvalidated input before I/O | Invalid data enters system → state corruption | No validation input before processing |
| AP-05: context injection without stability | buildMessages corruption → full revert needed | No validation structure stable before injection |
| AP-06: undifferentiated retry | 429 treated as 5xx → iteration budget consumed | No classification before retry decision |
| AP-07: hardcoded secrets | API keys committed to source → leaked | No validation secrets not in source |
| AP-08: index out of range | Backoff index exceeds bounds → panic | No bounds check before array access |
| AP-09: divide by zero | Division without zero-check → panic | No validation divisor ≠ 0 |
| AP-10: negative coin panic | NewInt64Coin panics on negative → runtime crash | No validation input before NewInt64Coin |
| AP-11: stale cached state | Decisions based on stale data → wrong actions | No validation state is current |
| AP-12: single verifier | One verifier for critical ops → single point of failure | No validation with 2-vote |
| AP-13: override on deny | Dangerous ops executed despite safety rules | No validation deny rules are absolute |

## Embedding
AgAAAAD/Bf0F/wAAAP4BAAEAAv0A/gAAAQAAAAEAAf4A/wEAAP0A/wEAAAADAAH+AfoA/QD/AAACAAD/BAAA/gIAAgAB/wL/AP8A/wUAAP4HAAH9AgAC+wD/AwAAAAAABP8D/wAAAAAA/wAAAP8AAAMAAQAAAAEAAP8A/AUAAAAA/gH+BAAFAAD/AgAA/wL/Av8BAAD/AP4A/wH/AP8GAAMAAAAA/gD9AAAAAAH/AP0BAAEAAv8BAAH/AQAB+wQAAQAH+wL+Bf8CAAD+AP8A/QAABAAAAAAAAf8BAAD/AP8A/gD+Af8AAAEAAAADAAQAAv4C/wEAAf8EAAL9AP8G/wL+Af8B/gAAAf8A+wD5APwC/wEAAf0B/gH8AP4CAAH/Av0BAAD6AQAAAAIAAP8A/wEABf0BAAH/AQAAAAH8AP8E/wP/AAAC/gD/AgADAAAABAACAAT/BQAA/wEAAP4A/wAAAP4Y/wT9AfwA/wL/BAABAAAAAP4A/wIABQAAAAAA

## Metadata
- source: specs-v2/invariants/META_INVARIANT.md
- weight: 1.00

