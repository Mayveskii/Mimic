#!/usr/bin/env python3
"""distill-trajectories.py — experience.jsonl → skill contracts pipeline (PR4 continuation).

Extracts reusable tool-use patterns from successful assisted runs, clusters similar tasks,
and generates new skill contract YAML entries for EXECUTE_PATTERN consumption.

Zep/SkillRSI pattern: compile verified trajectories into prefabs BEFORE execution.
Each distilled skill carries: applicability (when_to_use derived from task embeddings),
procedure (ordered tool calls observed in successful runs), invariants (verify verdicts
that held), provenance (source task + timestamp + wall time).

Usage:
    python3 scripts/distill-trajectories.py [--min-success 2] [--output data/mesh/skill_contracts.yaml]
    
Note: Currently outputs a report of potential skills; auto-generation requires
task embedding similarity clustering (EMBED_LOCAL integration planned for next iteration).
"""
import argparse
import json
import os
from collections import defaultdict

EXPERIENCE_PATHS = ["experience.jsonl", "../sessions.broad/infra/colibri/experience.jsonl"]
CONTRACTS_PATH = "data/mesh/skill_contracts.yaml"

def load_experience():
    entries = []
    path = None
    for p in EXPERIENCE_PATHS:
        if os.path.exists(p):
            path = p
            break
    if not path:
        return entries
    with open(path) as f:
        for line in f:
            try:
                entries.append(json.loads(line))
            except json.JSONDecodeError:
                continue
    return entries

def cluster_by_tools(entries, min_success=2):
    """Group successful assisted runs by their tool-use signature."""
    groups = defaultdict(list)
    for e in entries:
        if e.get("mode") != "assisted" or not e.get("correct"):
            continue
        tools = tuple(sorted(e.get("tools_used", [])))
        if len(tools) >= 1:
            groups[tools].append(e)
    
    # Filter by minimum success count
    return {k: v for k, v in groups.items() if len(v) >= min_success}

def suggest_skill_name(tools, examples):
    """Generate a candidate skill name from dominant tool pattern + task keywords."""
    # Extract common keywords from tasks
    all_words = set()
    for e in examples[:5]:
        words = e.get("task", "").lower().split()
        all_words.update(w for w in words if len(w) > 3 and w not in ("write", "function", "python", "code"))
    
    # Top tools suggest the domain
    primary_tool = tools[0] if tools else "unknown"
    tool_domain = {
        "PROJECT_MAP_SEARCH_TEXT": "codebase_search",
        "SYS_FILE_READ": "file_inspection", 
        "SUGARTHRILL": "mesh_lookup",
        "HEAD_ADVISE": "known_path_advice",
        "EXECUTE_PATTERN": "skill_execution",
        "VERIFY_STATE": "verification",
    }.get(primary_tool, primary_tool.lower())
    
    if all_words:
        top_word = max(all_words, key=lambda w: sum(1 for e in examples if w in e.get("task", "").lower()))
        return f"{tool_domain}_{top_word}"
    return tool_domain

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--min-success", type=int, default=2)
    parser.add_argument("--output", default=CONTRACTS_PATH)
    args = parser.parse_args()

    entries = load_experience()
    print(f"Loaded {len(entries)} experience entries")
    
    successful = [e for e in entries if e.get("mode") == "assisted" and e.get("correct")]
    print(f"Successful assisted runs: {len(successful)}")
    
    clusters = cluster_by_tools(successful, args.min_success)
    print(f"Tool-pattern clusters with >={args.min_success} successes: {len(clusters)}")
    
    if not clusters:
        print("No distillable patterns yet. Need more successful runs with consistent tool use.")
        return
    
    print("\n=== Potential Skill Contracts ===\n")
    for tools, examples in sorted(clusters.items(), key=lambda x: -len(x[1])):
        name = suggest_skill_name(tools, examples)
        avg_wall = sum(e.get("wall_s", 0) for e in examples) / len(examples)
        avg_iters = sum(e.get("iterations", 0) for e in examples) / len(examples)
        
        print(f"Skill: {name}")
        print(f"  Successes: {len(examples)}")
        print(f"  Tools: {', '.join(tools)}")
        print(f"  Avg wall: {avg_wall:.1f}s, avg iterations: {avg_iters:.1f}")
        print(f"  Sample tasks:")
        for e in examples[:3]:
            print(f"    - {e.get('task', '?')[:80]}...")
        print()
    
    print("=== Next Steps ===")
    print("1. Add EMBED_LOCAL task similarity clustering for better grouping")
    print("2. Auto-generate procedure_json from observed tool call sequences")  
    print("3. Append to skill_contracts.yaml via gen_skill_contracts.py pipeline")
    print("4. Validate generated contracts against held-out test cases")

if __name__ == "__main__":
    main()
