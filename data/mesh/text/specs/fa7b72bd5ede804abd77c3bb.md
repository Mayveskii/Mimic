# Slot: fa7b72bd5ede804abd77c3bb
## Domain
specs

## Invariant
Cross-Domain Conflict Rules

## Context
            OpCode op2 = packets[j].opcode;
            
            // Check resource bitmask overlap
            uint64_t mask1 = get_resource_mask(op1, &packets[i]);
            uint64_t mask2 = get_resource_mask(op2, &packets[j]);
            
            if (mask1 & mask2) {
                // Overlap detected, check if readonly
                bool ro1 = is_readonly(op1) || (packets[i].flags & OP_FLAG_READONLY);
                bool ro2 = is_readonly(op2) || (packets[j].flags & OP_FLAG_READONLY);
                
                if (ro1 && ro2) {
                    // Both readonly: no conflict
                    continue;
                }
                
                // At least one is write: conflict level depends on rules
                ConflictLevel level = get_cross_domain_level(op1, op2);
                if (level > CONFLICT_NONE) {
                    return (CrossDomainConflict){.found = true, .pair = {i, j}, .level = level};
                }
            }
        }
    }
    return (CrossDomainConflict){.found = false};
}
```

---

## Resource Mask Assignment

See EXEC_CONTEXT_SPEC.md for full bitmask layout.


## Embedding
AgADAAAAAP4AAAD+APsAAAAABQAAAAH9AvsAAAAAAP4A/gAAAAAAAAAAAAABAAYAAP8AAAAAAAAA/QH8AAAAAAAAAwABAAMABAAA+AAAAQAAAAEAAAABAAD+AAADAAEAAP4AAAAAAAAA/gH+AAAA/gAAAP4E/QAABQAD/wD+AgAA/gEAAP0A/gQABgAAAAL/AAAAAAIAAQAAAAIAAP0CAAD+AAAA/QD+AwAAAAD8AAADAAAAAgAAAAH9AAAAAAAAAgADAAEAAP4AAAH9AAAC/wD+AAAAAAD+AP4A+wD9AAAEAAAAAQAB/gH7AAAAAAEAAPkDAAD+AAAAAAH+Bf8AAAAAAAAAAAAAAwAAAAAAAfwBAAAAAP0AAAD/AAAA/QAAAAACAAAAAAAAAAYAAAAAAAD/AgACAAEAAgAAAAAAAP0A/gAAAAADAAAAAAACAAEAAwAAAAEAAAAAAAAAAAACAAAAAP4X/QP+AP0AAAAAAgAFAAAAAAAAAAAAAP8AAAAA

## Metadata
- source: specs-v2/invariants/CONFLICT_RULES.md
- weight: 1.00

