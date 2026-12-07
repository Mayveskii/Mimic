# Slot: 6b33f3e3e8bacd1dd4e70e4d
## Domain
ai

## Invariant
CLI — bin_gg commands

## Context
### Verify that DIRECT HIT works

```bash
# 1. Pick a task from solved:
./bin_gg query "nil pointer dereference"

# 2. Run prove on the same task:
./bin_gg prove -task "fix nil pointer dereference in handler" -workspace /root/data/repos/gonka.git
```

### Full cycle on a new repo

```bash
# Download
git clone --bare https://github.com/org/repo /root/data/repos/repo.git

# Index
./bin_gg ingest -repo /root/data/repos/repo.git -output /root/data/repo.graph.json

# Check statistics
./bin_gg stats

# Run solve
./bin_gg solve -task "fix the bug" -workspace /root/data/repos/repo.git
```

## Embedding
AQABAAEAAQAD/QH/APwE+wD/AwABAAD8AAAA/gMAAP4CAAAAAP4B/gAAAgAAAAEAAAAC/QP+AAAAAAL9Af0DAAD+AAAA/gAAAPwC+gH/AAAEAAAAAP0JAAAAAQADAAAAAv4A/wD9Af8AAAIABAAAAAEAAP8BAAD+AAAAAAD/Af4DAAEAAwAB/wD/AwAA/wL+AP4AAAAAAgAAAAMAAQAG/gEAAAAA/gD/AQAFAAMAAAAAAAD+A/4A/gL/AAAB/wD+AgABAAT+AQAA/wD/AAAA/wH/Af0AAAAAAv8B/gD+AAAB/QEAAgAA/QL/A/4G/wEABP8DAAD8AgAEAAD+AAAAAAEABQAAAAEAAwAA/gAAAAACAAAAAP0BAAD/AAAA/QAAAP4CAAP/AAAAAAL+AP4A/wH/AwAAAAL/AAAAAAAAAP8AAAD/AAAA/wAAAvsBAAAABgAAAAAAAQAA/wIAAAAEAAEAAP4YAAQAAAAAAAAAAAAA/wAAAP8AAAMAAAAA/gAA

## Metadata
- source: /tmp/opencode/domain_ai_full/docs/cli.md
- weight: 1.00

