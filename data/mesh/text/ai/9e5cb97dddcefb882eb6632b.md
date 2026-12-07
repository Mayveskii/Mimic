# Slot: 9e5cb97dddcefb882eb6632b
## Domain
ai

## Invariant
Qwen3.6-35B-A3B on colibri

## Context
`Q38_MTP_DRAFTS` sets the drafts per verify: `1`, `2` or `3` drafts every time, or `0` /
`auto` to let the gate pick 0 to 3 per verify. The default is 2, the depth measured
fastest (below), and 1 on an integrated GPU with 32 or more compute units, the expert tier
and the dense chain on ([vulkan.md](vulkan.md#the-chain-on-a-radeon-780m)). `Q38_MTP_DRAFTS=1` is the
one-draft verify that came before.

### The draft vocabulary

For a draft the head scores a list of tokens instead of the 248,320 of the vocabulary. The list
has the `Q38_MTP_VOCAB` tokens with the highest counts (`16000` by default), every token with a
count of at least 3/4 of the count of the last of those, and every token of the current
conversation. Every token read as part of a prompt (past the part restored from the prefix cache)
and every token picked adds 1 to the count of that token. All counts halve every 1024 counted
tokens. The list is rebuilt when a request starts and at every halving. A picked token missing from
it joins it at once.

The counts are written to a file in the model directory when a run ends or serve receives SIGTERM,

## Embedding
AQAA/wEAAP8CAAIAAv4EAAD+AP8AAAH/AAAAAAwAAP4D/wIABQAC/gD/A/8AAAAAAwAA/wD/AAAB/wH/AP8DAAAAAQAA/gH/AAAA/wIAAP8CAAD/APwFAAAAAQABAAEAAgABAAH9AwAC/wEAAP8AAAAAAQAAAAAAAAAC/wH/AAAAAAP/CP8A/wD/AAAA/wQAAPkCAAD+AvoB/gAAAAABAAAAAAAB/wD+AAABAAAAAAAAAAEAAwAA/AD/AAAA/QMAAQAEAAP/AQAC/gD/AAAA/gD/Av8A/wAAAAAAAAAAAQAA/gAAAP8A/wAAAAAF/gIAAP4C/wAAAAACAAD/AgABAAL9AP8BAAL/Af8A/wAAAAAD/gD9Av0CAAAAAP4H/wAAAAACAAb/AAACAAAAAP4A/QEABQABAAUAAP8AAAAAAP8AAAH/AP8A/wAAAP8BAAAABv8AAAD/AAAA/gAAAQAB/wAAAAAYAAAAAvwBAAL+AgAF/wAAAAADAAAAAf8AAAMA

## Metadata
- source: /tmp/opencode/domain_ai/colibri-engine.md
- weight: 1.00

