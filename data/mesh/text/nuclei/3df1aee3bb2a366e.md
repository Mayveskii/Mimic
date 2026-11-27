# Slot: 3df1aee3bb2a366e
## Domain
security/nuclei/high

## Invariant
Atom SFTP Configuration File - Detect

## Context
tags: sftp, atom, config, exposure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/sftp-deployment-config.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/deployment-config.json']

## Gate
- word part=body values=['"host":', '"username":', '"password":', '"remotePath":'] cond=and
- status part=body values=[200] cond=or

## Embedding
6+749TLpB/3m9RDsCA0JIfMW/+YODyDn8hUK8v7g+PHr9Av98vECBQD59hH5EQn79v0kDAYRA/QVFf4E6x/OBwYC6/79DO0S9iEgAAv4DQgEGusD+O8AFhD96fES//MCBu/xf/IF6wAP+OgGBQ3+9QXZAekKE/sFI/0c/AP5EBEEE/oDBO8HEgX0Bf76+v/r+B3wGPL2DyTuBwQBCAfsEPPrACYC2+/5DubnDw0E+fERCg4D/PUAE//w3fYCAt//8/gA+wMD+/EiCPsO3/z/7wX07hYAA+UT8RMdD/r03Yn4+Pf59v4OAgoVCATdAP0Q5vwcAPDm9RwANRf66/4BDukQ8vMQBgIGBvXlIeX2Awv0AAzkDQn48vsCCQoW/QUS8Oj4BuIGHgYCCv/5/xf+FwUN/esYBQMiCgH67QEa+5cEMRng8RP0Bff3C/z+9hwOCwj3+PpM9/sC/xH9BAL08fX7Awz+9fb3BPby/NjyCQvwBg39AhgLB+r4Bg0OEx/7

## Metadata
- source: marked
- severity: high
