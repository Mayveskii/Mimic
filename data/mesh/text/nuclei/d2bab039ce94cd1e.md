# Slot: d2bab039ce94cd1e
## Domain
security/nuclei/low

## Invariant
Node.js REPL History Disclosure

## Context
tags: exposure, nodejs, history, disclosure, misconfiguration, vuln
cwe: 
provenance: nuclei-templates/http/exposures/configs/node-repl-history-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.node_repl_history', '{{BaseURL}}/node_repl_history']

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(body, "require(",".exit","module.exports","let","process.","console.log(")', 'contains(header, "application/octet-stream")'] cond=and

## Embedding
+v0C/h/w/PP16Pv5CBAKHOUXAPcP/hX89A8ACQXTBeLuAxAA++r2EgAN7/f8AxL/+vsSAPMFCQkeDwUC/BLODgEN+fX4Afn/7xILAw39AvcGFPvxAuH+BhMG9+0cAfQLEP3+f/AW9QwV8er/AvkHBgrzE/YOBwMCDfkYA/kRDw8NB/cH+AADBwLtEgD8AfgA7wn0HP//AxLd9frsBgUCEgDwACsE2PwPGuz1CgLtAQUA/AYEANr3EQgA7AD9FPP28AICAf0BAewTBv0F4Rb/6BLw6BAB+QP8/REbB+rt6o7++Qzx9vz//RAQGPrd+/sP9vQM9d748Qr/MRXy5wTyB+oEBPISAwP6+/HoEP/xBxYMABMJGwoD6/MGDwsS+eoRAvr0DO7rJPzrDhXq9vwAB/wEBfoOAg4XBO357fMX8533FRH19xPq/foLDv0E/xUJAvkBEgs8EO8O9xwKAfcE/BPtAQT99gP5CP38C+AQ9gn1//36Cw4ECO/0+P79CQj3

## Metadata
- source: marked
- severity: low
