# Slot: 8edf7cf2affaebbc
## Domain
security/nuclei/critical

## Invariant
Nginx UI < 2.3.3 - Information Disclosure

## Context
tags: cve, cve2026, nginx-ui, unauth, exposure, vkev
cwe: CWE-306
provenance: nuclei-templates/http/cves/2026/CVE-2026-27944.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/backup']

## Gate
- word part=header values=['X-Backup-Security', 'application/zip'] cond=and
- word part=header values=['attachment; filename='] cond=or
- status part=body values=[200] cond=or

## Embedding
9Ob9By7sDfPs//v4GAcCDPr5Cfwc/BH48xbr+AjPAPQC+gP/8PYH/gAP7PQB8gL3C/0R9AEbC/QP+OgUCxTRGxIV9+X68fv58xQLBAoAA+wEEAMD/fkTFxr2APMc+fsGEgTpf+f/3/ki//3l9v8PCwPwDPoH8QX6D/Ma/AMIEQ3iGgMFDAb/Dv78Awb6CQHsASfoFgXsCR3UBurwBAH5DQfj+DEJzfwZDfHq+wHxAPwABgAR9OvwEvkP7AkHCtj56gMDAQDpAOQw/gYB0gH33gsE7xEADO7//BMQCvf9744U+/nz8wsIAA0HJ/Tq+fQd6/8K8Pf36goONAL2+BEQAN0NEeke9gP8/QXfF+wKCQD+CRYIHAzz9AMB+Bf0+fMHCf/3KPL8Lfr9Cf3z/PcW9fAKEf0U9/sV9wf67uAJ7ZPnDw4A9xns3w34B/76CiIi9fkO+Qo8D+kF5RsLCPL1EQwHDP37BffpAQQR9PEMAgn8+fnyFiANCfEACAcDCQ7v

## Metadata
- source: marked
- severity: critical
