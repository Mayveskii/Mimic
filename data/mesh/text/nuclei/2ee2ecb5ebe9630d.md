# Slot: 2ee2ecb5ebe9630d
## Domain
security/nuclei/info

## Invariant
Eset Protect Login Panel - Detect

## Context
tags: login, eset, panel, detect, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/eset-protect-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/era/webconsole/']

## Gate
- word part=body values=['ESET PROTECT', 'window.eset'] cond=or
- status part=body values=[200] cond=or

## Embedding
4w8FASD/Ewz+7fn0ASMRDugJ+gAWBA7m/R3+7vvWAvXl9QgC7v8A+gwK9fgBCSIE+fowBQgW/gIG9f4T+hfFJQUJ+vcADP8D8RgdDxXqCAD/E/7zBfUDBBDy9vz2/O7fEgPyf/cR+wQG9/v5+vAIEA3hAuwHBf4B9vEe5wMQDxkIDO3/BSEEGhH++PgCBBPd7f3p/PHtASv1/vwEEvkG+RTv+i0P2QQD/unyDPr75PPwCfsR+eLsEwIG7PIV/Nf86gYE+wTw7fYqEAQb5gH66A3m7g0LCN//BSElAvr25IL8CA/55fn1/PkMKfzd9AQV3gf7B/ju9wcUOw0NAQEDD/AYBuEi9ev8/PLWGfkQCg78EQ8JEgEH6AXrAxIa8fER7N/6E+b2FAb1AgP1/fUK/vIQAfQo/RAXBAf67ucSCZIaHh3w/Q7w7usGCPYC8CUS9/MQ+PpGDQkGBw0HAfrsCPMAEALmAO/0DvT6CNz/AAL9AgX2BhAVA/7oB/kLDwv0

## Metadata
- source: marked
- severity: info
