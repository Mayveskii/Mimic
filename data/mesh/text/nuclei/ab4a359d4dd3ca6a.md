# Slot: ab4a359d4dd3ca6a
## Domain
security/nuclei/medium

## Invariant
FreeScout < 1.8.225 - Unauthenticated Maintenance File Existence Oracle

## Context
tags: cve, cve2026, freescout, unauth, disclosure, vuln
cwe: CWE-287
provenance: nuclei-templates/http/cves/2026/CVE-2026-62850.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 == 200 && status_code_2 == 200', 'contains(body_1, "<title>FreeScout Tools</title>") && contains(body_2, "<title>FreeScout Tools</title>")', 'contains(body_1, "PHP executable not found") && contains(body_2, "Directory is not allowed")', '!contains(body_2, "PHP executable not found")'] cond=and

## Embedding
7+r4+xLd+fn1/hfuAPf4CQYHD/sM9vz/9Bj17PTI9eP/CA7+9vACFQoO8APq7w/3EQoGCvIKAvwYDfYFCALLCA8V/M7x9/z77yIWFQz67/3sAgYJ+P31FBr9AwAk/O0EDxDwf+b/6uYUBff1B/gIDCDfEAkI+vD9B/sa/AX7BREIFQcIAvr+8wEKFvzl+fz3DhEAHQrs/hXq/AD0+//jAAPeADLv4f4UBwYF6wEBBvj9CgQOAfTxFvP47wIVDe/16Pb+CQPuAPAgDQD/4wgD9BD4APv1Ae0DAA4RBPMF95MB8P8F4gP9/PQRGez9+wUM7P0G/vkD4hAONQf+6gEGD9YS/+4RChAB9QHyDevvDgf9ChcQExL6/u/29xgD8AYe+/z3LPjuFPf0/fz49fwCEwgFDvIX/Qga8RP/+egjDKD5CAICAgHv3Pf8Cv7yEAgW8QzzEv02Av7/8hYZCvcDFAQIFQwS/ffoBwEUD+UNBf7uBwQKFwgFBvH59fwGHgvh

## Metadata
- source: marked
- severity: medium
