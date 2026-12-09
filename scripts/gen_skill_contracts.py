#!/usr/bin/env python3
"""gen-skill-contracts-h — generate core/skill_contracts.h from data/mesh/skill_contracts.yaml.

PR4 skill library integration: converts YAML contracts into C static arrays
that EXECUTE_PATTERN can look up by name without runtime YAML parsing.
Run as part of `make build` or manually before compiling.

Output: core/skill_contracts.h with SkillContract[] array indexed by name hash.
"""
import hashlib
import sys
import os

try:
    import yaml
except ImportError:
    print("ERROR: pyyaml required (pip install pyyaml)", file=sys.stderr)
    sys.exit(1)

def c_escape(s):
    """Escape string for C literal."""
    return s.replace('\\', '\\\\').replace('"', '\\"').replace('\n', '\\n').replace('\t', '\\t')

def main():
    yaml_path = sys.argv[1] if len(sys.argv) > 1 else "data/mesh/skill_contracts.yaml"
    out_path = sys.argv[2] if len(sys.argv) > 2 else "core/skill_contracts.h"
    
    with open(yaml_path) as f:
        data = yaml.safe_load(f)
    
    contracts = data.get("contracts", {})
    
    lines = []
    lines.append("/* AUTO-GENERATED from skill_contracts.yaml — DO NOT EDIT */")
    lines.append("/* Regenerate: python3 scripts/gen_skill_contracts.py */")
    lines.append("#ifndef SKILL_CONTRACTS_H")
    lines.append("#define SKILL_CONTRACTS_H")
    lines.append("")
    lines.append("#include <stdint.h>")
    lines.append("")
    lines.append("typedef struct {")
    lines.append("    const char* name;")
    lines.append("    uint32_t name_hash;       /* FNV-1a for fast lookup */")
    lines.append("    const char* when_to_use;   /* newline-separated */")
    lines.append("    const char* when_not_to_use;")
    lines.append("    const char* preconditions;")
    lines.append("    const char* procedure_json; /* JSON array of steps */")
    lines.append("    const char* invariants;")
    lines.append("    const char* never_rules;")
    lines.append("    int step_count;")
    lines.append("} SkillContract;")
    lines.append("")
    lines.append(f"#define SKILL_CONTRACT_COUNT {len(contracts)}")
    lines.append("")
    lines.append("static const SkillContract g_skill_contracts[] = {")
    
    import json
    
    for name, c in contracts.items():
        app = c.get("applicability", {})
        proc = c.get("procedure", [])
        inv = c.get("invariants", [])
        nr = c.get("never_rules", [])
        
        # FNV-1a hash
        h = 0x811c9dc5
        for ch in name.encode():
            h ^= ch
            h = (h * 0x01000193) & 0xFFFFFFFF
        
        proc_json = json.dumps(proc)
        
        lines.append("    {")
        lines.append(f'        .name = "{c_escape(name)}",')
        lines.append(f"        .name_hash = 0x{h:08X}u,")
        lines.append(f'        .when_to_use = "{c_escape(chr(10).join(app.get("when_to_use", [])))}",')
        lines.append(f'        .when_not_to_use = "{c_escape(chr(10).join(app.get("when_not_to_use", [])))}",')
        lines.append(f'        .preconditions = "{c_escape(chr(10).join(app.get("preconditions", [])))}",')
        lines.append(f'        .procedure_json = "{c_escape(proc_json)}",')
        lines.append(f'        .invariants = "{c_escape(chr(10).join(inv))}",')
        lines.append(f'        .never_rules = "{c_escape(chr(10).join(nr))}",')
        lines.append(f"        .step_count = {len(proc)},")
        lines.append("    },")
    
    lines.append("};")
    lines.append("")
    lines.append("#endif /* SKILL_CONTRACTS_H */")
    
    with open(out_path, "w") as f:
        f.write("\n".join(lines) + "\n")
    
    print(f"Generated {out_path}: {len(contracts)} contracts")

if __name__ == "__main__":
    main()
