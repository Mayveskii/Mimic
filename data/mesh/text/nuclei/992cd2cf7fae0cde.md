# Slot: 992cd2cf7fae0cde
## Domain
security/nuclei/critical

## Invariant
Atom.CMS 2.0 - SQL Injection

## Context
tags: cve, cve2022, atom, cms, sqli, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-28033.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(tolower(body), "atomcms")'] cond=or
- dsl part=body values=['duration>=7', 'contains(body, "WHERE id")', 'status_code == 200'] cond=and

## Embedding
3uTs+AvsAvjzBhD9FAD3CPoI9+71ABHr3xMF6vrHCPDu8wL69/gACRkC7g4D+P4ICQkMBQMSDPcOD/0T+gXSF/0S9+j//vj4/hoQBv3zEO33Afr1B//zGRr89+Ie9/MOFfzzf/oO3PoNAffqBAUE/BXhA/QkEP0BEvf+BBUG/hz4Dg4P7P0FBfz4F/bm8+/3Ah3xCuPpByH3FfISCQv9/fvr6DcC4+4MEgn3CfQB9PX8+xAK/xMBIAP86wIX+vID+QoA7f4AA/gzAesU9vv49QTr8BEI/+H8+xIWB+sb8oQQ8+3p9AAA+wcFDv7e9PkO7vQGB//67xIGNgv66xoSC+gM9OoQ9gf48AboHP3/+g8K+CboDAT77QIFBgj08Pf7+QzuIOvvK/v0Ef30CAcM7gsFB/UaEAUZ7fv04vgW/aP/DxT37wjo4ewECPUUAAsY5xD/FQs6KP8OAhQGKeoIEPwRCfkV/PXjEf8P+vAF7RP/BA76+w0BA/j+Aw8FDRvo

## Metadata
- source: marked
- severity: critical
