# Slot: ffbcec65c0ee90f86ece0ff4
## Domain
ai

## Invariant
Qwen3.6-35B-A3B on colibri

## Context
MTP accepted all 95 judged drafts in each of its runs: 32 forwards for 127 decode
tokens, or 3.97 tokens per forward. Lookup alone accepted 58/66 drafts on the tier
and 77/102 in the chain; the adaptive gate chose different depths. With both sources
enabled, every verify used MTP and lookup supplied no drafts. Their gains therefore
do not add. The small differences between MTP alone and the combined mode are not
evidence of a lookup benefit.

A subsequent three-run comparison on commit
`2f33f211ea6e28186d62cf9c00d511df826590a0` isolated `Q38_MTP=0` versus `1`, with
`Q38_MTP_DRAFTS=3` fixed and the expert-tier configuration above. The samples were
2.93, 2.93 and 2.90 tok/s without MTP, and 3.49, 3.50 and 3.47 with it: median
2.93 to 3.49 tok/s (+19.1%, including prefill). All six outputs were byte-identical.
The [validated experiment manifest](experiments/vulkan-qwen38-mtp-2026-10-05/manifest.json)
links the raw logs and records the command, hardware, cache policy, prompt and starting
history. It measures MTP on this workload, not the combined effect of every Vulkan
change.

The tier-only run took 44.2 seconds without drafts and 36.7 seconds with MTP 3;

## Embedding
AQAB/wAAAP4B/AAABAACAAD/AP8AAAH+AgAAAAcAAP8AAAMAAv8CAAX/AAABAAMAAwABAAEAAQAF/wAAAAADAAAAAQAAAAIAAP8B/wMAAAADAAEAAAAFAAD/AgAB/gAAAAADAAH/Af4AAAEAAv8A/gAAAAABAAAAAAAC/wQAAAAAAAAABf4AAAAABP4A/wUABPoD/gAAAfwCAAIAAP4F/gL/AP4A/QAAAQAA/wAAAAAC/wIAAf4A/gD+AP8AAAEAAP8BAAEAAv8AAAH+AAAB/gH+APwAAAAAAf8AAAD9Af8AAAD9AP4AAAD+AP8CAAEAAPwAAAD9AAAAAAD+AAAF/QH7AQAAAAH/AP4AAAAAAAACAAD9AP0AAAMAAv8CAAAAAQAEAAL/Af8A/gH/Af0A/QMAA/4AAAMAAP4C/gEAAP8FAAUAAwADAAAAAf8A/gMAAwAC/wEAAQAA/gH+AAABAAEAAP8Y/wUAA/0AAAP8AAAEAAH+AQADAAD/AQAA/gIA

## Metadata
- source: /tmp/opencode/domain_ai/colibri-engine.md
- weight: 1.00

