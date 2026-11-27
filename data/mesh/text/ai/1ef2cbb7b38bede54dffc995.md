# Slot: 1ef2cbb7b38bede54dffc995
## Domain
ai

## Invariant
Self-Management Domain — Process Specification

## Context
# Self-Management Domain — Process Specification

How Mimic manages its own state: checkpoints, budget reallocation, strategy pivot, progress assessment, and autonomous recovery.

---

## Core Processes

### 1. Self-Checkpoint

```
Trigger: significant state change OR elapsed interval
    |
    v
[OP_SELF_CHECKPOINT_CREATE]
    - Snapshot current: session state, active hypotheses, budget remaining
    - Compute diff from last checkpoint
    - Store in mesh slot: domain="self-management", layer="checkpoint"
    - Verify: sha256 hash of snapshot
    |
    v
Result: checkpoint_id + size + hash
```

**Behavior**: Agent decides (or is configured) to checkpoint after significant work. Not just at session end. Configurable interval: `MIMIC_CHECKPOINT_INTERVAL_MINUTES`.

**Result**: Recoverable snapshot with hash verification.

**Why**: If a long task fails at 90%, agent resumes from last checkpoint, not from scratch.

---

### 2. Budget Reallocation

```
Subtask A consumes more than estimated:
    |
    v
[OP_SELF_BUDGET_REALLOCATE]
    - Compute: actual_cost_A vs estimated_cost_A
    - Compute: remaining_budget - (sum remaining_estimates)

## Embedding
AAAAAAH/Af4GAAAAAf8DAAEAAv0BAAL/Af8A/wL/APsA/wH/Av4E/QEAAAAC/wD+APsA/gH+AQACAAD+AP0A/QEAAP8AAAEAAP8C/gD+AAADAAIAAv4D/gAAAwAAAAAAAf4D/QH9BAAAAAEAAP8DAAD/AAAA/wIAAAAC/wH+AwACAAIAAv8CAAH+AwAAAAL9AAAD/QAABPwA/QAAAAAE/wD/AQABAAH+Av8BAAD9AQABAAAAAgACAAH8AAAA/gL+Af8C/QEAAf0A/QAAAQAB/AP/AAAA/wH+A/wB/QEAAAAA/QH/AP8A/gD/AP4B/wD+Av4DAAEAAvsAAAD/AQAD/wAAAPsB/gP+Av8D/wD8AAAB/AEAAP4A/QD/Af8EAAAAAAAAAAD8AP8AAAL/AAAB/gH/AvwA/gIAAf0A/QH+AAACAAD9AQADAAD8AP0CAAIABAADAAAAAQAA/QL/AP8F/wAAAfsYAAH/APoA/gEABAAFAAEAAAAAAAL/Av8BAAD/

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/self-management/PROCESS.md
- weight: 1.00

