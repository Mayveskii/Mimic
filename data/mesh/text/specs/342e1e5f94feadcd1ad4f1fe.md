# Slot: 342e1e5f94feadcd1ad4f1fe
## Domain
specs

## Invariant
Build Domain — Invariants

## Context
- bun PR #30412: edit scope isolation per shard.
- embryo mesh: resource bitmask prevents shared write access.

**Consequence of violation:** Conflict detected at validation (CR-02: Build Output Directory Lock). Parallel builds serialized.

---

## BINV-06: No Hardcoded Credentials in Build

**What it prevents:** Secret leakage via build scripts, deploy configs.

**What it requires:** OP_BUILD_DEPLOY MUST use credential pool (hermes-agent pattern), not hardcoded keys. Build scripts scanned for patterns like `password=`, `api_key=`, `token=`.

**Source of this rule:**
- AP-07 (hardcoded secrets): API keys committed to source → leaked.
- caveman: sensitive path protection.

**Consequence of violation:** Deploy REJECTED with "hardcoded credential detected in build script".

---

## BINV-07: Clean Preserves Source

**What it prevents:** Accidental deletion of source files.

**What it requires:** OP_BUILD_CLEAN MUST only delete files in designated output directories. Source files are NEVER deleted by build clean.

**Source of this rule:**
- AP-15 (partial rollback): incomplete cleanup.
- gastown ZFC: observable check — verify what clean targets.


## Embedding
Af8C/wP/AfwF/wD+Af0BAAH8Af4BAAH+AP8AAAD/AP8AAAH/Af8A/QD+Af8AAAL/APsB/wD8AAAA/gD/AAAB/wEAA/8A/wH/AAAA/gQAAAAHAAL/BP0C/QAAAgAEAAIAAwACAAD/Af8AAAL/AP8BAAEAAAAB/gH/AQADAAEAAP8A/gD+Av8C/wAAA/8BAAD/AgABAAH/Av4A/wD+AP8DAAAAAP8A/wD/AgAC/wIAAP4EAAP/Av8AAAH+AAAD/wL/AgAC/AL/BP4A/wL9AP8A/wD/A/8C/wD/AwAA/wD+AP8AAAD9AgAC/wH/AQACAAQAAP4B/wEAAv8BAAH+Af8DAAD/A/8AAAAAAgAA/gD9AP8DAAAABPsAAAD/AgABAAEAAP8B/wT6AP4AAAEAAP0A/QH/BPwBAAH+AAABAAH9AP0EAAD/Av8B/wAAAAAAAAD/BQAA/gD+AQACAAD+AAAEAAIAAf0Y/wEAA/0A/gH/Av8B/wEAAf4AAAIAAgAAAAD/

## Metadata
- source: specs-v2/domains/build/INVARIANTS.md
- weight: 1.00

