# Slot: ece0ead1042d5b4b
## Domain
security/nuclei/info

## Invariant
Fluidd - Detect

## Context
tags: fluidd, tech, iot, 3d-printing, detect
cwe: 
provenance: nuclei-templates/http/technologies/fluidd-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>fluidd</title>', 'content="The Klipper web interface for managing your 3d printer"'] cond=and
- status part=body values=[200] cond=or

## Embedding
7PoLBiTv/Q319AHyAQAYBg8F+foYC//r/P8A6wDW/u3+CRMEA/cI9wgA6Ab7ExMIBP0fCfj7BPsNBBsD+yXSGggT+PEBCBT+8hoG+xPl8vb7DfT/6AL7EhX21wYFE/n0EwIOf+4E+wsIAOvf/AYXBhbo/Or7Af4A6wcj7v/6DiH9FPUL7wUMERXqCAr2BQTh+Ar3DQHv/x7hAfwLHwL4Efvj9CUKzfMFFPTtFgnz8e/5CSIa/PIFBQr49vr9D/H09wUJ8goFA+kSAvgJ6gL+3AQA+wwFAt33ChwI//T45o7x+gr85f36+wEaEPrTBvn86P0F/Arx/xb9OgAF9QEH9+UGBu0D8fXsBgHnGO76BwQKCAP8AQwC5vX59g0K9gEL3eXtG+oNLAz/FRTt9BMDGPUVAvoa7AEI9AkN7/YO/JwEHBPz+xrnAgD4BvQOAhYY9f8ABA48BfX8Axf/DukCBAHzFQIA/QITEe3u+vr4AQAMBAP3BxAQBfcC/fj19Rnu

## Metadata
- source: marked
- severity: info
