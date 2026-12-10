# Slot: 5c3baaca53704f7fcfd1df10
## Domain
specs

## Invariant
Build Domain — Artifacts

## Context
| Anti-Pattern | Slot Name | counter_slot_id |
|---|---|---|
| AP-02 (goroutine-per-item under mutex) | `build_goroutine_mutex_deadlock` | `parallel_build_shards` |
| AP-07 (hardcoded secrets) | `build_hardcoded_deploy_keys` | `safe_deploy` |
| AP-17 (blocking save) | `build_blocking_json_save` | `build_and_test` |

---

## Retrieval Path

Build patterns retrieved via:
1. Linear: exact match on pattern name.
2. Keyword: invariant_hash queries for "compile_before_test", "test_timeout_enforced".
3. Semantic: "how do I build and test this project?" → domain=build.

Survival index: build success rate from repos like `go build` on golang/go, `cargo test` on rust-lang/rust.


## Embedding
Af0AAAD/AP0BAAAAAf8C/QD/AP4A/wIAAP8A/gD/AP4A/gAAAP8A/AAAAfsA/QEAAf4BAAL7AAAA/wD8AAAAAAL9AQAAAAD/AgAA/gT8Af4DAAAAAgAEAAH+A/8E/wD+AgACAAAAAf8AAAEAAP8A/wD+AAAEAAAAAP8EAAAAAP8A/gD8BP8AAAEAAgAA/gP+AfsAAAD/AP4AAAH9Af0CAAAAAP4AAAD+AP0A/wD+AAAGAAL+AgAAAAD6AP8B/gX/AwAB/wcAAf4F/wAAAAAA/wAAAP8A/wEAAQABAAAAAPwB/gD9AAACAAAAAv8EAAD/AvcB/wAAAP4AAAH9AQAG/wL/Bv8AAAEAAQABAAL+BAABAAAAAwAB/wAAAAAB/wL+AP0G/gP9AP4BAAL/Af8A/wT+BgAAAAAAAP4DAAT9AAABAAEAAgADAAAAAP4A/wD+AgAAAAj9AAAA/gIAAQAD/wH/AAAYAAMAAf4B/wcAAAADAAD+AP8B/QQAAQAAAAEA

## Metadata
- source: specs-v2/domains/build/ARTIFACTS.md
- weight: 1.00

