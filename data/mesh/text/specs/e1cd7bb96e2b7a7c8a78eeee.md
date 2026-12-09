# Slot: e1cd7bb96e2b7a7c8a78eeee
## Domain
specs

## Invariant
Self-Management Domain — Process Specification

## Context
    - Store: summary as mesh slot with high z-density
    - Mark: original detailed context as "archived", keep summary in active context
    |
    v
Result: freed_context_bytes + summary_slot_id
```

**Behavior**: Instead of dropping old context, extract key meaning and store it. Active context stays lean. Full history retrievable via RAG.

**Result**: Context never exceeds limit. Key information preserved.

**Why**: 1MB context limit forces truncation. Semantic summarization preserves meaning while reducing size.

---

## Domain-Specific OpCodes

| OpCode | Purpose | Safety |
|--------|---------|--------|
| OP_SELF_CHECKPOINT_CREATE | Snapshot current state | DANGEROUS (writes to mesh) |
| OP_SELF_CHECKPOINT_RESTORE | Load from snapshot | SAFE |
| OP_SELF_BUDGET_REALLOCATE | Rebalance budget across subtasks | SAFE |
| OP_SELF_STRATEGY_PIVOT | Switch approach after N failures | SAFE |
| OP_SELF_PROGRESS_ASSESS | Compare actual vs planned progress | READONLY |
| OP_SELF_CONTEXT_SUMMARIZE | Semantic compression of context | SAFE |

---

## Invariants

- SM-INV-1: A checkpoint MUST be taken before any destructive operation

## Embedding
Av8AAAQAAPwA+QD8AfwBAAAAAPwBAAD/Av8A/wEAA/sA/wAAAgAA/QD+AQAFAAIAAP4A/wH/AgAA/wD/AP4A/wIAAQAA/wL/Af8A/wQAAAAEAAD/APsBAAD/AP4A/wAAAf8D/gH/AP8B/wAAAP8AAAAAAf8AAAMAAP8F/wMAAf8AAAAABP4AAAMAAQAA/wQAAP4B/gIAAAAA/gT/AP4I/AMAAAAAAAD+A/8BAAD8Av8AAAD+AwAA/gH8AAADAAYAAf8C/wP/APwJ/wD7AP8AAAEAAwAA/wIAAgAA+wD+AAAB/wEAAP8AAAAAAAAA/wAAAPsCAAX/Af4A/wD9Af8FAAIAAf8B/wAAAAAA/gAAAf0CAAD/AQAA/wAAAAAB/gD+AAACAAIAAP8A/QYAAP8A/wH/BgAB/wEAAAAAAAD/Af8BAAQAAAAAAAD/AgAAAAEABP8BAAAAAf8A/wMAAAAD/QEAAQAY/wUABPoA/AL8AP8B/wAAAAAAAAEAAAAB/gAA

## Metadata
- source: specs-v2/domains/self-management/PROCESS.md
- weight: 1.00

