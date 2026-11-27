# Slot: b6e1a7caab1924abca68bfe2
## Domain
ai

## Invariant
ops.c

## Context
    register_op(OP_SELF_STRATEGY_PIVOT, "SELF_STRATEGY_PIVOT", "Pivot strategy",
                exec_self_strategy_pivot, OP_SELF_STRATEGY_PIVOT, NULL,
                OP_FLAG_SAFE, 0,
                2.0f, 10.0f, 0.0f,
                3, false, false);
    register_op(OP_SELF_PROGRESS_ASSESS, "SELF_PROGRESS_ASSESS", "Assess progress",
                exec_self_progress_assess, OP_SELF_PROGRESS_ASSESS, NULL,
                OP_FLAG_SAFE | OP_FLAG_READONLY, 0,
                1.0f, 5.0f, 0.0f,
                3, true, true);
    register_op(OP_SELF_CONTEXT_SUMMARIZE, "SELF_CONTEXT_SUMMARIZE", "Summarize context",
                    exec_self_context_summarize, OP_SELF_CONTEXT_SUMMARIZE, NULL,
                    OP_FLAG_SAFE, 0,
                    5.0f, 200.0f, 0.0f,
                    3, true, true);

    /* Mesh */
    register_op(OP_MESH_QUERY, "MESH_QUERY", "Query mesh for proven patterns",
                exec_mesh_query, OP_MESH_QUERY, NULL,
                OP_FLAG_SAFE | OP_FLAG_READONLY, 0,
                10.0f, 5000.0f, 0.0f,
                3, true, true);
    register_op(OP_MESH_STORE, "MESH_STORE", "Store data in git object DB (content-addressable)",

## Embedding
AAAAAAAAAAAFAAD/AQAAAAUAAP8AAAD/AQAB+wAAAAABAAAAAf8E+AD8AP8A/wD/AAAE/wcABQAGAAH/AP8A/wD8AQACAAUAAP8CAAMABAAAAAX8Av8BAAEAAAAAAAEAAAAB+wAAAAAEAAD6AAAAAAAAAAACAAAAAAAAAAAAAAAA/wUAAPoAAAAAAAAB/AAAAAAAAAD/APcA+wD/AAAAAAEAAAACAAAAAAAAAAAAAAAA/AQAAAAFAAD/AAABAAAAAQAHAAAAAP4BAAEABQAA+wUAAPwA/wD/Av4AAAEAAAAAAAAAAPsA+wAAAf8B+wAAAPwFAAAAAPsAAAAAAAABAAAAAPsBAAAAAQAAAAAAAQAD/wEAAP8AAAAAAP8GAAAAAAAAAAD6AAAA/AQAAP4A+wD8B/8B/wQAAgAE/wD7AwACAAH/AgABAAD+AAAA/wAAAQAFAAAAAP8E/gAAAAAFAAAAAAAXAAMAAAAA/AAAAAAAAAAAAAAA/gAAAPwAAAEA

## Metadata
- source: /tmp/opencode/domain_ai/git_source/ops.c
- weight: 1.00

