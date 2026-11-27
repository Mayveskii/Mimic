# Slot: 07e5b64cb84fefbf
## Domain
security/nuclei/info

## Invariant
Xerox Fuji/VersaLink Login - Panel

## Context
tags: panel, xerox, discovery, login
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/xerox-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/home/index.html#hashHome']

## Gate
- word part=body values=['/XUX-nwave/', 'xuxInitialize'] cond=and
- status part=body values=[200] cond=or

## Embedding
8gsC/QgH/Qv9BP3wGx4U/fMH+/0C/Q/sDiID8hHU8v8E8xUH7PsM+xMP/QIOAAUEBQEaAQ0L8CMH7vEE9x3FGhgN8+4EB/3o9QgSGRDt//4ECOv7DwsHBQT9+PIM89/bHg36f/kPBPwQ+PwC+PUMBBjt9vHrDQv+6vIhAfQPCQzxAPYIDxYJERzwAQAH/hbu5xH7+Pf6DSL1/AD4FPz6BQ32/x8M0Q4g7uzy+fTx+Pf9CAgC9+niEgQB8vYS/+P58BQL8fn4890kEv4M9fj//Abt8hYVEN4ICw0NCQfw2Y8A9Rjw4PUBBgoYHfvU9QUi7gbwAPry8AcKMBD68fQA+uwTBgkOA/D++vneFAEB/RH7CwvrF/oG9/vvBAAK8ukJ/enpB/cJEwgJ/QD+9u7+Ae8WB/gXD/QcDPwJ+uYN9qINEBPz+hjl9e8FCgIHAx0X7AX77PgsCQf17wEbDwLtB/EPCA7qB/vjD+j/DuX7Avfz9wH1FwcNAPX4AxAWEAP5

## Metadata
- source: marked
- severity: info
