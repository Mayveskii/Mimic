# Slot: a830fb6edf5eec7d
## Domain
security/nuclei/info

## Invariant
Icinga Web 2 Login Panel - Detect

## Context
tags: panel, icinga, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/icinga-web-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/authentication/login']

## Gate
- word part=body values=['<title>Icinga Web 2 Login</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6AL8BBsDEAH27hHq/hoNCuUR+gMHBRfpAiL66grR/PDx+wz09/8O+xEB9AYM8RIE/P8c+g8Z9w4I/v8J+RvMHvgC8vb7Fwn04REPCxf1Bfz+A/71AwoEChXpCvr7/fDvDQf1fwIRBwAH9fX8AvIDBQ/uAOsCCg0C+Owp7gUNEg/6APn2CyUJFCf9+gcF/g/d5w/yCO3mAyP29QICIQkVAgj3BDISzgEG/e/3FOv29/XtChEMAejzGvr65v0G+uj08hoPBAfy7NgsCfYE9P4H6grs9RIFAuL5AxseCf4C1Ib6Ag7r4QT4BAsKKvfl7AEU6v4GAv70BgoSMBQK+fYCDvUWAvEb8+YDB/HVEgIH/gnzDhcDF/cF7QDuAAYE+vIE7+zyDucIGfr2+/7v6f0I/+0WCOwm+AEQCQwE5O4N/5sZCyDy7gjx8vACEf8I7CQMAfMI//dEFgz2/gILAffmC/UABfzn9u/ZGOr5/uz9CQIMBvPzEBERA+/wC/oVFAL7

## Metadata
- source: marked
- severity: info
