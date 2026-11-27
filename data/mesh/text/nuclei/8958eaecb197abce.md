# Slot: 8958eaecb197abce
## Domain
security/nuclei/info

## Invariant
LogRocket RUM - Detect

## Context
tags: tech, detect, rum, logrocket, discovery
cwe: 
provenance: nuclei-templates/http/technologies/logrocket-rum-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "LogRocket.min.js")'] cond=and

## Embedding
8AAH/Sfw9wX33wv17goHFP0NCPQIBv7w/AkG8fvUCe/3BwYR/Ov9DgL7/Qb5AwoL/AoSC/QA/v4UDwX+Bx7HDQYE+P/2Jw8L6SUNAR7t8f/0Bvjy7vIEFgwJ9vkEC+/tEf4Lf/EHB/wVDOD3/QoeCA3z/uMDE/cF/AMn8vgDAyoGEfj3/AX6BR3wBQzw8g7l6gkG/fT3+hjk9wMAFfz+A/3d+RoSyfoKDuf9Hgby6+8EDg8QB+sIFAgJ6+wQCP7n6P//+BUJ/v0QDfgC4g4J4fPvBwMHCc4ACxAKAvLt9oTvAAfu6PX+/AUOEvLT+AsK5QAAAPn28RMBORwEA/37/+YJFQMTCPLoBAbfEvXzBg76Fg/0Df787fMF/goT8f0R6N/5FfYNIAD5DwLz8AsMCeoZBuoaAfMj+wb6BuIWDZsRKhX7/RbmAPL9C/YF9wsX9v8J/v43FwL+7xEKD/D+EPkDIPwB+/PvCeDuCeH/7/wIDgjyBgoUCOzu9v8SBxfy

## Metadata
- source: marked
- severity: info
