# Slot: 7bec4e2ce4930dfe
## Domain
security/nuclei/high

## Invariant
Owncast - Default Credentials

## Context
tags: default-login, owncast, streaming, admin, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/owncast-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "versionNumber", "online")', 'contains(content_type, "application/json")'] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "instanceDetails", "ffmpegPath")', 'contains(content_type, "application/json")'] cond=and

## Embedding
+e4D2CH6Av/68/zyBRUVBPogE/AG+AfgAvEH/fvIAeP69fzv8/X6FBv+7f0HAhoSBhUXDvUcB+kXAfr76g65GwoTAAXhAf3++g4NFggEBRfoDfXvDA0Q+gr38fIMDPH9Fv7qfwgP+wUc/+/pCwcTCQvoCub4FQT8EvgW8AYDCB78HO8N8gsDEQzjBwr5Auf98AX4Bv8J9x3dAwP/Dv7/+vvnAxsR0/gU//LXAgPs7uoLDPUY/OvtBPcB7/oKEucA4OwP/xAFBfANJvoC5wzt6hT74QEICcX98f8dCPr/4IsI9PX24v8S+hMZFPnc/QsGCe0YDvEa6g4ZKwoT7wECFM4SDfoVDOruBfvfFvDpBPP4BA7qEvz5Ae//KhQY8doD5ffvG+nzExD7/Q4B9Bb89dwTBgU/9Q8ZEAII9O0iApcHEwfx+BLm2/sbDf4RBR4fDvcA+/8p/gf38CMQAP3yIQwL/fvoBvbjAfP7AugXBAz9D/0KGhIOGvX48AMEEPP3

## Metadata
- source: marked
- severity: high
