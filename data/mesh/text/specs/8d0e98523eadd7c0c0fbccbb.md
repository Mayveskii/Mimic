# Slot: 8d0e98523eadd7c0c0fbccbb
## Domain
specs

## Invariant
Orchestrator Domain — Model Amplification Engine

## Context
pattern_references: [
  {domain: "git", pattern: "atomic_commit", survival_index: 0.85, z_density: 0.72}
]
```

**Result when failed:**
```
status: "failure" | "rejected" | "budget_exceeded"
reason: "conflict_pair: OP_X × OP_Y" | "budget: 15.2 > 10.0 remaining" | "permission_denied"
state_restored: true  # rollback executed if applicable
partial_result: <what was completed before failure>
```

**How a model uses this:**
Model says "commit these files safely" → orchestrator CLASSIFY="git domain, atomic_commit scenario" → PLAN instantiates atomic_commit template → VALIDATE checks conflicts, budget, permissions → EXEC runs status→diff→add→commit → VERIFY (not required for standard commit) → RESPOND returns commit hash + metrics.

Model does not see OpCodes. Model sees: "Here is the process. Step 1: check status. Step 2: review diff. Step 3: stage files. Step 4: commit." Model follows.

---

### mesh_query

**When to use:**  
Model needs proven patterns for a specific domain or task. "How do I handle X?" or "Find patterns for Y."

**Goal:**  
Retrieve ranked proven patterns from mesh with full provenance.

**Chain (semantically):**

1. Classify query domain and type.

## Embedding
AAAC/wAAAP4F/QD/A/8A/wD/A/0DAAD/Af0AAAIAAAACAAH/Av8AAAAAAQABAAH/AP4BAAP/AQABAAD/Af8AAAD/AP8A/wP/Af8B/gT/AAAC/wAAAP0EAAAAAgAC/wH/Af8CAAD8AAAC/wAAAf8BAAD/AAAAAAD/Af0A/wP9AAAAAAD+Av8AAAH9BgACAAEAAAACAAIAAgAA/wEAAAAC/AD9AQAA/wH+AP8C/wD/AAAE/QIABAABAAD/AAAB/wL/A/wB/wAAAQAD/gD+AP8C/gAAAgAAAAH8AP0C/wD/AP4AAAD+AAAAAAAABf4A/gAAAf0BAAD7Af0DAAH9AgAAAAAAAf4B/wH+AgAA/QIAAf8HAAAAAPwA/AD7AAAA/wH/AP4DAAEAAAACAAIAAAAB+wAAAwAC/wL/AgABAAIAAP8BAAD+AgAA/wAAAf8BAAAACAABAAD/AQAB/gD8AAAA/gEAAv8YAAQAAf0A/wEAAP8AAAH/AP0C/wMAAP8BAAAA

## Metadata
- source: specs-v2/domains/orchestrator/PROCESS.md
- weight: 1.00

