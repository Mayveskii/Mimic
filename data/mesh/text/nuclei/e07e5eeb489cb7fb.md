# Slot: e07e5eeb489cb7fb
## Domain
security/nuclei/high

## Invariant
Akkadian Provisioning Manager 4.50.02 - Sensitive Information Disclosure

## Context
tags: cve, cve2020, akkadian, listing, exposure, akkadianlabs, vuln
cwe: CWE-668
provenance: nuclei-templates/http/cves/2020/CVE-2020-27361.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/pme/media/']

## Gate
- word part=body values=['Index of /pme/media', 'Parent Directory'] cond=and
- status part=body values=[200] cond=or

## Embedding
+Or2Ax7vCwvqCwHoFRsOGQQFAv4W/RroAg0A/vzX/ekI/gn+5/j8AQwM9f73+Af9+O4V+AEQCe8VC/IVBhDUF+4X/9f79QIC/woL+gX++vMAFvj1BvkLDSMB/AUZ++L7Cvf5efUB4gYO9ufu+fkMBwnsC/4hCg4GAvkWDAcODRQREwn9/P0W/gDxEwDoCPTqBCr1HvbsBRLv9/bw/QDxCBTv9C/w3/8YE/j0DwX59/8JEfAJ9/UBGAgC2wAP9uH1+/oI/QMG/fcXFgMI1wj38Pvz+Avt/e8H+BQfBvoQ+oER9ADp+/0BBPwZGgLkB/EQ//0KA/f88xEYMgDp5w0F+NcG8eEZ9PwL+ALmBO8ECAYF/RgLGgzn7QIDFBTr8fcD/vf8JPT+HP0NBQPr9AALAf4GA+8Q9BEUCf3z9esXBZz9AgD5+/Xi4/n0BfkDAh4T5wH1CwM/GO77Ah4BDwT+DwsQBgMAAgL3+PoEDPf5+gXh//UHAiMO/e3w+wv79w7t

## Metadata
- source: marked
- severity: high
