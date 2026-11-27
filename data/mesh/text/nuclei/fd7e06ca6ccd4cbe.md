# Slot: fd7e06ca6ccd4cbe
## Domain
security/nuclei/high

## Invariant
Metersphere - Arbitrary File Read

## Context
tags: cve, cve2023, metersphere, lfi, vkev, vuln
cwe: CWE-862
provenance: nuclei-templates/http/cves/2023/CVE-2023-25573.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['/etc/passwd'] cond=or
- word part=header values=['filename="{{str}}.zip"', 'application/octet-stream'] cond=and
- status part=body values=[200] cond=or

## Embedding
AO/9+yHg7f/xBBXpE/sE9gMD9/wh/BH08gkF9QG8Gez5/f4E/fUICwQD6v726wAEBA0NAgUhCvUV9wQC+QfLDxQA9+ztCO8K9RYRCfjy6gLnC/T3Aw4IGhn49fYVEvz+FQcJf+r36wcTAPHwCfITBf3gDO8HDPoA9gQQ8wwDGRABFPkH5AgFCwz0DQD7D/f0DhDvDA/xFBrzBQcFG/PvDwwF/C7+3vMNB+oBAgv5/P36/PYQ5/v/Cf8G6wMPAfEEAP8P9/IG+90qCgAO4vr77vz9AOr+/tH++AkN+vDq35L9+PkD8P4F9QYODOnj+AAD7fAHBgDUAxEDNAIL5woKGO4T+vsqBAf2DQvuCfsFAxH2+fr9+RH57QUF9gkBCPEcBQ7yHv0HGfD9Cw35DQQCCgz4A/oX6P8P//z7/vsOApoGFxb29wfu5AP4AvLuARkiBhrpB/RJAOoX8AcOBgIFDwX9EhMM/+/+CAL9/+8I5gD2C/zyBRQMCeULART6F/ji

## Metadata
- source: marked
- severity: high
