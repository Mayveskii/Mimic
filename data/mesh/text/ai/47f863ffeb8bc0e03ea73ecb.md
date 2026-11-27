# Slot: 47f863ffeb8bc0e03ea73ecb
## Domain
ai

## Invariant
Qwen3.6-35B-A3B on colibri

## Context
setup` gives Qwen3.6-35B-A3B a starting one ([vulkan.md](vulkan.md#the-routed-expert-tier-vk_tierc)). With
`COLI_CUDA=1` as well, the CUDA tier wins.

On an integrated Radeon 780M, with the int4 gs64 container at cap 64 and the trunk
on the CPU, the tier decoded at 8.03 tok/s against the CPU's 6.02 and reached the
first token of a 512-token prompt in 12.3 s against 35.7 s, the same text; the
measurements and what they leave out are in
[vulkan.md](vulkan.md#measured-on-a-radeon-780m). With the dense chain on as well
(the default for this engine on an integrated GPU with the tier), decode reached
9.94 tok/s against the CPU's 6.01 and the 512-token prompt 9.5 s
([vulkan.md](vulkan.md#the-chain-on-a-radeon-780m)).

## Prompt-lookup drafts (on by default, `COLI_LOOKUP=0` turns them off)

When the recent tokens repeat an n-gram of the prompt or the output (a code edit, a
quote, repeated structure), the engine drafts the up to 5 tokens that followed it
and checks them in one verify forward. The DeltaNet state is copied after each verify
row, so a rejected draft rolls back by swapping a copy in. A gate drafts only where the

## Embedding
AP8AAAAAAf4D+AAAAP4BAAH/AAAA/QD/AP4AAA//APwC/wD/AP8DAAH/AP8BAAEAAAAA/gD/AQACAAAAAfwAAAAAAwAAAAP/AAABAAL/AAAHAAD+AAAHAAAAAv8BAAIAAAAEAAD+BgAAAAAAAAAA/gD/AQAAAAMAAAAB/gEAAAAAAAAAAP8B+QD9AgAA/QEAAPgA/gAAAf8CAAAAAAAF/wIAAAAAAAEAAQAA/wH/Af8A/gAAAAAC/wIAAAAA/wEAAAACAAL/AQAD/gD+AAAB/gH+AQAA/gEAAf4AAAD/AP8B/wD/AAAA/wEAAAABAAD+Af8C/wD/Af8BAAD/Af8FAAD7AP4C/wEAAPwAAAD+AgACAAD8BAAAAAD/AP4E/wIAAf8BAAH/AAAB/QAAAP4BAAEAAwACAAb+AAAA/QIAAP8B/wAAAAAA/gH+AgAB/wD/AAAAAAH+AgAA/QD/AQACAAAAAAAYAAQAAvsAAAAAAgAA/gD8AgAA/wEAAAAA/gAA

## Metadata
- source: /tmp/opencode/domain_ai/colibri-engine.md
- weight: 1.00

