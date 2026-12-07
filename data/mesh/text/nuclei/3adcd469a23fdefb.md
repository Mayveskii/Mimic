# Slot: 3adcd469a23fdefb
## Domain
security/nuclei/info

## Invariant
Microsoft Active Directory Certificate Services Panel - Detect

## Context
tags: microsoft, ad, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/ms-adcs-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- status part=body values=[302, 301] cond=or
- dsl part=body values=["contains(tolower(header), '/certsrv')"] cond=or

## Embedding
8QgJBRj4AxD89RP1BwoFDQkZAAALD/bu9h3v6vjd+O3/BR7q8QQB+vv7+gP0/BMW/wQYCvoZ+Pv9+vUSBAHMIgIDDuzk+wL46RoSBw7xBvj5Bvj94fkIBx/39vv09eHl/vn4f/EO8vMABvX+AQUBAgTp9fX7DQL79+sf8QAOGB0PG/jyERcNCxz8CQAADxH08g7vD+wKBSv0EfEBJPb8AQnq/U0E0BEDAvT/CwP57PT7EQr4BPP5Fgv75vMI+d727PgK/QP0/u8sBPEQ9fT33Aj++hMBEOUH/R8HB/MJ8JAB+w/x9AMF8AUfJQ3l+Af+0wYCCwX1AxIFLgAJ/P36DfD4AfEF9vz09fHqC/wMCAf3CgYJGPcG9/P+AxER9/gP/N/yEO3/DQnhAQPz7PwAAvUR+gkW/AkIAQEE7foa9JoSHBTR8hn67fALFvX89BYZ/PEO//pEDwsGBwsM/gT/AAUGE/X9//74CujvCe4GBggDBu7zBgYG8fr0/P4BDAYD

## Metadata
- source: marked
- severity: info
