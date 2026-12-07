# Slot: aad0db3ee40d8a1b
## Domain
security/nuclei/high

## Invariant
Pandora FMS 7.0NG - Remote Command Injection

## Context
tags: cve, cve2019, pandorafms, rce, authenticated, oast, artica, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2019/CVE-2019-20224.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or
- status part=body values=[200] cond=or

## Embedding
9O3/6Cn//hfv/RzqCwYM+fj68f8EBRH07Rb74gfKEfTrAwcCAQUD/xb/6PXu7wcMCgwi+/8MBu0TEPIV8vvXFPX/DvDmBvUN+hEQBgEFAfnoAfz2+QkB/hL/9PUf/eYLFvbtf+8E7PEeBvfu+CP2+xfZ/fcHEQIB//IL8RUJEB8LDgX8B/wSGAH2Egbq9gHwASDnA/Lt+iTlDfgSDyb2AQLl8Sj31/kiDAPl+Abx//z3CgYC5v4HEPX97PYO9Pn97hUEAgMBA+gpBP8N8PP39f77/ggVAdP77BcUEt4O44T/CATw8Ab7EvoVHPnV8vkN5PoI+vL2Bg4MLQ3/6AYUBtr5AfomDATz9gjmGPcB8BH6/RvwEhL87wX9Cx//7tsO8Bn3HO4CMPsCEfboBfsEBQQEAvoQAPsY8wUJ8u0U/J0BEwf29Afl1Af9D/cM/RgZ4wjf+w80G/MCAREADPoDEAwT8gMLA/rzEgr89u0FAwr5Bf749w4fDu0FDAMCEBH3

## Metadata
- source: marked
- severity: high
