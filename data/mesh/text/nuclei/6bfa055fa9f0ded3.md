# Slot: 6bfa055fa9f0ded3
## Domain
security/nuclei/medium

## Invariant
NETGEAR Routers - Serial Number Disclosure

## Context
tags: edb, netgear, exposure, iot, router, vuln
cwe: CWE-200
provenance: nuclei-templates/http/vulnerabilities/other/netgear-router-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/rootDesc.xml']

## Gate
- status part=body values=[200, 501] cond=or
- word part=body values=['<serialNumber>', '<deviceType>', '<modelNumber>'] cond=and
- word part=header values=['text/xml'] cond=or

## Embedding
+OvzByDoAwrpAAvw8AMOH/n6EAArBhLp/BL+A/fTAPEGCP3z8foF/v77/gz6CA76DPQYBfkPAPMgBwwM/QvNHPwW/Ov1/hPz6x0PExL4BwT8EP/s+u8LARX07wEX9/PoFPDufOkE+hgc9gD48Acd+g37Hf0N/wr89wsYCfP7EA4KEv/3DAL4AA8CC/gH8Abx+B/0DwDtAx3p7/IHHgH89QLt+CsKyPMOCuHpDPwC9P8DBusN7OMEEf0LzwUL/ev91R8JBQH//+UpBgQT2A3x1AT09wL7DOH5+x8cBPL944H8BgLo5AT3BAsaEurH7BIQ6/MZ//b1/goKPwkH7BENDf7+7PAYA/n4DfHZEfv9EQoGBDIRCCH2+Pj+DBoaAO4ZAeP1FALzM/zyCQTo9wUCCfkVCAIV9gwfC/787+gM7I/7FwX3/wfv8vX8Bfj+DCD/6+4MA/VDJ/X68DMI/O7wCwD//QHtBPTtEOT6Fuv2+xP6DgP+ARAH/+zU/f8W/Qn8

## Metadata
- source: marked
- severity: medium
