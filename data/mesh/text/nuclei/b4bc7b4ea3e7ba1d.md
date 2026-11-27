# Slot: b4bc7b4ea3e7ba1d
## Domain
security/nuclei/critical

## Invariant
Invision Community <=5.0.6 Unauthenticated RCE via Template Injection

## Context
tags: cve, cve2025, invision, rce, ssti, unauth, seclists, vkev, vuln
cwe: CWE-1336
provenance: nuclei-templates/http/cves/2025/CVE-2025-47916.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['CVE{{marker}}'] cond=or

## Embedding
++Ph9hr3CQ30DxD1DgMJAOoHDf8K9Ab1/A/u9Pa9BPwH+Q3/9wMADBIB8f7u9A7+BwMD9P4W+/ERA/sHAxfSCwQP+e748gAG/Q8VDfwD+f0M+AEEChX2Dh4J9/oV/ukFIPXpf+b95+8WAPvhAAD7Bw/uA/cMCf8CCPwOBQAA9hMBHfcd/wIACxP2EPMACwHzCxrrG/P0BCDjEgT7A/7uCgD1+yr/3f0OE/zx+AYJAAL4CfkX7AHvE/3//AMGB+X83AYJDfryDN0cDAoC4vL18Qv37AcDD+T1AQcW//cE8I4N+//v2wH++AwVKvvn/f4M3vn+6wP37xQIMwH+9/gmCuMFBPsaEAz4/P7oEvTqCxwHB/MCFhH24PgGCxIB9+YY8v/0IQn4JgHv/gb19fYHBAn9BfUK8AQJAQ4E9usg96TuDQUG/xTi5QH0DAkGARQa3w7tBAs4Avr6/QUDGOACDQ0RC/n9BgLpCgsH+fIICP72+vgEDAoICfru/AD8Dwvq

## Metadata
- source: marked
- severity: critical
