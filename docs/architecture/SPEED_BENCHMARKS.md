# Speed Benchmarks & Gap Roadmap — qwen4 known-path acceleration

Persistent record of the latency target and the Exa research benchmarks ("gap
orientirs" — what we mimic). Sources cited; no invented numbers.

## Target
qwen4-35B-A3B on colibri (local Vega 8 + DDR4): **~20 tok/s average at peak**,
fast code generation + quality reasoning via the Mimic known-path.

## Current (measured)
- Decode: ~2.8 tok/s ≈ ~18 GB/token (near-full ~20 GB model streamed per token).
- Hardware: Ryzen 7 PRO 5850U, 30 GB DDR4 (~51 GB/s), Vega 8 iGPU (unified DDR4,
  no dedicated VRAM). colibri issues: #3291 RAM-bound, #3292 Vulkan < CPU.
- Model: 35B MoE, A3B (~3B active), Q4 (~20 GB).

## Bandwidth math (why 20 tok/s is grounded, not a ceiling)
- Active-expert regime: 3B active + attention/shared ≈ ~2.5 GB/token.
- 51 GB/s ÷ 2.5 GB ≈ **20 tok/s**; pure-active ceiling (1.7 GB) ≈ 30 tok/s.
- Target 20 tok/s = **×7 narrowing** (18 → 2.5 GB/token): narrow the matrix region
  from the imprint, do not brute-force bandwidth.

## Exa benchmarks (gap orientirs — what to mimic)
| Benchmark | Source | Measured |
|---|---|---|
| Pre-attention expert prediction | arxiv 2511.10676 | 93.03% (DeepSeek V2 Lite), 94.69% (Qwen3-30B), 97.62% |
| Expert prefetch decode (TPOT) | arxiv 2603.19289 Speculating Experts | Qwen3-30B-A3B TPOT −9–14% |
| Expert prefetch runtime | arxiv 2606.15453 ST-MoE | −60% / −56% / −33% vs GPU / Adapt-gating / Pre-gated |
| MoE consumer-GPU offload | arxiv 2510.12357 MoBiLE | ×1.72 / ×1.60 vs full model (Qwen / OLMoE) |
| MoE memory-constrained offload | FloE ICML'25; HOBBIT arxiv 2411.01433 | on-the-fly offload + mixed precision (Jetson/RTX) |
| Prompt compression (rtk path) | LLMLingua EMNLP'23 | ×5 / ×3 on GSM8K/BBH, reasoning preserved |
| Prompt compression e2e | LLMLingua-2 ACL'24 | e2e latency ×1.6–2.9 at ×2–5 ratio |
| Reasoning-skill retrieval | ACL'26 Industry 10.18653/v1/2026.acl-industry.154 | fewer CoT tokens, higher accuracy (Mimic analogue) |
| Reasoning quality gate | EACL'26 10.18653/v1/2026.eacl-long.367 | tokens −2–12% (Qwen3-8B-Thinking), accuracy held |
| Speculative CoT | SpecCoT EMNLP'25; SpecDiff-2 MLSys'26 | CoT latency reduction |
| Prefix/prompt cache (TTFT) | Prompt Cache MLSys'24; PrefixBench arxiv 2609.19657; Marconi 2411.19379 | TTFT speedup from prefix reuse |
| Speculative prefill (TTFT) | arxiv 2502.02789 | TTFT via token-importance estimation |

## Gap (honest)
- Measured expert-prefetch/offload: ×1.6–2.5 (MoBiLE ×1.72, ST-MoE −60%) on
  RTX/Jetson/consumer GPU → ~4.5–7 tok/s.
- 20 tok/s on Vega 8 = near-complete active-expert narrowing (×7). Bandwidth allows
  it (~30 ceiling); the gap is engineering — prediction accuracy, gather efficiency,
  prefetch tuning, CPU-vs-Vulkan (#3292).

## Mimic's role (the imprint)
Known-path (mesh / `AdviseStep` control_prefix) feeds: (a) expert prediction /
prefetch, (b) reasoning-skill retrieval (fewer CoT tokens), (c) BOLT bounded logit
bias. This is the analogue of provider "pre-engines".

## Measurement plan (to close the gap precisely)
1. colibri bytes/token (full-dump vs sparse) — confirms the ×7 headroom.
2. known-path CoT compression (bare vs Mimic) — the ×3–5 reasoning multiplier.

## Caveat
All benchmark figures are measured on RTX / Jetson / consumer GPUs. Vega 8 (weaker
iGPU, unified DDR4) must be verified on-target before claiming ×7.