# Slot: a668fec5add22ba3
## Domain
security/nuclei/critical

## Invariant
Shield Security WP Plugin <= 18.5.9 - Local File Inclusion

## Context
tags: wpscan, cve, cve2023, wp, wordpress, wp-plugin, lfi, shield-security, getshieldsecurity, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2023/CVE-2023-6989.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"dashboard_shield"', '"shield_action"', '"search_shield"'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
7uX/8xfw/gL39g3/Dgbx9/8D9P0Q9wvr9AcE8QLR9ub2+Ar6+AD1F/oL+Pn7+w37A/wc9gYb+e4bCegV/wLKFw8P+v0GBO8HAyAQEAL+AfL7Dvb8BvoHBBcFA+UK++juDQHif+349vYaAvL5/QIUAe/hA+P8AgsDCfUQA/8TFRUXGf0ADgAG+fsID/r+Cf34+RrcDfv49RvgCfsGEAH1BRUE+TH14gYLAPAA/w//8vrrCgEK6QDwCfP8AgUIDPzx3PQPDfX8Buce+QEK6wr67/nn9AMLA/QD+BgSBeoC+Z4E9AXv6gEB8REjCfP5CAYt7vsL/vIBBAkHKRgO7wcSBOEQBfMXDg0ACADmHe8IAQn5CAP4ERn4+/jz/gn1/fD4CQj2IP7tFwnu9AgEAvsCDgAM9gAGB/wcDvfp+uYK6qQLJRD4+RXj6frpEfb/AgYBDQMA8vk2DAH3DQ8OCff9+AIBFRYJBPn1DPb6+OACAwcLCgMB4gwGDOXtDAv8BBIJ

## Metadata
- source: marked
- severity: critical
