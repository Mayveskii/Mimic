# Slot: d682feec2c78a5eb
## Domain
security/nuclei/critical

## Invariant
DataEase < 2.10.4 - Authentication Bypass via Whitelist Path Traversal

## Context
tags: cve, cve2024, dataease, auth-bypass, traversal
cwe: CWE-289
provenance: nuclei-templates/http/cves/2024/CVE-2024-56511.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")', 'contains_all(body, "\\"code\\":0", "mysql", "sqlServer", "oracle")'] cond=and

## Embedding
8+kBBwz+8gP2BxIEFvwRA+8K/hESCgnn9yEC8/3CAO35ABT5+Pz/ABX78/r6BP4NB/X+BvYYB/sUEQMJHAPXFgn9Ae/+Afn18BAKFP30CQD6BAMGBgr4EhEG/vAeDur1CPnvf/wG6PsF9/7rA+wP+SjqBALwFOoS+fUcCQkDHxr9FQT98/r8AgUIEPsACf34Aw3vDf7mDCbk/egVCQfrDAP2/C4E2w0J+QPq8gDs9//2A+8I8fjlBwn/5xUO/ujx9/P6AAf4AvEkEQMZ5wH+7vrz+PX+Aff++AEMAfoH95DyAwn28gn++AUNG9sD9f8O/P0KAukA9AoROAcOAAQTA9j++fgDDfr8CwHeC/UCDB8KAwERGwjuDAgCAADt8QMABQX5FuECIv72+BXr+ff28gvyAfv+Cf8V+PH3/PEPAKb3Cfz99xPm3/X4C/0MBAgQBPsEBv41D/YK/gkUCPLwIf0PBw4LC+zz+f//A/MO/xj9CPPx+AgT/vDtCP/3/wz+

## Metadata
- source: marked
- severity: critical
