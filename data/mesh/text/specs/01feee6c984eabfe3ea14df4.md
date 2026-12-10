# Slot: 01feee6c984eabfe3ea14df4
## Domain
specs

## Invariant
Process Domain — Spawn, Wait, Signal, Kill

## Context
# Process Domain — Spawn, Wait, Signal, Kill

How a model spawns and manages subprocesses through Mimic.

---

## What This Domain Does

Process operations spawn child processes, wait for completion, send signals, and terminate processes. Used for build pipelines, test runners, and long-running tasks. Every spawned process is tracked, sandboxed, and subject to timeout.

---

## Processes

### proc_spawn

**When to use:**  
Model needs to run a command as separate process (build, test, server).

**Goal:**  
Spawn process with sandbox, timeout, resource limits.

**Chain (semantically):**

1. Validate command (same rules as OP_SYS_EXEC).
2. Check resource limits (memory, CPU, file descriptors).
3. Apply sandbox (Landlock/Seatbelt/Job Objects from rustnet).
4. Spawn: `OP_PROC_SPAWN(command, args, env, cwd, timeout)`.
5. Track PID in ExecContext.

**Hard constraints:**
- Command validated before spawn.
- Resource limits enforced.
- Sandbox active before execution.
- Timeout always set.

**Invariants:**
- PID tracked for lifecycle management.
- Resources monitored during execution.
- Sandbox prevents filesystem/network escape.

---

### proc_wait

**When to use:**  

## Embedding
AAAA/wAAAP4D/wD/AAAG/gAAAfwD/wAAAgAAAAAAAAAE/gL/AP8E+wEAAv8AAAD/AP4BAAD+AAADAAAAAAAA/wD9AQAAAAAAAAAB/wIAAP8CAAD/Af4C/gAAAv8AAAEAAQAD/wD+BgAB/wEAAAACAAH8AQAAAAUAAQAB/wAAAQAA/QD+AgAFAAP9Bf0AAAEABP0FAAQAAf8C/QL9AQAE/AEAAAAC/wAAAAABAAEAAP4DAAD/APwCAAD/AAAAAAH/AQAB/gAAAfYAAAD/AAAA/QD9AAAB/gD/Bf8A/QD/AAAB+wD+AAAAAAEAAAAAAAD/AfsDAAD+BAAAAAL/Af8C/wEAA/4A/wAAAgAB/wD8AQAC/wAAAvkA+wD+AgACAAD/AP8CAAH7AP4AAAIAAAAB+QIAAvoA/wAAAv4AAAD9AAACAAL9AQABAAD/AAAAAAEAAAABAAD9AP8A/gAAAv8A/gD/APsYAAIAAfYBAAD/BQAEAAAAAQAAAAMAAv0B/QAA

## Metadata
- source: specs-v2/domains/process/PROCESS.md
- weight: 1.00

