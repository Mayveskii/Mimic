# Slot: 0aabbafbdb37a6fa1a9563d7
## Domain
ai

## Invariant
Deterministic Execution Model & Product-Science Specification

## Context
2.  Resolve symbols using the symbol table.
3.  Create edges between Atomic Units.
4.  Compute **Centrality Metrics**: Identify critical nodes (e.g., `AllocateSlots` in PoC logic). High centrality nodes get higher priority in indexing and caching.

This graph allows the system to answer questions like: *"If I change this sorting logic, which validation tests will fail?"* by traversing the graph upstream.

## 3.3. Semantic Signal-to-Noise Filtering

Developers leave behind noise: outdated TODOs, commented-out code, misleading variable names. The system must distinguish **Signal** (truth) from **Noise**.

**Filtering Heuristics:**
1.  **Temporal Consistency:** If a comment says "Fix this" but the code below it has been modified 10 times since, the comment is likely stale. The system down-weights such comments in the semantic vector.
2.  **Test Coverage Correlation:** Code covered by passing tests is marked as **Verified Signal**. Code without tests is **Unverified**.
3.  **Commit Message Sentiment:** Commits with messages like "fix bug", "refactor", "security patch" boost the significance of the changed nodes.

**Output:** Each Atomic Unit gets a **Confidence Score (0.0 - 1.0)**.

## Embedding
AQAAAAAAAv8D/wL/AQAAAAEAAf0A/wD9AP8AAAP/Af0C/gD+Av0C/QEAAf8AAAMAAP4DAAAAAAAAAAL+Av8C/wD/AAAAAAP+AP4A/QEAAP4A/wH/AP8CAAAACgAB/wH+BQAD/gD7AQABAAAAAP0C/QD+Av8A/wAAA/8AAAEAAf8B/gD+AQACAAH+BAABAAMAAf4AAAAAAv0B/gUAAAAJAAD/AAACAAP/AAAD/gH/AAAAAAAABgAAAAAAAP0BAAAAAgAFAAH+Av4E/wD/AP8A/gD/AAAAAAD9APsAAAD7Af8CAAAAAAAAAAAAAAAB/wEAAfsBAAD/BAAA/wH7AwADAAEAAP0AAAH8AQAA/gD9AAAF/wAAAP0A/wAAAP8E/wT/AP0F/gEAAP8A/gEAAAABAAH/AwAAAAQAAAABAAEAAP8G/wH/AQAA/wD9AwACAAIABP0CAAAAAAAB/AD9AAAC/QD/AP4YAAEAAfsB/wT+Af8CAAH/AP8AAAAAA/8A/AD/

## Metadata
- source: /tmp/opencode/domain_ai_full/docs/specs/DETERMINISTIC_EXECUTION_MODEL.md
- weight: 1.00

