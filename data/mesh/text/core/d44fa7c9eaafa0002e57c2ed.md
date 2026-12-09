# Slot: d44fa7c9eaafa0002e57c2ed
## Domain
core

## Invariant
ops.c

## Context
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
                exec_mesh_store, OP_MESH_STORE, NULL,
                OP_FLAG_SAFE, 0,
                5.0f, 50.0f, 0.0f,
                3, true, true);
    register_op(OP_MESH_LOAD, "MESH_LOAD", "Load data from git object DB by SHA",
                exec_mesh_load, OP_MESH_LOAD, NULL,
                OP_FLAG_SAFE | OP_FLAG_READONLY, 0,
                3.0f, 30.0f, 0.0f,
                3, true, true);

    /* Local deterministic embedder (in-memory, no HTTP service) */
    register_op(OP_EMBED_LOCAL, "EMBED_LOCAL", "Deterministic int8[384] embedder in memory",
                exec_embed_local, OP_EMBED_LOCAL, NULL,
                OP_FLAG_SAFE | OP_FLAG_READONLY, 0,
                1.0f, 50.0f, 0.0f,

## Embedding
AAAAAAUAAAABAAD7AQABAAAAAPkAAAEAAQAFAAAAAAAAAAAAAAAA/gQAAP8A/QD/AAAA/wMAAAABAAX/AP8A/wAAAQAAAAD+AP8CAAD/AAAB/wAAAwAHAAEAAQAA/gEAAAAB/wAAAAAAAAH6AP8BAAAAAAAAAAD/AAAAAAD7AAAA/wD/Af8AAAD/AgAAAAAAAgAA/AD/AAAAAAD/AAAAAAMAAAAEAAD6AAAFAAAAAAABAAAAAAAA/AH8AAAPAAAAAgAEAAEAAP4BAAH8APwA/wAAAAAA/wD/AQAAAAEAAAAAAAAAAP8C+gEAA/8BAAAAAAAAAAAAAP8AAAAAAAAB/wAAAP4BAAIABQAAAAAAAAAD/wEAAP8AAAQAAP8BAAH+AP8AAAAAAAABAAT/AAAB9AAAAwAA/wAAAAAA/wAAAAAA/wL/AAAFAAAAAAAA/wAAAQAAAAAAAP8A/gD/AAAGAAAAAAAW+QIAAPoAAAAAAAAAAAAAAP8AAAAAAAAAAAEA

## Metadata
- source: core/ops.c
- weight: 1.00

