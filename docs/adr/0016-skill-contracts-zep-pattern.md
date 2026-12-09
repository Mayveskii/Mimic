# ADR-0016: Skill Contracts with Zep Applicability≠Procedure Separation

## Status
Accepted (2026-12-09)

## Context
Frontier research synthesis identified skill compilation BEFORE execution as the industry standard (SkillRSI arxiv 2612.07398, SIGIL 2607.27309, Zep "Learning by Doing" 2611.01386). Our existing specs-v2/patterns/*.md had tokenized processes but no machine-readable applicability fields — the model couldn't check when-to-use before invoking. The owner directive "по смыслу и логике" demanded semantic-correct data modeling over legacy format convenience.

## Decision
Adopt Zep contract schema for all skills: separate APPLICABILITY (when_to_use, when_not_to_use, preconditions, tools_required, environment) from PROCEDURE (ordered op steps with params and expectations). Store in YAML (data/mesh/skill_contracts.yaml), compile to C static header at build time via scripts/gen_skill_contracts.py with FNV-1a hashed lookup array. EXECUTE_PATTERN gains three new modes: skill_name lookup (returns applicability preview), skill_execute dry-run (parses procedure, reports registered status), skill_execute_verified sandbox (pre-snapshot + rollback plan + invariant checks).

Five initial contracts created from specs-v2/patterns/: atomic_commit, build_and_test, safe_merge, hotfix. First auto-distilled contract codebase_search_find generated from trajectory analysis of T2+T3 successful runs (PROJECT_MAP_SEARCH_TEXT → SYS_FILE_EXISTS → SYS_FILE_READ pattern observed 2/2 successes).

## Consequences
Positive:
- Model sees applicability BEFORE deciding to invoke (Zep pattern prevents misuse)
- Never-rules and invariants are structured data, not prose buried in markdown
- Trajectory distillation pipeline can generate new contracts automatically
- Build-time compilation means zero runtime YAML parsing overhead
- Provenance links each skill to source tasks with wall times and success rates

Negative:
- YAML→C header generation adds build step dependency on Python+PyYAML
- Static compilation means adding a skill requires rebuild (acceptable: skills change rarely)
- char[256] OpArg buffer constrains full markdown passing; solved by extracting only Actions section

## Alternatives Considered
1. Runtime YAML parsing in C — rejected: adds libyaml dependency, slow parse on every call
2. Keep markdown-only patterns — rejected: no machine-readable applicability checking possible
3. JSON instead of YAML — rejected: YAML better for human authoring with comments/multi-line strings
4. Database-backed skills — rejected: over-engineering for <10 skills; static array is O(1) average

## References
- Zep "Learning by Doing" arxiv 2611.01386 (skill version contracts)
- SkillRSI arxiv 2612.07398 (prefab compilation before execution)
- SIGIL arxiv 2607.27309 (typed harness lowering checks)
- SKILL-DISCO ACL Findings 2026 (trace distillation to procedural skills)
- EXA_RESEARCH_SYNTHESIS.md §1 (frontier landscape December 2026)
