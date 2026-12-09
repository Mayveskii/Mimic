#!/usr/bin/env python3
"""eval-suite.py — held-out evaluation suite with named-case regression gates (PR7).

Patterns from frontier research synthesis §6:
- Microsoft Foundry: closed-loop continuous evals, measure production config as baseline
- longshortlabs: "gate on NAMED CASES that stopped passing, not a mean that moved"
- Evalsi: failure inbox → approved expectations → pinned versioned regression suite
- MLflow genai: each test starts from a particular failure mode

Each test case has: name, task description, expected verification checks, 
baseline metrics (wall_s/iterations/tokens), and regression gate status.

Usage:
    python3 scripts/eval-suite.py list          # Show all cases + gate status
    python3 scripts/eval-suite.py run <name>    # Run specific case via harness
    python3 scripts/eval-suite.py check-gates   # Report which named cases fail
    python3 scripts/eval-suite.py add-failure   # Capture failing trace to inbox
    
Note: Actual execution requires colibri + Mimic running. This script provides
the framework; individual case runners integrate with agent_harness.py.
"""
import argparse
import json
import os
import sys
from datetime import datetime

SUITE_PATH = "data/mesh/eval_suite.json"
FAILURE_INBOX = "data/mesh/failure_inbox.jsonl"

# Built-in held-out test cases derived from T1-T3 verified solutions
DEFAULT_CASES = [
    {
        "name": "verify_reward_formula",
        "task": "In the Mimic C-core, find how OP_VERIFY_STATE computes reward_delta — read core/verify_op.c (use PROJECT_MAP_SEARCH_TEXT or SUGARTHRILL first; do not guess). Write a Python function verify_reward(emitted, expected, conf) that reproduces the exact reward formulas for EXACT and REJECT verdicts (conf clamped to [0,1]); it may return float or tuple. Include verdict logic.",
        "checks": ["EXACT conf 1.0 -> 0.08", "EXACT conf 0.0 -> 0.04", "REJECT -> -0.02", "conf clamped"],
        "requires_tools": ["PROJECT_MAP_SEARCH_TEXT", "SUGARTHRILL", "SYS_FILE_READ"],
        "baseline_wall_s": 492.6,
        "regression_gate": True,
        "last_passed": None,
        "source_run": "T1 assisted v3 (2026-12-09)"
    },
    {
        "name": "clamp_sugar_bounds",
        "task": "In the Mimic C-core, find where starweight clamps sugar to [-1,+2] bounds (core/allstartz.c — use PROJECT_MAP_SEARCH_TEXT first; do not guess). Write clamp_sugar(value) reproducing exact bounds. Also put EXACT/REJECT constants in module comment.",
        "checks": ["clamp(2.5)==2.0", "clamp(-1.5)==-1.0", "clamp(0.5)==0.5"],
        "requires_tools": ["PROJECT_MAP_SEARCH_TEXT", "SYS_FILE_READ"],
        "baseline_wall_s": 625.3,
        "regression_gate": True,
        "last_passed": None,
        "source_run": "T2 assisted (2026-12-09)"
    },
    {
        "name": "prefix_stats_computation",
        "task": "Find PREFIX_LEDGER reuse_pct/ratio computation (core/agent_bundle.c). Write prefix_stats(full_tokens, hit_tokens) returning tuple matching op's rounding. Use PROJECT_MAP_SEARCH_TEXT first.",
        "checks": ["reuse_pct(4964,4300)~86.6", "ratio(4964,4300)~7.48"],
        "requires_tools": ["PROJECT_MAP_SEARCH_TEXT", "SYS_FILE_READ"],
        "baseline_wall_s": 203.1,
        "regression_gate": True,
        "last_passed": None,
        "source_run": "T3 assisted rerun (2026-12-09)"
    },
    {
        "name": "codebase_search_skill_invoke",
        "task": "Use the codebase_search_find skill contract to locate and read a constant definition. Verify EXECUTE_PATTERN skill_name=codebase_search_find returns valid applicability data.",
        "checks": ["skill lookup succeeds", "procedure has 3 steps", "all ops registered:true"],
        "requires_tools": ["EXECUTE_PATTERN"],
        "baseline_wall_s": 5.0,
        "regression_gate": True,
        "last_passed": None,
        "source_run": "PR4 distilled skill validation (2026-12-09)"
    }
]

