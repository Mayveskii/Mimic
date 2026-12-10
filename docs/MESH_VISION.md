# Mimic — Pattern Memory & Soft Guidance for colibri

> **Honest scope.** Mimic's essence is **computational optimality** — solving tasks along the
> optimal path / trajectory / action: fetch a proven trajectory from known-space memory instead
> of re-deriving it, rank optimal next steps, guide the model with bounded bias, validate the
> outcome. It deploys **locally and privately** alongside colibri — locality is deployment, not
> essence — and it is **not** a distributed hub. Numbers below are verified on this machine;
> aspirational items are marked and are **not** claims.
>
> Earlier drafts carried unverifiable "distributed superintelligence / mesh-hub / sponsor economics"
> material, a wrong slot count, and marketing percentages. That content was removed. This file states
> only what is built, tested, or explicitly planned.

---

## 1. What Mimic is (verified)

Mimic gives a local model — colibri · **Qwen4-35B-A3B** via engine **qwen38** — a *known-space head
start*: proven patterns distilled from real repositories, fetched instead of re-derived each session.
It is an optional MCP tool: the agent stays autonomous; when it calls Mimic, it gets a validated
OpPacket chain backed by distilled patterns.

- **Memory:** `data/mesh/slots.bin` — **14,082** pattern slots (verified by `query-slots`).
  Format: `MCSK` header (magic | u32 ver | u64be n_slots | u64be text_start) + `n` slots of
  `SLOT_STRIDE = 400` (`int8 vec[384] | u32be off | u32be len | f64be weight`) + a text pool.
- **C-core** (`core/` → `libcore.a`): deterministic ops in RAM, no network.
  | Opcode | Module | Role |
  |---|---|---|
  | `0xC0` | `mesh_op` | MESH_QUERY — pattern lookup (bridges to Go registry) |
  | `0xC5` | `embed_op` | int8[384] vectorizer (FNV-1a + char n-grams 2..4) + batch/cosine scan |
  | `0xC6` | `allstartz` | slot scan → candidates (weighted cosine via `cosine_scan_topk`) |
  | `0xC7` | `radix_sort` | LSD radix sort + sparse int8 `nudgefield` (logit-bias dirty list) |
  | `0xC8` | `chargelogic` | energy / KV-anchor / ring-history regulator |
  | `0xC9` | `verify_op` | target-state judge (gates momentum + experience write) |
  | `0xCA` | `journal_op` | append-only WAL (`asz_hot.wal`, CRC32) |
  | `0xD0` | `pattern_op` | EXECUTE_PATTERN — ActionBytes from a mesh slot |
- **Tested:** `core-test` **25/25 PASS**. Benchmarks (this machine): `braincount` **~2.2 µs** @ N=64,
  `nudgefield` rebuild **~1.1 µs** @ N=256.
- **Bridge:** Go `internal/cgo` links `libcore.a` (`-lcore -lm -lcrypto`). `query-slots` reproduces
  the Go reference cosine over all 14,082 text-native slots — **СВЕРКА: СОВПАЛ**.

## 2. Core idea

*«2+2 всегда 4, но не обязательно вычислять снова.»* A solved pattern becomes a slot; the next
similar task **fetches** it instead of re-deriving. Guidance is **soft** — a bounded int8 bias
("help, not restrict") — so the model **keeps its reasoning loop** and improvises on the novel delta.

## 3. How it reaches the model (grounded in colibri, not wishful)

colibri qwen38 samples from a logits row:

```
step(m, prompt, np, 0)  ->  float *lo   /* lo[vocab]: the forward's logits row */
serve_sample(lo, V, temp, top_p):
    temp <= 0  -> argmax_first(lo, V)              /* greedy */
    else       -> p[i] = expf((lo[i]-mx)/temp); nucleus top-p
```

**Constraint (verified):** colibri v2.4.0 **rejects an external `logit_bias`**
(`openai_server.py`: *"Colibri does not support a non-empty `logit_bias` yet"*). There is **no** bias
hook in the public API; `qwen38.c` computes `lo` then samples with no external input.

**Therefore the bias is applied by a fork adapter** (in `Mayveskii/colibri`, never upstream):
1. Mimic produces a **sparse** bias: `nudgefield` yields a dirty list `(token_id, int8 bias)`.
2. The adapter maps slot sugar-text → vocab token ids using **colibri's own tokenizer**
   (the C-core deliberately leaves `token_id = -1`; tokenization lives in the engine).
3. The adapter adds the sparse bias to the logits row **before** `serve_sample`:
   `for each (tok,b) in dirty_list: lo[tok] += gravity * b`. Cost is O(dirty_list), not O(vocab).
4. This mutates the same `lo` array `serve_sample`/`argmax_first` consume, so greedy and sampled
   paths both see the gravity — exactly "bias before temperature / top_p / min_p".

The **Head** (`internal/mcp`, owner WIP) is the Go-side bridge: per step it embeds the query, looks
up the proven region in the mesh, and returns the best known move + a compact `control_prefix` — but
only above a raw-similarity acceptance floor; below it it says `unknown_step` and leaves the decision
to the model (it never invents a move).

## 4. Verified vs aspirational (no blurring)

**Verified — built & tested on this machine:**
- C-core modules above (25/25 tests); `slots.bin` memory (14,082 text-native slots); cgo bridge; colibri qwen38
  image (`b0a392d8eb53`, upstream v2.4.0).

**Aspirational — planned, NOT implemented, NOT a claim:**
- The colibri fork adapter (slot→token mapping + bias injection into `lo`).
- Qwen4 import + stable run under limits; A/B measurement vs the B-arm.
- Self-improvement loop: verified trajectories → `journal_op` WAL → compiled back into slots.

**Removed as unverifiable ("вредонос"):** distributed mesh hub, gossip protocol, Leiden clustering,
node reputation, "collective superintelligence", participation economics / sponsor pricing / freemium,
"doesn't hallucinate", and specific token-savings / latency percentages. None exist in the codebase;
stating them would be invention, not result.

## 5. Roadmap (grounded)

1. **C-core modules** — done (25/25 tests, benchmarks in target).
2. **colibri fork adapter** — map slots→tokens, inject sparse int8 bias into `lo` before sampling.
3. **Qwen4 stable run** — `coli import` → `coli plan` (CPU + Vega 8 + 30 GB) → limits
   (mem_limit ~24G, expert cap, `Q38_MAXT=8192`, `OMP_NUM_THREADS=8`) → observe PERF/DONE, A/B.
4. **Self-improvement** — `verify_op` + `journal_op` feed proven trajectories back into the memory.

---

*Local-first. Private. The model keeps its reasoning; Mimic only shortens the road to the known.*