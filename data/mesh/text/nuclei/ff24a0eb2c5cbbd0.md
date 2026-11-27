# Slot: ff24a0eb2c5cbbd0
## Domain
security/nuclei/low

## Invariant
Gogs < 0.14.3 - Unauthenticated Organization Teams Disclosure

## Context
tags: cve, cve2026, gogs, exposure, unauth
cwe: CWE-200
provenance: nuclei-templates/http/cves/2026/CVE-2026-52815.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/v1/repos/search?limit=1']
- mimic:http_request method=GET paths=['{{BaseURL}}/api/v1/orgs/{{orgname}}']
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")'] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "\\"username\\"", "\\"full_name\\"")'] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "\\"id\\"", "\\"name\\"", "\\"permission\\"")', 'contains(content_type, "application/json")'] cond=and

## Embedding
Aff2/iPqB/3qCBbyDAD2/fb+BgML/hD69Rvp+fHR/vv7Ag0S+fEA/wkA8fP/+QTv8wMgC/gO+AIPCPH6AwXcEv0R/fP+/fkB9gkYGAL9/PUFCQsC9/H1Cxj7AQEc/fD+Gvjqf+f+9QkW+vv0AAQNCyLvBQf++v75DP8VCwcF8RsQBwkR9QIL+wYPCAABBAHr/STuFvj3+RzwAOvqAgT6+ff3AS8E3AMPCfH1+f/4+P79BfUaBP3xFQL+6/wAFtr88QL+BgnqCu0g/f4K4AUE6AoA9PADFuoa/w0GA/UH+Zr/9AXl+Qj++Q4XGO/28Aj79vsEAgrt9QYLLwX2Bv4SC+YHBvoRAv0AAPPoFgL/AggCBw4VCRPo6P72BRH57vcW8vX1IfgAHAXw/Azs8+75CAD2AgkT7QEb/wT16OkX6KPvBQn8/Qzr4gb8A/f9/Rcf+Pv7Efo7AgMM+hQCEPgIDwACBAP6/vz1Bg4FEOP+9wr3/f79AwwJCu/5A/3+BBP2

## Metadata
- source: marked
- severity: low
