# Slot: 3a1c68e85b5feddd
## Domain
security/nuclei/critical

## Invariant
Aimhubio Aim Server 3.19.3 - Arbitrary File Overwrite

## Context
tags: cve, cve2024, aim, aimhubio, file-write, vkev, vuln
cwe: CWE-29
provenance: nuclei-templates/http/cves/2024/CVE-2024-6396.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_1 values=['{"handler":"my_resource"}'] cond=or
- word part=body_3 values=['{{filename}}.txt'] cond=or
- word part=header_3 values=['text/plain'] cond=or

## Embedding
7vb87xnl8uz7DhbmE/0BDAACBQEL+Rf97BAH8fK9A/D4/fwB+/MEDA0b+QH38P4BAgT09PIG/vYTCPgBDQ3bDQQJAOP+B+XyBBQa+P74Dfr59gsCBPUBDgv+9ugz8uoFGgvsf+Lr7gYKAvj4EvcE+QTqDQIPAff7CPsS9AMADx8FEgcM/v0QDfLsHPj6A/T/DyT6FQf09RXuF+8RAfzs9/XwARr56v0XBgT49RH5/fYBBfwD/Pz+C/728AgICO0I/fEZB/wKBeA1FPcF7Pv6+f717gTtENAC7A0JCfv5A5j89P4DAPkV9w4fF/jl9gUN9/YMCvvsAx72LA4VABIRCNkS/wkiDAgEAQDjAgvz9v4BFQf/CAUI3/39/yL9DvkMCAz5FQMEJO0B///sDP32Bv/+9AAK9/wZBgvn7PkJ6pb2+RQO+/Xo5Rb4Avb3CAQIByTu/PlBD/P/8g8IBwUCAQ8RBv0CBfPu+PoDCO32AhL0/v7qBBcD/ur7DhP1DAjt

## Metadata
- source: marked
- severity: critical
