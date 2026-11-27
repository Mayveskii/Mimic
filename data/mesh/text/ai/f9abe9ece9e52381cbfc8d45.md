# Slot: f9abe9ece9e52381cbfc8d45
## Domain
ai

## Invariant
Process Domain — Spawn, Wait, Signal, Kill

## Context
Wait for spawned process to complete.

**Goal:**  
Collect exit code and output.

**Chain (semantically):**

1. Wait for PID with timeout.
2. Collect stdout, stderr, exit code.
3. Clean up process record.

**Invariants:**
- Never block forever (timeout enforced).
- Process record cleaned up after wait.

---

### proc_signal / proc_kill

**When to use:**  
Terminate or signal a running process.

**Goal:**  
Safe process termination.

**Chain (semantically):**

1. Validate PID belongs to current session (cannot kill other sessions' processes).
2. Send signal (SIGTERM → graceful, SIGKILL → force after timeout).
3. Verify process terminated.

**Hard constraints:**
- Can only signal own session's processes.
- SIGTERM first, SIGKILL only if SIGTERM fails after timeout.
- Never kill system processes.

---

## Artifact Storage

| Field | Value |
|-------|-------|
| domain | "process" |
| layer | "process" |
| modality | "code" |
| invariants | ["command_validated", "sandboxed", "timeout_enforced", "own_session_only"] |

---

## Cross-Domain Conflicts

Process domain conflicts with:
- **system domain**: concurrent exec and spawn on same command = race.

## Embedding
AP8AAAEAAPoBAAAAAAACAAD/AP4B/wD/AP8AAAH9APsEAAMAAv0C/QD/BgAB/wD/AQAB/gAAAAACAAD/AAAC/wL/AQAA/gAAAAAAAAEAAAAA/gEAAv8EAAH+AAAAAAEAAwABAAD/BQAAAAD+AP8CAAD+APwE/wQAAQAC/gEAAAAAAAIABfwC/wP9A/8A/wIABf8C/wL/AAAB/gAAAQAE/QEAAgAB/wH8AP8C/wEAAP8A/gAAAf4AAAH8AP8AAAD/AAAEAAP8APwD/wAAAQAA/wAAAgAB/wP+AgAA/wAAAPwB/gD+AAAAAAAAAAAFAAH/AfkBAAD+A/8BAAEAAf8DAAD/Av8AAAD/AAAA/gEAAAAF/wAAAfwA/gEAAf8AAAAAAgADAAL/AQAAAAAAAAAA/gAAAf0AAAD+AAAAAAL/AP8CAAMAAQAA/wD/AP8B/AH/AgADAAAAAAACAAD/AAAAAAEAAf4YAAAAAfkBAAH+AwAB/QAAAP8BAAAABP8A/gEA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/process/PROCESS.md
- weight: 1.00

