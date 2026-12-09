# ADR-0020: Trajectory Distillation Pipeline — Closed Learning Loop

## Status
Accepted (2026-12-09)

## Context
Frontier research established skill compilation BEFORE execution as industry standard (SkillRSI prefabs, SKILL-DISCO trace distillation, Trace2Skill/WikiSkill/SkillRevise production systems). Our experience.jsonl recorded successful assisted runs with tool-use patterns, but no mechanism converted these observations into reusable skill prefabs. The owner's core promise was "опыт делает следующий вызов быстрее и точнее" — measured x2.00 assembly, x5.98 repeat, x5.76 generation effort. Without distillation, each task re-derives from scratch; the learning loop remains open despite verify→charge→experience infrastructure existing at C-core level.

## Decision
Implement scripts/distill-trajectories.py that loads experience.jsonl, filters successful assisted runs (mode="assisted", correct=true), clusters by tool-use signature (sorted tuple of tools_used), suggests skill names from dominant primary tool + top task keywords, reports avg wall/iterations per cluster. First real output: codebase_search_find pattern discovered from T2+T3 successes (PROJECT_MAP_SEARCH_TEXT → SYS_FILE_EXISTS → SYS_FILE_READ observed 2/2, avg 414.2s). Generated contract appended to data/mesh/skill_contracts.yaml with full Zep schema including provenance linking source tasks with timestamps and success rates. gen_skill_contracts.py regenerates C header making new skill immediately queryable via EXECUTE_PATTERN. Path resolution handles experience.jsonl location in infra/colibri (gitignored workspace) vs Mimic repo.

This closes the learning loop at application level: solve → verify → charge → DISTILL → prefab available for next similar task → fewer iterations, higher correctness on repeated task classes.

## Consequences
Positive:
- Successful trajectories automatically become reusable skills
- Provenance tracks which tasks produced which skills (auditability)
- Cluster-based grouping finds patterns across diverse task descriptions
- Tool-signature clustering works without embedding similarity (simple, effective first pass)
- New skills immediately compiled into C static array at build time

Negative:
- Current clustering is tool-signature only; semantic similarity would group better
- Minimum success threshold (default 2) may miss genuinely useful single-run patterns
- No automatic procedure_json generation yet (manual contract authoring required after cluster identification)
- experience.jsonl grows unbounded; needs rotation/compression strategy

## Alternatives Considered
1. EMBED_LOCAL task similarity clustering — deferred: requires runtime embedding service integration; tool-signature sufficient for first iteration
2. Automatic procedure extraction from tool_log sequences — future work: parse assistant message tool_calls chains into ordered op lists
3. Real-time distillation after each successful run — rejected: batching allows human review before promoting to skill library
4. Separate distillation database — rejected: experience.jsonl + YAML contracts adequate at current scale

## References
- SkillRSI arxiv 2612.07398 (prefab compilation before execution)
- SKILL-DISCO ACL Findings 2026 (trace distillation to procedural skills)
- altk-evolve github.com/AgentToolkit/altk-evolve (trajectories→guidelines without weight changes)
- APEX EMNLP 2026 (hierarchical instance→procedural experience utilization)
- EXA_RESEARCH_SYNTHESIS.md §1 items 1-2 (skill compilation + trajectory memory findings)
- STATUS item 42 (first distilled skill verification details)
