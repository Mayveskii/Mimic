# Slot: de4f46fdbbaf2d4c
## Domain
security/nuclei/medium

## Invariant
Open Redirect - Detection

## Context
tags: redirect, generic, vuln
cwe: CWE-601
provenance: nuclei-templates/http/vulnerabilities/generic/open-redirect-generic.yaml

## Actions
- mimic:http_request method=GET paths=['{{RootURL}}/{{redirect}}']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?:\\/\\/|\\/\\/|\\/\\\\\\\\|\\/\\\\)(?:[a-zA-Z0-9\\-_\\.@]*)oast\\.me\\/?(\\/|[^.].*)?$'] cond=or
- status part=body values=[301, 302, 307, 308] cond=or

## Embedding
8uX+BBD6BRn25QcB/xgSAvAg9PkYAfr49BUB7/fHAOr59RII5ucBAAoE+vb5BRMWBQMK+PUIFO4XAAcYGwrLFAX4AvgI+/UB8xcOCAr1D/kHAPHkA/sDByz4+vIY/uUFDv0FePMB7g0nCAL5FwkV8BXc/OsMDPYD6uoG7QAMICr+Ivb69Qf2ERz9BfXoBfvy9hbiD/j8DSnz6vcMD/wOBPr17TgC3hMN9PjoDQf4/Pr7/QoJ+AHvGQ8J7/oWDtzS8uwU/PoD++kuB/cL0/QC6fnx7Ab5CeTp+A0lEOkT8YH0BA/+4vAQC/8aJ+z5EQX46von/+sA8Bz5RhcO2Az4BtH+EP0QFgf9Cg7bCfLp+hwSBgwZFQYF9vnxDQoKCukb8/nlJvH1HwzzDBrr9PUVCgISB90E9/UlAA3x9u4MAJL/Aw/rHifP7e8BD/L++xsf/vjxAQpFAAL4+AUR8Pr6DgMQAw39/QLnBP7/AucBCAoC9vTgDg8T/uzg9Qz4FQbj

## Metadata
- source: marked
- severity: medium
