# Slot: 14e9baabf9e0df71
## Domain
security/nuclei/critical

## Invariant
MapSVG < 6.2.20 - Unauthenticated SQLi

## Context
tags: wpscan, cve, cve2022, mapsvg, wordpress, wp, wp-plugin, sqli, time-based-sqli, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-0592.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration >= 6', 'contains(body, "map")', 'contains(content_type, "application/json")', 'status_code == 200'] cond=and

## Embedding
7Nn78w/oAPntBAn1BQr48wADCfgN+fn39A36+PbE++kC8Ar6/QP+Bv4D+AEL2QQECAsDCgQZCv0RDfcHAw7ND/cfAej0+fUG9BobCvQSBvf9DwoABPb0ERn5AOoS9uzyHAL7f+IC7wEM/vPn8gMK/RjqAPsCBvgc+vUNBxINBhEKCgQL+RQB8wQNGPfq//z6+CbpGP8C7QnrCO8FEAjo/Qbs9z3+3wISBvr1/xP/9vr2BwQP9wrxFPn9+AYWD/3r6fcKAP7/Fd0k/gQE8P0E5/78BgjzBekJ9xkHEfQV9o4D7gnt3fb9/Q0NEe79AgcU7vr3/Qbu5hEEMQME7wgUBNgJB/MOAwb0AgDlFP4JDQ4M/AYGDRv47/j5ARb39/0L+ALyLgnlKADrB/z7AP3/9f4RBvoRAAANAgrw8t4e8qb6Dgft+hHb3vHqF/3/BRER/xUA+/oxHQgHAAsZEuT5GwQTHAv99ADmHQQE/eUJ+wEMEv0C/QcWFen/BgTzBgDe

## Metadata
- source: marked
- severity: critical
