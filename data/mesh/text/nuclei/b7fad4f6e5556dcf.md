# Slot: b7fad4f6e5556dcf
## Domain
security/nuclei/critical

## Invariant
Ruijie RG-UAC nmc_sync.php - Remote Code Execution

## Context
tags: rg-uac, file-upload, intrusive, ruijie, vuln
cwe: CWE-78
provenance: nuclei-templates/http/vulnerabilities/ruijie/ruijie-nmc-sync-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 == 200 && status_code_2 == 200', "contains(body_2, '{{match_str}}')"] cond=and

## Embedding
5e3s9SP8BQ7u9hMDBv8Z/f0N9wX8/Aj//Bru7ezS+fb7/RMC8/0A8f775wQAAvX6BwwKBesIDvMYDPkC/AzRFwwCDfwK+/II9RkCCwwE9wUF9uvvCPj4EhIPAQAh+usJAgYCf/oM/fIV/P/y7hkEAhjsBgUG9+4V+PsX8xT2/RkVBQkWD/0CBQf2GPfm/Prz9hfsC//xCxH6/PAEDgkH7/3jCTAD0goADPrx/wji//sTAw4I8/gOFP0E8vkdCOH38BEM9Qj2BewtCQj++gPyBPkO/gMDAs0R9RwSDvkD+JD99d3y+Pf0BfYfHe7kAQcO9gIK+vrq+Qz8JQoE7wb8A+T69voSE/4FABPUDvnk8BjwBwH6JAoN/P3/Gg8D/+kV9AABGv8UMP4FEfro4wP39AYR+PABCPUfBgT4/vET95Xv+wHt+Rbn1AnzDvTtCg0T8xH5BAw6EfkD6wgSCe4Z/O8YAgn2CQbmGATv+/HuBgP0/QH9ARII//PxBBD/Dwr9

## Metadata
- source: marked
- severity: critical
