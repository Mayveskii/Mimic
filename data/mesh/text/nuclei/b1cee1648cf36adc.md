# Slot: b1cee1648cf36adc
## Domain
security/nuclei/critical

## Invariant
St. Joe ERP system - SQL Injection

## Context
tags: cve, cve2024, erp, sqli, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-13979.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['CVE-2024-13979'] cond=or
- status part=body values=[200] cond=or

## Embedding
9OLv7RDqDw4CDQYKE/f5+PYCAAEGA/7m5gr/+PvN//P58P/19/cCBwsI9AACAPEJCAQJ//cQC98JAfMG+hjNCv8C+/H3/fX89xcDBQL99wD8Df76+gz5Fi0F//ob+/UCDQDwf+v87fsKAADqCPwA/hPkAfwVD/H3CQUCEAv/EB0EEQUE9AT2Dv78EPX1Af7u9CP0Ce/sDBrwEugaEgf5/O/w6yz+3PYWCPoJAP/+/gr3AwUN/w7wDQIB6AgWAu728gD//QQFCesnBPAT7+v39voG9Bv+C/UN8hILCPgZ/pYM+Pjk+Qj+/AsEH/raEwYW5O3x+Pv57xoDLgMG8hIKBOkf+AEUCAjt/PjjIPwE9BEMAg0EIQ/28AHwAh7z7+sI/w/uH/rwIu4CCQTu+QET8PT5DQILCwwW9fny8/YU7qYQAAT2/AHi4/EFBg4GBhEU6Qv+/Q8qG/r7CBIHCPsGEgwNCfoI7vzkCfz9COoK8BHyDwT+CAQNDPPzBgP4DRjp

## Metadata
- source: marked
- severity: critical
