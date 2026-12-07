# Slot: af88d3dd0e4ca36f
## Domain
security/nuclei/info

## Invariant
Fiori Launchpad Login Panel - Detect

## Context
tags: panel, edb, sap, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/fiorilaunchpad-logon.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/sap/bc/ui5_ui5/ui2/ushell/shells/abap/FioriLaunchpad.html?saml2=disabled']

## Gate
- word part=body values=['<title>Logon</title>', 'fioriLogin'] cond=and
- status part=body values=[200] cond=or

## Embedding
8wgK+xYLBg8E8Ajv/BEKCfEM+gIOAhLk9SYL5//N/P8C8xwF8gD/9/sF8/4M7xUM9QUd+QoO/Q/97fET/w3AIxD5Cu34EwAH9BEKCBUNBwX9Dfj2/P/9Eg8E+wIIAefpEgj8dwEB8/gM/wIPCPoS8Azu9/L9EvP++/gX3/UPCxL6DuD8Bh/5FxL8+gj7Ax/03QHwBPAA/R/v+goHIwEH/wrz+hMB2QIQ7u/xC/r0+O4CAgIN8eD2EAb08gAN+9776wkD8wz5+e0mFPwR9Afz9Afd7x4XAdz4+BYK/AcB4oEE8g/r7wAB/gAUHvrt/AIQ2wbz/gH8BfkJMhQR9fcFB+8XAvgTA/4FCvfXBAATAPv/GBABE/P57APtBQkX8esM8d72HPn7F/8AFPoG9PQMCe8R9O0a/QIe+wAE9PciBJUPFhP3ARHx8Pv6COz1+SUPAP767+o3Agv8/v4XEv71BwP5EwLtAervHOn2Bdv/AggPC/7sBxgLBvrqCP0FEAT7

## Metadata
- source: marked
- severity: info
