# Slot: af1dac94e3c2cd06
## Domain
security/nuclei/critical

## Invariant
Import XML & RSS Feeds WordPress Plugin <= 2.0.1 Server-Side Request Forgery

## Context
tags: cve, cve2020, wordpress, wp-plugin, ssrf, mooveagency, vuln
cwe: CWE-918
provenance: nuclei-templates/http/cves/2020/CVE-2020-24148.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Import XML feed'] cond=or
- word part=interactsh_protocol values=['http'] cond=or

## Embedding
9u305BzvAAH0BgsJCwwF8/gGAgAYAgrv6v0CA/nQDeb19hn/B+3+Cwf38P718AUODAUFAQ8cHf8rF/oM/vXLEwUU7+/7+vACAQkHHv31/fz7CwnzBP//FCz77coa9vL8EvTlf/QG+vMb/unqDf8CAwfZ9fv4DP4H//gjDgcJBhYXJvcK/QcP/v8GHPPrCOvw7x7uFP7o8yHt/u4SC/7+8g7zAzQBygAQAv0B/vjw/AD+FRAG+AbuFf78+gITGfLz5voRDvcKDuEW9fcM7gQF/P759gwM/egD6CAQCdns+YjrBgDv6Qr88hoZHPflDf0b7woB9fr08RMIMhD36AASCMwJ+v0K/xAABgXkE/L69AwhBfgJFRfn+vTv8QPy/eAO9w7uL+/lMwv1+hLo8woNDBoTAv8L4wAjDADm3+QS+p4BGxLw8wvP6PnwFwD4CRUM9gL89ftGDff6BxAGBe/9GwQHBAL8C/ntFe3/9esFBhgKCQ8M/gsT/u79Df/qDB3q

## Metadata
- source: marked
- severity: critical
