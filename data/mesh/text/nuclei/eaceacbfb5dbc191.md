# Slot: eaceacbfb5dbc191
## Domain
security/nuclei/medium

## Invariant
Cisco RV110W RV130W RV215W Router - Information leakage

## Context
tags: cve, cve2019, cisco, router, iot, vuln
cwe: CWE-425, CWE-285
provenance: nuclei-templates/http/cves/2019/CVE-2019-1898.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/_syslog.txt']

## Gate
- dsl part=body values=['status_code == 200', 'contains(to_lower(body), "ethernet") && contains(to_lower(body), "connection")', 'contains(header, "application/octet-stream")'] cond=and

## Embedding
/+oRARrpBB38FxTvCfoPA/T6GP4kAwj3/AML8PnMAP71EhT49/oJ//wEAQb3+xj6H/AQ+f4LEPE0FQkNBRe7Df0J79ru9vL99Af9FwAGBwACCP/+B/MEEhvr4OkTDN8EH+Dxf+kBBAM0+Qfo7AANBxn0GwMHB+8K9/glEQH8Ehf5G/oDGwgKBAf5F+79BPvj/SroDATqAiD87uj+/hMJCwbz/jP4wukP9/Ht/RLn8w0CDuoL1fj1Dwke8AcbDuj25QIG/+wAAN4fCgQVxPvyzwERCvQC9fDz6h4LCPIL54Ls/gH8/Ab9+w8SJPLO9xAm6OEiBPsB6gYPMecC5gcCDfUR8PIWAQPsCvLlDffyCvYLDBQPEC74Bfn3/g4OCeoYEPDuIfznJP4BAfvq7PL7FPcZCvEZ6gEYBgTvCuQT75D6AxMD+Qru4A/1GfX2CSIk3/8Q/fMzF+r97hL+9uftHAcgAg/mD/j9CfwGDu0I6CD1AfDuByYX/972+g3v9xHx

## Metadata
- source: marked
- severity: medium
