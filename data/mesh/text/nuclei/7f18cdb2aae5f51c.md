# Slot: 7f18cdb2aae5f51c
## Domain
security/nuclei/critical

## Invariant
SharePoint Webshell - ToolShell

## Context
tags: sharepoint, webshell, implant, aspx, backdoor, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/backdoor/sharepoint-toolshell-backdoor.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/_layouts/15/spinstall0.aspx']

## Gate
- dsl part=body values=['len(body) <= 160', 'status_code == 200', 'contains(to_lower(header), "microsoftsharepointteamservices")', 'contains_all(to_lower(body), "hmacsha256", "framework20sp1", "auto")'] cond=and

## Embedding
7uX/9Qn0/P3z8RX8DgT+EOIX8PkMBQ7s/QL08/PPCO/5DxIG+/X5EgoJ9hIE8fsBCQoPBeoXBewQHBQJCgvPDBr/9O749P7/AiEGEfb2Ef3w9fX99fAFCigQ/Poj+uL6BP3sf+sHAPwN9fzoCAYKCfvnC+IF//vyAPMkAAEWDx4LEgMRA/4EEwDnFvP28gP+Dh8CBfPv+CH1/wEQ//v9AgLq8y8Yy/cE9e74+f356PbuAgYT+ub0CfUB6vkWDe346wASBwYFAvsgD/f/7fj05xPy7woIEt7mBxAWFPob34787/rkAfQA9wU0JPrkCPog+eoKB9zv+f0QJRYV7gcDCej7CQ4REfTv9QHcFOcGAiAQFBALGgcGEPUFBxb/B/EP8vftHd7vJwcBAhT17gkABQsK+QMO5wkb+gz99/MLAZ33Jhb1+hnb6u/3FPwACf8RAwP79PU5CAb6+hQUFwkK/wT99f4BBvj1C+r7DuIN8Bzy+/n9AfsFEPHm/wj9BwL7

## Metadata
- source: marked
- severity: critical
