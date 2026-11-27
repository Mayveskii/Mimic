# Slot: e164eb63fcee7eda
## Domain
security/nuclei/info

## Invariant
BEdita Login Panel - Detect

## Context
tags: panel, bedita, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/bedita-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=body values=['BEdita(.*)</a><br>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6QUA/yEGDv/69AH4AR8SBfQQ/vYKAw/5Axf06gbO/f7u8xcK/QAV/A4G/voDAB0I/AseAgISAQwSAfwN/RrIGgX4++/0DAP89BQRBAnnAgH2EwD2+PTyFf35Avb2C+3pDAcCf/sSAvwYAO/6/fYKCP7fA+8DDf//7+se7PgOCxYBCPEFAR4PFib18Pn3+xPo6f3zDP/0CSvv/gkGEvsSDAz0/ycN2wMLAujwE+r56fX8CAkN8uvkEQP/6fkM+uX58A4G8QP19vQmEwQS7gUD6A3s/RMQCuQHARkdCAft3Yj//APs5fb1+/0NJwDm7QoX6fvmBfXyAgQONREHAfcL/vEWAekT+eX+BfTUDQQEBAz9EQ0HG/365wL2AQkJ9ecE+OXtIP0JFP32Bv779voE/+gSBOoo/fkeEAb96O0ZDJgSBhvy7xT29+kADvgK7igVAfsE//g9EQj7+fkHDPbzC/gGFvnt+PTlFOf/B97/Af39CPjvDxASBP/0APUKEwLl

## Metadata
- source: marked
- severity: info
