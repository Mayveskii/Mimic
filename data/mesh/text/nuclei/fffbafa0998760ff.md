# Slot: fffbafa0998760ff
## Domain
security/nuclei/critical

## Invariant
Microsoft Azure Cloud Metadata Service Check

## Context
tags: exposure, config, azure, microsoft, proxy, misconfig, metadata, vuln
cwe: CWE-441
provenance: nuclei-templates/http/misconfiguration/proxy/metadata-azure.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['osType', 'ipAddress'] cond=and

## Embedding
+OXy/CX/A/3fAw7qGf8NJQgK+PEVDvf26xgC7/7W8+DuCg0B++Ty/Rf96w7yAQIV9QsM9e0QBwUaCQQJBRnPFAgGB+34+v3z7DckGAj3BAr8CvwP9foDDhf99voM/eb4C+7xf/oE7g8V6fH5Gv0X/hft8e0RFQP+CwAf+PsFERj+EAT4+/Ud+xHrEAADBeX39iTsGPf4/SfrDP73GRn6Ag736Tv91f7/9Pj5Bwj7Auf3F/wA9/AAIBLsAP8N++ny+Ab88goLBOIuF+366wbp9xD8+gnsBfQQBRcWDv7o5Yf25BTu9fgX+gwhIPLbEvcI6O0PBfPq9xH8QP379RH6F+QOBPYK++kFDuzaJPfvDQTp/xTrFfn76u8HBx4QC+YN4frtCucBHPr6Axnz+fgHBvsJ9A8Z9xEm7P7z6Owk8J8PIRbb6Bzt8PkMFuzrBR0J/Or09fNBDfoI+xsKAAQDAhD0+QYA/gL7EPr+++MV+Ab1AgEDDBEI+dn28gn6CPsL

## Metadata
- source: marked
- severity: critical
