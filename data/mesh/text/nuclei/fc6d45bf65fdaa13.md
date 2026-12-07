# Slot: fc6d45bf65fdaa13
## Domain
security/nuclei/info

## Invariant
Wordpress Git Config

## Context
tags: hackerone, config, git, exposure, wordpress, wp-plugin, wp-theme, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/wordpress-git-config.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/.git/config', '{{BaseURL}}/wp-content/themes/.git/config']

## Gate
- word part=body values=['[core]'] cond=or
- dsl part=body values=["!contains(tolower(body), '<html')", "!contains(tolower(body), '<body')"] cond=and
- status part=body values=[200] cond=or

## Embedding
++QADSj2/v/t6PsDEwsOE/oH+/AbABvu+fv6//Xd8Or1BxAN8/4DDhAK7AUCAAX++v8m+eobEfchCv8AAh3PDgMG9fj9BvwDBRkWCgf7BAMGIPMHAe76Cw8N/e0b+Pb9Fe/uf+APDQQWD+/3BAsG8APrBvMBCAwODQYXBAII/g8SB/IO/w/59g//Cu71C//n9ArkGf/m+RX4A/AaCAoHA/Xz8hYJ0/T++eT7Bgrx+fEEFwwN+fYFDwH69f0AEe/x3/gCBwEJBegSBwL/2gsH4vn+9xEDAvr57CISEvP05ZHo7wbt6Pn68QsTD/jg/PgA7QMAAvPz8goGJyH/7f7+GuAT/vMN+gQDC/XbHPz0CAn0DRT+FBf+7An7CAIGAO0S5/3sGOv+Kw7yCRDy8fv69wEV//Ma/PgxDfXv8O4R9agAHAzo9RfX/vcEEwL2CRcB/wMF/QM1BwUACB0E/vUECPb7/Rb7/fflDe37+80N9QkEHBYGCgwACe0ABPv+Bfrt

## Metadata
- source: marked
- severity: info
