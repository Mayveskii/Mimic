# Recipe 3 — Iterative HEAD_ADVISE from bash/ts (frontier loop)

> The frontier agent pattern: consult known-path memory at **every decision
> point** of the reasoning loop, not once before generation. This recipe shows
> that loop driven from plain bash through the Mimic TCP daemon — no MCP
> client library, no framework. All numbers measured on areahome
> (Ryzen 7 PRO 5850U), 2026-12-09.

## Why this recipe exists

HEAD_ADVISE used to cost **23.1 ms** per call (Go linear scan over 13,282 text
slots) inside an established session, and **~245 ms** when spawned per call
(process + cgo init + handshake). At those prices "ask the head at every step"
is decorative. Two changes made it real:

1. **C-core fast scan** (`mesh.FastTextScan`): when the compiled
   `data/mesh/slots.bin` is configured, candidate selection runs in the C core
   (mmap, µs) and Go only re-derives raw cosine for the top-K it returned.
   HEAD_ADVISE: **23.1 → 2.9 ms**. MESH_QUERY: **19.4 → 3.0 ms** (medians).
   Acceptance semantics unchanged — the P1 raw-similarity floor is recomputed
   exactly; parity locked by `TestHeadFastPathParity`.
2. **`mimic call`** thin client: one tool call against the running daemon
   (`mimic serve --tcp`). The daemon maps the mesh once; a bash caller pays a
   localhost roundtrip instead of a bootstrap.

| Path | Cost per HEAD_ADVISE |
|------|----------------------|
| spawn + handshake + call (one-shot stdio) | ~245 ms |
| established stdio session, old Go scan | 23.1 ms |
| established session, C fast scan | **2.9 ms** |
| bash `mimic call` via TCP daemon (all-in) | **~10 ms** |

## Setup

```bash
make build
./bin/mimic serve --tcp 127.0.0.1:1337 &   # daemon: mesh mapped once
```

## The loop

`../recipes/frontier_loop.sh` — a task decomposed into 5 decision points;
each one asks the head where to go, then the loop closes with a VERIFY_STATE
charge. Measured run:

```
== iterative head consultation (per decision point) ==
  step: choose where to add a verified execution gate... | relevance=moderate | 10 ms
  step: find the verify reward formula in the C core...  | relevance=moderate | 10 ms
  step: select the git worktree isolation step...        | relevance=moderate | 9 ms
  step: decide the starweight charge after success...    | relevance=moderate | 9 ms
  step: record the task outcome to the ledger...         | relevance=moderate | 10 ms
total head-consult overhead for 5 steps: 48 ms

== closing the loop: charge the verified outcome ==
{"status":"success","verdict":2,"reward_delta":0.0800,"emitted":1,"expected":1}
```

Five consultations cost **48 ms total** — less than one fifth of a single
spawned call before. The same steps at the old prices: 5 × 245 ms ≈ 1.2 s of
pure overhead.

## Reading the output

- `relevance=moderate` on every step is **honest degradation, not a bug**: the
  mesh today covers the ai/nuclei domains, so for generic workflow phrasing the
  head returns candidates as context with `model_decides: true` instead of
  inventing a confident known path (P1 guard, high-confidence floor 0.78 on
  raw similarity). When your area is covered, you get `relevance=high` and a
  `control_prefix` to prepend to the model state.
- `VERIFY_STATE` returns `verdict:2` (EXACT) with `reward_delta:0.0800` — the
  charge that steers future scans when a sugar file is attached
  (ADR-0014 persistence).

## From TypeScript

Same daemon, any HTTP-free TCP client; NDJSON JSON-RPC, one line per message:

```ts
import { createConnection } from "node:net";

function mimicCall(tool: string, args: object): Promise<string> {
  return new Promise((resolve, reject) => {
    const sock = createConnection("127.0.0.1:1337");
    let buf = "";
    sock.on("data", (d) => {
      buf += d;
      const lines = buf.split("\n").filter(Boolean);
      for (const line of lines) {
        const msg = JSON.parse(line);
        if (msg.id === 2) {
          sock.end();
          resolve(msg.result.content.map((c: any) => c.text).join("\n"));
        }
      }
    });
    sock.on("error", reject);
    sock.write(JSON.stringify({ jsonrpc: "2.0", id: 1, method: "initialize",
      params: { protocolVersion: "2024-11-05", capabilities: {},
                clientInfo: { name: "ts", version: "1" } } }) + "\n");
    sock.write(JSON.stringify({ jsonrpc: "2.0", id: 2, method: "tools/call",
      params: { name: tool, arguments: args } }) + "\n");
  });
}

const advice = await mimicCall("HEAD_ADVISE", { query: "...", topK: 3 });
```

## Rules this recipe obeys

- The head never invents: below the raw-similarity floor you get candidates +
  `model_decides`, not a fabricated best move.
- Every charge is judged: VERIFY_STATE gates the experience write.
- Numbers above are measured on this machine (`frontier_loop.sh` re-runs the
  measurement); do not quote percentages that were not measured.
