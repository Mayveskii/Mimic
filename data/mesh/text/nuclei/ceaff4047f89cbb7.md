# Slot: ceaff4047f89cbb7
## Domain
security/nuclei/critical

## Invariant
W3 Total Cache < 2.10.5 - Unauthenticated Arbitrary Directory File Write

## Context
tags: cve, cve2026, wordpress, w3-total-cache, path-traversal, unauth, intrusive
cwe: CWE-22
provenance: nuclei-templates/http/cves/2026/CVE-2026-18051.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['compare_versions(version, "< 2.10.5")'] cond=or
- dsl part=body values=['status_code == 200', 'contains(to_lower(body), "w3 total cache")'] cond=and
- dsl part=body values=['status_code == 200'] cond=or
- dsl part=body values=['status_code == 200', 'contains_any(body, marker, "search-no-results")'] cond=and

## Embedding
9OwCBA/n8vICAhj1EAP/BQUI+gUZ7Qn+8Q34+O7D8+D/8h3//w/7BAQN+g737QARDggLAvQN+v0XDvf/CgrTDxwX+trxCeUA/hYeDfn/9/fv+wEH+/r8Dw7x+OsWAOj1Fwf4f/P4/eoYCP73+gINBgvYCPcFAvIUBvYm/wUGCgoUIPMJ+w/3/wD/H/D/Cgf/+xfsEQP8ABrz9ukIAf/09/rz/Cr+4gsfAfYF9QHu+vjvHwIH/RHvDP758QgOIu0B6/AFCggICO4x/wAS5ff08AsD+e7xC+b59QkMA/Hy/JgJ+QD64An87QkHCe4H/wL+6u4R+vbv8w0HLQAI8AEUBdcEAfUICADzBwHuEPvs/RD+BwYBEQ4B/wr58xL/BQb4+wXnIOz/FgLjAwPuB/bqFfsKA/wQ/P8XCgDv7uUb+6Px/QcH8Qj08gT6DfcBFAAQBAsBAvU8EvsF8hcJDfLxFPwNFgcH/P36DAwFAfIR/Q0KAgT+CQ4LA9zwAP8KDwXu

## Metadata
- source: marked
- severity: critical