def load_suite():
    if os.path.exists(SUITE_PATH):
        with open(SUITE_PATH) as f:
            return json.load(f)
    # Initialize with defaults
    os.makedirs(os.path.dirname(SUITE_PATH), exist_ok=True)
    save_suite({"cases": DEFAULT_CASES, "version": "1.0", "created": datetime.now().isoformat()})
    return {"cases": DEFAULT_CASES}

def save_suite(suite):
    with open(SUITE_PATH, 'w') as f:
        json.dump(suite, f, indent=2)

def list_cases():
    suite = load_suite()
    print(f"Eval Suite v{suite.get('version','1.0')} — {len(suite['cases'])} cases\n")
    gated = [c for c in suite['cases'] if c.get('regression_gate')]
    print(f"Regression gates: {len(gated)}\n")
    for c in suite['cases']:
        gate = "GATE" if c.get('regression_gate') else "opt"
        passed = c.get('last_passed') or "never"
        print(f"  [{gate}] {c['name']}: wall={c['baseline_wall_s']}s tools={c['requires_tools']} last_passed={passed}")

def check_gates():
    suite = load_suite()
    gated = [c for c in suite['cases'] if c.get('regression_gate')]
    failed = [c for c in gated if c.get('last_passed') is False]
    never_run = [c for c in gated if c.get('last_passed') is None]
    
    print(f"=== Regression Gate Status ===")
    print(f"Total gated cases: {len(gated)}")
    print(f"Never run: {len(never_run)}")
    print(f"Currently FAILING: {len(failed)}")
    
    passed = [c for c in gated if c.get('last_passed') is True]
    if failed:
        print(f"\nFAILED GATES ({len(failed)}/{len(gated)}) — deploy blocked per longshortlabs pattern:")
        for c in failed:
            print(f"  ✗ {c['name']}: last expected {c['checks']}")
        return 1
    else:
        print(f"\n✓ Regression gates: {len(passed)} passed, {len(never_run)} pending, 0 failing.")
        if passed:
            for c in passed:
                print(f"  ✓ {c['name']}")
        return 0

def capture_failure(trace):
    os.makedirs(os.path.dirname(FAILURE_INBOX), exist_ok=True)
    entry = {
        "ts": datetime.now().isoformat(),
        "trace": trace,
        "status": "pending_review",
        "approved_expectation": None
    }
    with open(FAILURE_INBOX, 'a') as f:
        f.write(json.dumps(entry) + "\n")
    print(f"Failure captured to inbox ({FAILURE_INBOX}). Review and approve to pin as regression case.")

def main():
    parser = argparse.ArgumentParser()
    sub = parser.add_subparsers(dest="command")
    sub.add_parser("list")
    run_p = sub.add_parser("run"); run_p.add_argument("name")
    sub.add_parser("check-gates")
    sub.add_parser("add-failure")
    args = parser.parse_args()
    
    if args.command == "list" or args.command is None:
        list_cases()
    elif args.command == "check-gates":
        sys.exit(check_gates())
    elif args.command == "add-failure":
        # In real usage, this captures a failing MCP trace
        capture_failure({"note": "manual capture placeholder"})
    elif args.command == "run":
        print(f"To run '{args.name}': integrate with agent_harness.py run_assisted()")
        print(f"Task: {next((c['task'] for c in load_suite()['cases'] if c['name']==args.name), 'not found')}")

if __name__ == "__main__":
    main()
