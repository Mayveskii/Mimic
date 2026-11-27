# Slot: ea83d2d4f9ba6ded
## Domain
security/nuclei/critical

## Invariant
SPIP Porte Plume Plugin - Remote Code Execution

## Context
tags: cve, cve2024, spip, rce, vkev, vuln
cwe: CWE-284
provenance: nuclei-templates/http/cves/2024/CVE-2024-7954.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:'] cond=or
- word part=header values=['Composed-By: SPIP'] cond=or
- status part=body values=[200] cond=or

## Embedding
9+v/6Rv5EBr6BwL+HAELAvANEPsRAg3g5Rf17AHHCPf7B/8I8vD7AwHz5voG/xH3EQQR//wBAdoPBfjz9A7BEv8K9ej/9wIC7wsKEvoE9vkN9gr/+gcGHSAFAe4Y++cDI+Xzf/QB3f8X9PL2BfoNCh/z7un4A/kGBPkTABoJGSMAEhYVBAEI/fsCBuH7GQX7AR3pEPnl9RzrC+kQCxv0E//l+yr8zQH9DPLo8fnw9/4HFf4R6/8JB/bp9gQJCtPv+BoKBAgACfUfBvsE6gLw+QP39BQY9u4I5BAZBPf7+IgCDwHz/QQF+/cgDvbxB/kh7PEW7PXt+xEIKgYL9AkQHtoMBR4cAQ7zCgjhEef9/RIJBgMGDhv58v3rCw35BewGFw7xK/H2LfsF+v7lFAsADQMG/fsODwQf/O7/9eoU+YzyCgfx6xje1P30BfIMAg8n9AXe+Qo2C/Xu+xn3EOb4BAEDEQAECPjvBBXy/un4BAby8/j38R0ZBOHyKgbxGhEG

## Metadata
- source: marked
- severity: critical
