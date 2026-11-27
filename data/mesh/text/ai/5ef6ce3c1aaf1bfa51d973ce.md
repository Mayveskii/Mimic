# Slot: 5ef6ce3c1aaf1bfa51d973ce
## Domain
ai

## Invariant
C-Core Build Configuration

## Context
    
    #if MIMIC_ENABLE_MESH
    mesh_init();
    #endif
    
    #if MIMIC_ENABLE_DISTILLATION
    distill_init();
    #endif
    
    #if MIMIC_ENABLE_MCP
    mcp_server_start();
    #endif
}
```

---

## Optional Domain Registration

Each domain's opcodes are registered conditionally:

| Domain | Flag | Registration Function |
|---|---|---|
| Core (memory, io, system) | Always | `ops_register_core()` |
| Git | Always | `ops_register_git()` |
| Build | `MIMIC_ENABLE_BUILD` | `ops_register_build()` |
| Network | `MIMIC_ENABLE_NETWORK` | `ops_register_network()` |
| Process | `MIMIC_ENABLE_SANDBOX` | `ops_register_process()` |
| Utility | Always | `ops_register_utility()` |
| Orchestrator | Always | `ops_register_orchestrator()` |
| Session | Always | `ops_register_session()` |
| Mesh | `MIMIC_ENABLE_MESH` | `ops_register_mesh()` |
| Distillation | `MIMIC_ENABLE_DISTILLATION` | `ops_register_distill()` |

**Default flag values:**
- Core, Git, Utility, Orchestrator, Session: always enabled.
- Build, Network, Process: enabled by default (1), disable with `ENABLE_X=0`.
- Mesh, Distillation: enabled by default (1).
- MCP: enabled by default (1).

## Embedding
AP4A/wAAAAACAAAAAQAB/QH/AP0C/QAAAAAB/wAAAAAAAAAAAP4B/QX9A/8AAAIAAPoA/AEAAAAD/wAAAP8A/AAAAAAAAAEAAgABAAD9AgAD/QD/A/0H/QAAAAAAAAH/AwAA/wD9AgAAAAMAAAAC/wD9AQAD/wD/AQACAAEAAAAAAAIAAf0A/wH+BwAAAAAAAAAA/wH/AP8B/wAAAAAF/gAAAP8EAAD+AAAA/QD6AAAA/gAAAgADAAD+AAAFAAEAAgAE/QEAAwAAAAAAAAAG/AEAAAAA/wMAAf4A/gP/AAABAAD9AQAA/QD8AAAAAAUAAPsB/gAAAP0A/wAAAAAGAAD/AP0BAAsABAAA/QD9AQAD/wD/AP0AAAT+AAABAAAAAQAAAAD+AP4AAAYAAP0B/QAAAP4AAAAAAvwAAAAAAAABAAD6AAAAAAAABgAAAAEAAQAGAAAAAAAAAAAAAP8CAAAAAP4T/wIAAf4A/wAAAAAEAAD/AP4A/wL9Af4DAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/c-core/BUILD_CONFIG.md
- weight: 1.00

