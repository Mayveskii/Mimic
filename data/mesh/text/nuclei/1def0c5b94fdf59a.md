# Slot: 1def0c5b94fdf59a
## Domain
security/nuclei/medium

## Invariant
EyouCMS 1.5.4 Open Redirect

## Context
tags: cve2021, cve, redirect, eyoucms, cms, vuln
cwe: CWE-601
provenance: nuclei-templates/http/cves/2021/CVE-2021-39501.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/index.php?m=user&c=Users&a=logout&referurl=https://interact.sh']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?://|//)?(?:[a-zA-Z0-9\\-_]*\\.)?interact\\.sh(?:\\s*?)$'] cond=or

## Embedding
6ucD/RD45xn2AgT7/gMACfUZ+v8JCAHu7gwC6fbOEO3vBAsH8uwACBQI+PoK/RANDQYa+vkHC/8X+PMbE/bFEPr+Eu32A+b+6xoGCA36DOf7EPfwEQjzDxf29N4bAOMEIPoCf+oL5/scAAH4FxQM9RjlBOgQC/wA/vUN8goBDyP7EvYC8AcECA4EEPbtD/Ht/w3lAfD6BCYC/fMBEAQHEAvv6zYF1wkSBP/8AQPvCv0HCv8S9gX0EvoM+PwPB+Xh/wER8/b1Be80Cfgg1f4I6vf18fwS9eD7/RcfBege9IL6+AH17Q4HFP8ZDPTk/vsQ7f4TA/H9+xYAOAb+4QkDCM4GD/MPCgL6/QTgBvXu/xsG8w79DRL+9wD2+QoC++UO/BDqL+/0IfP3CRDnC/QP/PIRCfMF+f4U9fnq7vYKA6cL+hH1CQvh6foBBfP98hcc8wz9DBA2CPoI7xcN8wf+FAgTAfz+FQPqA/4EB+8N/hXx/PzmEBAWAurq9BD4FA7o

## Metadata
- source: marked
- severity: medium
