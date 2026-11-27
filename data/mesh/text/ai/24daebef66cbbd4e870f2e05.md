# Slot: 24daebef66cbbd4e870f2e05
## Domain
ai

## Invariant
Qwen3.6-35B-A3B on colibri

## Context
shows. (On a text it does not know, 2048 tokens of colibri's own docs and
code, every file from BF16 to UD-IQ1_M lands between 2.30 and 2.42 and the
order is lost in the noise.)

| file | size | NLL | CPU | Vulkan chain | CUDA chain |
|---|---|---|---|---|---|
| BF16 | 79.6 GB | 0.534 | 9 / 2.4 | 66 / 28.1 | 9 / 2.4 |
| Q8_0 | 42.3 GB | 0.537 | 89 / 13.9 | 81 / 54.5 | 57 / 29.8 |
| UD-Q6_K_XL | 36.3 GB | 0.541 | 86 / 15.4 | 116 / 65.7 | 104 / 51.4 |
| UD-Q5_K_XL | 29.9 GB | 0.547 | 89 / 15.4 | 208 / 79.6 | 153 / 62.5 |
| UD-Q4_K_XL | 25.1 GB | 0.560 | 95 / 15.8 | 210 / 77.7 | 248 / 77.4 |
| int4 gs64 (`convert_qwen36.py`) | 25.2 GB | 0.599 | 124 / 17.1 | 903 / 94.6 | 949 / 99.0 |
| UD-Q3_K_XL | 18.5 GB | 0.661 | 73 / 15.8 | 748 / 95.9 | 745 / 113.8 |
| UD-IQ3_XXS | 14.5 GB | 0.859 | 59 / 15.0 | 755 / 90.3 | 696 / 120.0 |
| UD-Q2_K_XL | 13.6 GB | 0.864 | 64 / 16.6 | 802 / 97.7 | 734 / 128.1 |
| UD-IQ2_XXS | 11.9 GB | 1.045 | 67 / 17.7 | 811 / 95.8 | 738 / 133.0 |
| UD-IQ1_M | 11.4 GB | 1.139 | 65 / 17.3 | 816 / 95.8 | 743 / 131.3 |

Up to UD-Q3_K_XL every expert sits on the card. From UD-Q4_K_XL on the GGUFs'
do not, and the prompt falls to what the host pool and the CPU give; the

## Embedding
AwAAAAEAAP4A/wAAAAABAAAAAAACAAH+AP4AAAkAAAAB/gH/BP8HAAIAAgAAAAAAAAAAAAAAAAAA/wH+AAAA/gAAAAAA/wAAAAAB/QAAAP8C/wH/Af0EAAD+AgAC/wEAAQAA/wD/Bf8A/wAAAP8A/gD/AAACAAQAAP8AAAL+AAAA/wL+AQAA/wH/Av4AAAIAAP0A/wAAAQAAAAAAAP8F/QEAAAAAAAD+AAAC/wEAAAABAAAAAf8AAAD/AAAA/wL/AP8B/AEAAf8CAAAAAf8A/AL+A/8A/wAAAv8AAAAAAAAAAAD9AAAAAAAAAAAAAAAAAfwBAAL+AQAAAAH/AQAD/wAAAgACAAEAAP0CAAD+AAADAAAAAPsA/gEAAf8AAAD/AAAC/wD/AAAB/wAAAf8A/wIAAQABAAIAAAAA/wIAAAAAAAAAAAAA/wEAAAAA/QIAAf0AAAAAAQAAAAAAAv8C/wAAAAAYAAEAAv8CAAEAAv8A/gH/AwAA/wMABAAB/gAA

## Metadata
- source: /tmp/opencode/domain_ai/colibri-engine.md
- weight: 1.00

