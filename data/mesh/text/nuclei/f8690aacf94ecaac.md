# Slot: f8690aacf94ecaac
## Domain
security/nuclei/critical

## Invariant
VMware vRealize Operations Tenant - JNDI Remote Code Execution (Apache Log4j)

## Context
tags: cve, cve2021, oast, rce, log4j, vmware, vrealize, kev, vuln
cwe: CWE-77
provenance: nuclei-templates/http/vulnerabilities/vmware/vrealize-operations-log4j-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- regex part=interactsh_request values=['\\d{6}\\.([a-zA-Z0-9\\.\\-]+)\\.([a-z0-9]+)\\.([a-z0-9]+)\\.([a-z0-9]+)\\.\\w+'] cond=or

## Embedding
BfEM9hP4BSHu/v4KCQkX/PUP/AUT/w/n9RT6AQDKAvQS+wsU+gn7CQoF7vkA6vsHAgIP6/sKGOgHEfYEBwfTD+zsFNvxBvUM8wMCFfgG/QHq5gH2/hLyEysR+QYC+94FDPn8f/r2/PoN//DvGAP1Chb4Av4WDvH//QQWChoFGB4B9fcJAfYECATz+P/yDfj5Bx/2BfnyCCHy/O75DQsA8wfz/UH83P4OC/b1/vnv9/r7Hf0G7On2Agn87v389ezq5gkXAvzrAussJwQJ4/cA7+0G8P4DAtwP8iQHB/EQ/of8Aejt/QzzAOcYB/PtEwId/tv5BPb7BQwcLPYeBAoG+80GBgUXBwb5BPPXFPT2Bgv5BxIHCw7y/PYDDBD2AO8Q5h/6H9vsKPD5B//jBRML/Pf9//YL+AQR8PcDAesR+6HuEAv5AQbi7gf+BfYGFSAf6gvs/gMxCu4N/SQM/ff7GxYH9gUIA/z0DQkAC/kI+Qny9fL8DRUNB+32B/7xE/7z

## Metadata
- source: marked
- severity: critical
