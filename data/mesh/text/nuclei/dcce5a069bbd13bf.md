# Slot: dcce5a069bbd13bf
## Domain
security/nuclei/high

## Invariant
AI Copilot Content Generator <=1.4.6 - Unauthenticated Task Data Exposure

## Context
tags: cve, cve2026, wordpress, wp-plugin, aiwu, ai-copilot, exposure, unauth
cwe: CWE-862
provenance: nuclei-templates/http/cves/2026/CVE-2026-6639.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "\\"feature\\":\\"magictext\\"")'] cond=and

## Embedding
7gH+8Rf3/Qv2DBTwBAEJDAj+BQMS9g307ALx8fnBAO8N+xcO8QH7DP8L7/kB3Qj6BgUP/AUU/vIL+/gG+BfPEgAf+eL3AvELABEkD/789/b0CPkB/P/xCBD89ekODPn5FAj+f9nx8/wNAPT58AIEAQfqBvYIBP8SC/cX/AIGChELDv8CCAcI/wMCAgT5DwHp+yv2HALq9hb2C+4HBP31BQzk8zn53f0KA/0G8wACAP38CQsU9u3+Bfn39gkVCfj56wD6CAH9A+QO/gr74QD74g0IA/D7BOcE9goTBeYJ/Y33BA/q6BL5CAEcCfT4/vEJ8voJ/AH45/z+M/7x9v0QCd0CBfoW/Av3FPzaEPT8BvsFBgsDCAPp6gYB/wrsCPwFBATnJQX4NRTrB/Pz+Pj6EQ0IDfwQAQIn+QYA7uwf+p/2/hgA5gvm7wbjF/f2+RgLBPkG/Qg/Cv32+AsLAPf5HQEDEgMBBOz4ChX5A/wN/fwBFvgJCBIJBPUFAwkFBRHx

## Metadata
- source: marked
- severity: high
