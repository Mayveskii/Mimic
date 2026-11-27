# Slot: bfcd28fbc49a6a61
## Domain
security/nuclei/info

## Invariant
Magix User Name Information - Detect

## Context
tags: osint, osint-music, magix, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/magix.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.magix.info/us/users/profile/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['About me'] cond=or

## Embedding
3/gB6CsEGAb04f/wFAMSEf8J8uL7C/wBBCz08wDX/QQJ9A365wz/CSAGCQgBFAoABQsdDPwrExQOCPYL8xTLIOwI/d3nBQ4E8BcFAxT0AAHtB/na+PAJFAv/7AIFAfD0CRnwf/0J9gke9ubyBvQf8frvEfYW9REB9fobAQcTExv/HAwD5vQFFBTiC/sK9/3x7QzyB/P6/Rrg9PcKL/r3CAz6BDAA0e0dC/H0CPv++ff4EwoC9vIQ8PAR6/Qf//AACwz65ggIAPol/AcS8gwD6xDmAv4CC+z4Ag8VAPj51oIF/Afm3wD7ABQJF+bVAQT+5Ab5APbj/fAGNiX49vn7+OzzF/YHCf398wvvB/sA9BENEiAIC/zs5/kEACH6++QE7930FeP/JQjtGAf94AEA+QYVBfUY/fYK8wcB/PAFBpENIBLy8iTj9/4OCPv8ASQfAvYOBAFLC/H9/BIFC/UD9/wFH/j4+Q3w8MX4COUAFfMAAP/vCAkMBAP/+voNHP7t

## Metadata
- source: marked
- severity: info
