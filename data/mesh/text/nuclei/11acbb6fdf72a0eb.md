# Slot: 11acbb6fdf72a0eb
## Domain
security/nuclei/high

## Invariant
Piwigo Installation Page - Exposure

## Context
tags: misconfig, exposure, install, piwigo, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/piwigo-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/install.php']

## Gate
- regex part=body values=['Piwigo ([0-9.]+) \\- Installation'] cond=or
- status part=body values=[200] cond=or

## Embedding
7vMEBCTk7wvp+gbrEAwSFvwOBfoTBxj99w4E+gje+/T2+AQc7PIHAwcP1xEGDhX9CPUWD/3/8wMsC/oS+xPQDwgF+/n5DO398x8V9wMAEAYJC+zz/vgKEgoG/OwNAv4OF+/zf/AHCx4F9fLz+fsH+wvqFuMHDQ4JC+cZ/AIACBoHAf79CwD/Bf78BwIG+P/w+hfmKPf07xjkDfbyAgYCCf368x8F4fMF9/nvDAP7AfMMAwAFB/T5EwT46PL9Cuz3/gYD/P7z/NoTEvb53BP+6wYC5RAZBOoE7hYkEfDv5oIE8QXc6Pn+/QYQBALa9/8X9P4BBu3u7A8EKC3z6xL6/+sKBvwSBvwFCfrjDfr2GhH//RUCCQ4D5w77Cw4GGOMD7fjeFvkMHwf3DQn1/Q30//4OCfQX7fUTA+YA8AMo6JYAHRH19AnmB/nyF/jw/B8EAAX6APU1A+IB9REDA+4RAAP9BAXvBf/pCu4OBdIIBQv6CgbyFxoLAOn6DgwBCgHx

## Metadata
- source: marked
- severity: high
