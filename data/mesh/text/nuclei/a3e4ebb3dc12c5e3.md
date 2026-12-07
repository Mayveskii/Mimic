# Slot: a3e4ebb3dc12c5e3
## Domain
security/nuclei/info

## Invariant
Imgproxy Detect

## Context
tags: imgproxy, tech, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/imgproxy-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['status_code == 200', 'contains(server, "imgproxy")'] cond=and

## Embedding
7QEC/CLv/Qbx7gXz/REDEQQCD/UOBgDzASQB7QbWA/kIBxAL7en7DAz78BH6DAQM+gQcCvcVAwMbDQr6AijLFQAB8vr5ChAQ7xcPAxTx9QT/DvH7+vz9ER0G8OkLF/P4C/0Gf+oB9RcJ/ObkBP4X/BT089UHEwX36vwn9/v+Byr/Fe8E6Q4BEhfuAQP3/Pzz7BHzCv/rBSPf+Pr+Hfr0HPT59isIze8VDuv9FBHx8vP1Ew8GEu/+Hf0A9/IFA+/r8/sK9AIIBe8eB/wK7AUP5/b7//gLD9vvBBQNCOf07Yrx8gTu4AP5CAUfGAHT8fcP4/v5B/rs+RAEMBv2AAgD+d0LCwAL9vr+B/3tFPv3DxEMCgn8E/L94vX7/AH+/PAh2u7wD/EaKg75BAT+6vz7BQga/e8b+/sZBRcB+fYU8JoHIBbsAhra9wb7CPUO7RUU+Pj7Afo8Bfb39gn8CPYGAvgJJO7/9Qj9CdvhBucEBfoKBg/xAhcMEvX8BgH9ARfh

## Metadata
- source: marked
- severity: info
