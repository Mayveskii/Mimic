# Slot: 0edbeaddb4c28acb
## Domain
security/nuclei/high

## Invariant
Roxy Fileman 1.4.4 - Arbitrary File Upload

## Context
tags: misconfig, edb, roxy, fileman, rce, fileupload, intrusive, vuln
cwe: CWE-434
provenance: nuclei-templates/http/misconfiguration/roxyfileman-fileupload.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['99acb46eabd01958e22fae1792e83ca9'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
7ur1/SLc8u3mBxL3BgIKFQL/AAwaBwHp3xD59OjGBe0J/A/y3+EA+/sL9hPwEu8WAf0FCQcNBPUSBAEE+B/gGQ/99QEAIOIM9ScUEhoN/RAJAertEPD69gkU8wcEBQf9ExTzf/PsAwAN+vkKHRMJ8w3ZEe7wD/D1/wEQ/P/2Aw8DDQ4MAgUECh8BD/r18vME+RT1Ev8H3wfn8fz+GQL39Qz08Rvm3+0VC//j9xDgBPIN9/8HB/8JFfz+4f4EEPYF8esPBQ3++uUdEwsG5v36+fD67P788N0P/xARBv3m/YT78/vs4Q0V+xMTDOL0BgkP8/sK8PXjCgwNKBn/ChIcD+gI9AoYEAT6+PnaC/vxARQDDgb+Bw4F+fcK/RUNGe0P6v7rBuoMIAgB/gflAPIFDBoX7/gM8RErA/j+6ggb7IwDHQ33Ag/h/gr+++rpBwsECBTmAP5C9vYP9B/9//wK8wkLAg/+BProEtr5Auj4Fwr5AAf9EwcRB/X+7hT5EQL3

## Metadata
- source: marked
- severity: high
