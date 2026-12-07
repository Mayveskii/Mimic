# Slot: fc6bc192c1acb6b8
## Domain
security/nuclei/critical

## Invariant
Pega - Remote Code Execution (Apache Log4j)

## Context
tags: cve, cve2021, rce, jndi, log4j, pega, oast, kev, vuln
cwe: CWE-77
provenance: nuclei-templates/http/vulnerabilities/other/pega-log4j-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- regex part=interactsh_request values=['\\d{6}\\.([a-zA-Z0-9\\.\\-]+)\\.([a-z0-9]+)\\.([a-z0-9]+)\\.([a-z0-9]+)\\.\\w+'] cond=or

## Embedding
//b09SP//hj5+/4DAgAUA/APAgAR/BDlAhDx8vbK9vYJ/gAZ9Pn+/QsA4wT39vgMCgUHAPP3C+QMF/YIAxLPGvz7BfnzEPIN/w72DvcB+/zk9//8ABb9GikaCQgZ/N7/GAMDe+z/8v8U/+/rHggKBg3z+9ohC/IECfYO8h8RBx0KAw4OB/8BCxT6AfP4/fr9/Q73/PPtBxn1C/gCCxIA9fvuAi/92gYECfYD/wHb+gMOIQUQ7uL+EwH76AH++d3m7gwT+gL2AfcpLf0K6voI9fAL7RcZ/MMI8h0FBPb//4H+/vLo/P369/QcDejP/AwQ++kE/PH8CwUfLgIf5wYPBNgLCPseDPgA+/7fCeT87xr9C/4FGhLwAAT6DA/29PUW6xUDGd//O//7Ev/n/AgHCvYL9fUTBPwV7fUG9+sQAprxDP/0Ag3V3wwGC/QDDR0d5wjv/hAmBAoK7h8K//IBFwMP9PoBDPb5DP/3BPv17wLjCfb9+RMWD/rs/f/sDw3q

## Metadata
- source: marked
- severity: critical
