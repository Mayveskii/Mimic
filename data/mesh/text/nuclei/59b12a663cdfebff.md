# Slot: 59b12a663cdfebff
## Domain
security/nuclei/critical

## Invariant
Lucee Admin - Remote Code Execution

## Context
tags: cve2021, cve, rce, lucee, adobe, vkev, vuln
cwe: CWE-862
provenance: nuclei-templates/http/cves/2021/CVE-2021-21307.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['uid=', 'gid=', 'groups='] cond=and
- status part=body values=[200] cond=or

## Embedding
9OL09yrv/RjvDRD8FgARAPkO9/sSDAfu6xH/6PPI9PUHAgwCAPn1AhEC4f3+/wkHAgsN+vcIA+wV/u0S+QDHFfgW9+v69/T99xEQCQAEAeri9PsCBAgEIiX//PAb8+EBHgr8f+7+4vUdBfLsCQAHDRLoCPYDBvTqD/kL7BMVExr/Bg0UBw8BDAbzIvvw/vv58xTzFProEC/uEvYGFh0H8wTz+jr32PMDBvf88AXvA/oEAvMk7PUQEPcIAvb/CNb/8RkWGPrrAuUuFv/96u3w9QoE+REP+c0A6yQcD+sU7osA/ev26gDx8gIaGO7L9fse9e8IDOcF9g8cL/gU4woDDdML+AMYBwP7CgDgEusE9Q74Awz/DAIH+f33EhH69fgpBAXyHdv/L/n+BQ3wBg4E9/EK+/QLAfoT+fMH7AME/JwFDPn+AxTa1/4D//z3BxQk8hXr5wY7D/738RETAvUNEvYHBvsJEvrxDAHlAesE/v35BgTo/xYUCu3oDhT6FQ37

## Metadata
- source: marked
- severity: critical
