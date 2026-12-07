# Slot: ec9ddade4b304d23
## Domain
security/nuclei/medium

## Invariant
QNAP QTS and QuTS Hero - OS Command Injection

## Context
tags: cve, cve2023, qnap, qts, quts, rce, intrusive, vkev, vuln
cwe: CWE-77
provenance: nuclei-templates/http/cves/2023/CVE-2023-47218.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body_1, "code\\": 200", "full_path_filename success")', 'contains_all(body_2, "uid=", "gid=")', 'status_code == 200'] cond=and

## Embedding
4+vr+xbsDg3xCBbxG/ckDQDwAQEMDhDm7wcG8wTOC/vo9PIK5f8GDyUJ6wT+6fXuDQoYAgIa/uYN9gAG+gzREhINAvrwCOsMARUK+QP/CfL1CPH2Af8CDw4J9ukoCOkDHfDuf/T71e0qCfLX+xUBCRfk//QCIAT3Ae0X/A4CBRnrDPkUAwD8/w7tFfn4/gfg+RXuCwPuCR3rHwYGEwj8AgDp6iT71/cJE/n28w0E8PfzDvoR7/7xCBQL8AAF7f766wMRA/oCCeQk/v8T29/p6/z89AwK898G9hoOD+gI9ob6AwTy9gn3CQYKB+7a/AUR5v4J6fbt8wQUOgH+CBILBuEiGfQlCAzrCvjeHfTwAg39AiLnA/z+9QD6Bxj67e8P+xH7MfT2KwvuDwX3/vj9+QIABP0E+w8m9v77+f0T/qD+J//77wrd5Qj4Gv8I9BYd5w719v0/Cf/4/hcFAQDwGgQJEA0L8wbsAPb6AukH8AoCCQf2/xQCCvT4DAr+Fhv+

## Metadata
- source: marked
- severity: medium
