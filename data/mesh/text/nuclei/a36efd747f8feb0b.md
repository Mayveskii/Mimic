# Slot: a36efd747f8feb0b
## Domain
security/nuclei/high

## Invariant
Adobe Experience Manager - Expression Language Injection

## Context
tags: cve, cve2019, aem, eli, csti, adobe, vuln
cwe: CWE-917
provenance: nuclei-templates/http/cves/2019/CVE-2019-16469.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/mnt/overlay/dam/gui/content/assets/metadataeditor.external.html?item=$%7b{{num1}}*{{num2}}%7d']

## Gate
- word part=body values=['data-formid="{{result}}"', 'Embed Code'] cond=and
- status part=body values=[200] cond=or

## Embedding
4e/6ARD+Ag/9+wACEwMDBu8J/vsUCg3q3BT28gHL+wUH9xAA4wn8AgsQ9PYJ5gf58Pkf7RAN+fcV//EI9RXOKfIK7urxBev9+gkVDBX+CgL8+vX1CPoJFBwG9PIJ/vX3H/fuf+3z6usIAfLzC/70BxnrBvwPAPP2FwIH/Aj6CR8FCREN8AYOBwv6Ef3+HfkB8yP+B+rx9yHuGPoXEAX6DhDt+TL44/AFAf319vzzAQMEAO4LBQIGIAfs/AYIBO7/8Q8GBfz9DPEcDQYD7ATp8/kK5g0b6vgJ8RwUCucV8IsN7Pfl9wb0CxwGEfboEPMR9PYI9/j9AQULJgb56fgQDuAM9voKFAMA/gLzDe8E/gcDAgcLDQfw6Qj/+hLrAO0G+gLhIO/vJAz7BBj5/vkE/AwJ/u0K8P0P6vPy8vAM860FFggI/vzf7/78A/UQCREP6Af0+Ag0Dvb1/gkYDe//JAwe+/8C/wgCCgH47PQN//HxBgMI+BsTCfbw/wrzBB31

## Metadata
- source: marked
- severity: high
