# Slot: 58fefd2eff127b0f
## Domain
security/nuclei/critical

## Invariant
Apache Struts2 S2-062 - Remote Code Execution

## Context
tags: cve2021, cve, apache, rce, struts, struts2, intrusive, vkev, vuln
cwe: CWE-917
provenance: nuclei-templates/http/cves/2021/CVE-2021-31805.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:'] cond=or

## Embedding
+ODn9BfsABb1/g0HFQcWCAgO//4FFg7r9gz+8vvOCOIGAwTy9/cH/fwK7gHv9hD4DQb97/kIFusQB+v5+AfWEwIJDfMH/PYG9hkZBvj7Ce/r7/QCAQ8FHyALA+8h8uIPDwMGf/IB6/EZ/OrzBwMVBxTsDgEVDv34C/4X7g0FHRgMCggH+vsCCQ3+EO389fro9BD2AOvsBhbzBQAG/QoB8gby7ygL1QUQDgH8AgTk+BAIE/8k/PwCFAH86AkBC+z07BMeC/73A/E3F/kH6Ob39uoH8BUG/NsE8hYZEPYVAYgLAd3x+fnu8fMuIe/FAfUZ6+8ID/P++iULMwoR5gkCDeEN9PsNGgX8BA7jHuAG8BX8/g8SGwQF9PP/BAcE9uYcBwnoE+z6L/f78P3rCg8B+vML/vQN/+sc+v727/387p/0AvXvARjQ5Ar+EAIECxYh6hrt/P48FA/77BIEAu/yFPr88f8ICvrmB/8BDOjy8RD6Dv7iAhMRBe3g/Q/+CwQC

## Metadata
- source: marked
- severity: critical
