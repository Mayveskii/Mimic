# Slot: 95a90cf0be5dbf9e
## Domain
security/nuclei/high

## Invariant
SolarWinds Web Help Desk < 12.8.8 Hotfix 1 (HF1) - Security Control Bypass

## Context
tags: cve, cve2025, solarwinds, webhelpdesk, kev, vkev, passive
cwe: CWE-693
provenance: nuclei-templates/http/cves/2025/CVE-2025-40536.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/helpdesk/WebObjects/Helpdesk.woa']

## Gate
- word part=body values=['Web Help Desk Software', 'SolarWinds WorldWide', '/WebObjects/Helpdesk.woa'] cond=or
- dsl part=body values=["compare_versions(version, '< 12.8.8.2585')"] cond=or

## Embedding
+PYEAhL+Dwf2AwL3Gv0LA/UAAgsE+wPu9g/38/jLEe729Aj59fP1Agr09An6+gr9G/wO/QMZE+sPCP4HCgPDDg0JF98CC+8A4xQRGvf5Au798vj7BAgTGxoF6e4n+fEAIQj5f/j/8QEa/vrtEPIPBxj7Du76BggZ+vcyCQ0M/xwFEAf9BvT+AgECDesDDQjpBw/kCfTrChrq/AUCCQkDDhYC9iwA0AcY8ALr/vLzA/byCfEV9/3uBBHx7//7/tTr9wMB+Pn8COUh/QoW4Qbq9fro9g8BB+QD+xIO9AkH7Y7t9QX1+xPy+/sRD+Ta/QQP6/r5+vj1AAQOKAAm9AEKCvIM/QYW+fcNAPHkCfP/ERj8/Qb6EBH58Q/6+AT3+vUHAgT8K+zoK/v4CRj0AAEADPsAAf0O9v8b+fgI9PwZBqf9BwPp8xXr2v3uEfADBgoTBAkE/wM5EPX76v0LCvL1HAQI9wzzFPD3FAT1+fIH+Qjm/wH/CwYMC971DgT4Fw8J

## Metadata
- source: marked
- severity: high
