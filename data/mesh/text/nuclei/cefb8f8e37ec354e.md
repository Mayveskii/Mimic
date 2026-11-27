# Slot: cefb8f8e37ec354e
## Domain
security/nuclei/info

## Invariant
Pelican Panel - Detect

## Context
tags: pelican, tech, detect, gaming
cwe: 
provenance: nuclei-templates/http/technologies/pelican-panel-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Pelican Panel', 'https://pelican.dev/docs/#core-team'] cond=and
- status part=body values=[200] cond=or

## Embedding
6wsI/CHrChL48wPs+AgMEAQaBvULDhDyBA/w7QLWAPn/DQv35+oABA0K6w8PDgoDB/wgA/v++g8KBAUAAxnGHwMLAfXwCwcG7BQNCx7hB/8GAPnz//D2HQ0E/AUCAeroCO8Bf/TzAhIgBu7nBP/4Bwn7AOz8CQb85Pwh+AgBByoOHfj5Ag4ACSXrCPjqBQ/i5wT8AvP45SHv+P0DGQH8DAfy9ywE0voIA+/vFvv66/j6CxENA+wBGQX28PL/A+P59xMM6gf69O0lB/sX6AAI4wf4AQAEANT7BRcLAfL79oYI4g/w7/sFBgYREfnX7g0C4gH3+Pbk/v0NRAoJCfYA+/IVD/UR8/fqBPjgC/P9Eg7+DQAIDPj/7Qr8BBQd9+ke9eH1GfoIIxHzExT79gD/CekUD/gd7w4b8QkL6vQXApgbMRbr/BLr//0DAuv/7x4S9fsEEPo4+v7z/AL9FPQG/vf9CfTw8fjmDOHyBu7+C/0B/Pz7/w0OBfX7BvYRDAwI

## Metadata
- source: marked
- severity: info
