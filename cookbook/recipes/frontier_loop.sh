#!/usr/bin/env bash
# frontier_loop.sh — iterative HEAD_ADVISE-per-step reasoning over the Mimic
# TCP daemon, from plain bash. This is the ts/bash-layer frontier pattern:
# the model (here: the script standing in for one) consults known-path memory
# at EVERY decision point, not once up front. Per-step cost is milliseconds,
# so consulting the head 5x costs less than one process spawn did before.
#
# Requires: mimic serve --tcp 127.0.0.1:1337  (running daemon)
# Usage:    ./frontier_loop.sh
set -euo pipefail
cd "$(dirname "$0")/../.."
ADDR="${MIMIC_TCP_ADDR:-127.0.0.1:1337}"

# A task decomposed into decision points (the "reasoning steps").
STEPS=(
  "choose where to add a verified execution gate"
  "find the verify reward formula in the C core"
  "select the git worktree isolation step"
  "decide the starweight charge after success"
  "record the task outcome to the ledger"
)

total_ms=0
echo "== iterative head consultation (per decision point) =="
for step in "${STEPS[@]}"; do
  s=$(date +%s%N)
  out=$(./bin/mimic call HEAD_ADVISE "{\"query\": \"$step\", \"topK\": 3}" --addr "$ADDR")
  e=$(date +%s%N)
  ms=$(( (e - s) / 1000000 ))
  total_ms=$((total_ms + ms))
  rel=$(printf '%s' "$out" | python3 -c "import sys,json; d=json.load(sys.stdin); print(d.get('relevance','?'))" 2>/dev/null || echo "?")
  echo "  step: ${step:0:45}... | relevance=$rel | ${ms} ms"
done
echo "total head-consult overhead for ${#STEPS[@]} steps: ${total_ms} ms"

echo
echo "== closing the loop: charge the verified outcome =="
./bin/mimic call VERIFY_STATE '{"emitted_token":1,"expected_token":1,"matched_slot_idx":-1,"step_id":1,"model_logprob":1.0}' --addr "$ADDR" | head -3
