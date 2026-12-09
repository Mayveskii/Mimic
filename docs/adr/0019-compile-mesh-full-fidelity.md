# ADR-0019: Compile-Mesh Full Fidelity Preservation

## Status
Accepted (2026-12-09)

## Context
Original compile-mesh slotText() function flattened TextSlot to Invariant+Context+firstAction only, capped at 512 bytes per slot. This discarded Actions[], Gate conditions, Links[], and Metadata — the executable semantics that make distilled patterns useful for agent automation. Owner directive "по смыслу и логике а не по тому что получилось когда то" explicitly demanded semantic-correct data modeling over legacy format convenience. Frontier research confirmed Zep skill contracts separate applicability from procedure; losing Actions/Gate destroys exactly what makes skills executable.

## Decision
Replace slotText() with slotFull() preserving ALL TextSlot fields as structured markdown: ID (for EXECUTE_PATTERN lookup), Domain, Invariant, Context, complete Actions[] bullet list, Link entries with target/relation/weight, non-noise Metadata key-value pairs. Remove 512-byte textCap entirely. Slots.bin grows from 8.5 MiB to 10.2 MiB (~20% increase); every action sequence and gate condition survives compilation intact. SUGARTHRILL snippets still truncate at display time (<=96 bytes in exec_sugarthrill output formatting); the pool holds full content for EXECUTE_PATTERN native parsing and mimicore skeleton generation. Verified: slot 000693f71006ebe1 carries '## Actions\n- mimic:http_request method=GET paths=[{{BaseURL}}]' with fill-point markers preserved through compilation.

## Consequences
Positive:
- Distilled patterns retain executable action sequences (not just searchable text)
- Gate conditions available for precondition checking before execution
- Cross-domain Links enable graph traversal for module discovery
- Fill-point markers ({{VAR}}) survive for skeleton-based generation
- Single source of truth: markdown files → compiled binary losslessly

Negative:
- Slots.bin size increases ~20% (acceptable: 10.2 MiB vs original 8.5 MiB)
- Larger memory footprint when mmap-mounted for SUGARTHRILL scans
- Text parsing overhead at query time if full content needed (mitigated by snippet truncation at display layer)

## Alternatives Considered
1. Sidecar JSON index for rich data — rejected: two-file lookup complexity, violates single-source principle
2. Increase char[256] buffer instead of preserving full text — doesn't solve root cause (Actions truncated regardless)
3. Keep 512-byte cap but prioritize Actions first — still loses Gates/Links/Metadata arbitrarily
4. Separate .actions.bin file — rejected: fragmentation without benefit over unified slots.bin

## References
- Owner directive verbatim in session record (2026-12-09)
- Zep skill contracts arxiv 2611.01386 (procedure field must be complete)
- EXA_RESEARCH_SYNTHESIS.md §6 cross-reference table (PR1 implementation mapping)
- STATUS item 32 (push b2fc085 verification details)
