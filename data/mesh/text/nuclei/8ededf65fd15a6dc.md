# Slot: 8ededf65fd15a6dc
## Domain
security/nuclei/info

## Invariant
D-Link Wireless Router Panel - Detect

## Context
tags: dlink, router, edb, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/d-link-wireless.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/status.php']

## Gate
- word part=body values=['<title>D-LINK SYSTEMS, INC. | WIRELESS ROUTER | HOME</title>', '<title>D-LINK SYSTEMS, INC. | WIRELESS ACCESS POINT | HOME</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
3gEICiH4Agf48BHy9xIBFPoNCgwaFQ3tCCAK4AnSCPP39wn08PQL+fz6BQX0DQsI+/oYAwYICRkSBw0XDCDLIRAV/Oj1CRb//xUOEQ7qDwkDCgfp7O8AAfsA5wfzAtrdF+/1f+EE/ggI7/0A9RAL8gbqC+zzEwD55voi8fL/DCUEJerxCyXuDRz19fL2DQ315wH0CvL8BiD3//IPFfoL/Q77/Sz9z/kL++ztDe/73/vvFAIB/e4FBA4A2+oX/dz77goT8/kD/u4kDf4b3/L8zwLo/woQBfTtAiEADQH64on0BBff7/b//RUVIfbJ7h8Y3vMICgLq+PoHQw0cAwcTCPj5/PYCBfHpDO7aDAsC/wQBFwsKCPkY7//k9AkZ8uMWBeXtEP0FFQwGFvzl/vUAF+0SC+oU+wUcAgP19OYb9pMaJgriCiH49ugECOT7/yQd+doKC/JFFf719Rj6Au7zDeoLGAH09vr5EuEDEPLz/w4FAfL5DhgM/P/m/AIKDhAJ

## Metadata
- source: marked
- severity: info
