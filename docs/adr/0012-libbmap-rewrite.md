# ADR 0012: libbmap.a Without Sources — Rewrite

> **Renumbered from 0005** (was the 5th entry bundled in `0001-0005.md`). Number 0005 now
> refers uniquely to **ADR-005: Text-Native Mesh Slots** (`005-text-native-mesh.md`), which is
> the ADR the code references as `ADR-005` (internal/mesh, internal/mcp) and which the distilled
> mesh slots cite. The original early-ADR bundle is now `0001-0004.md` (ADR 0001–0004). This
> renumber resolves the 0005 collision without touching any of the 15 existing `ADR-005`
> references (libbmap had zero external references).

## Context

libbmap.a contains 39 functions but .c sources are missing — only .o files.

## Decision

Rewrite all 39 functions from scratch, based on:
1. Signatures from nm (argument types from headers if available)
2. Behavior from tests (if any)
3. Semantics from SEMANTICS.md

## Rationale

- Cannot modify what cannot be rebuilt
- Cannot guarantee correctness without sources
- Cannot debug problems in .o files

## Consequences

- Significant work (39 functions)
- Functions must be backward-compatible by signature
- z_density_compute — critical function, exact formula unknown, needs experimental determination