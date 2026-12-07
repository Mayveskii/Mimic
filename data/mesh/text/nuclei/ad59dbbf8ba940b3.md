# Slot: ad59dbbf8ba940b3
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Mixpanel API

## Context
tags: xss, csp-bypass, mixpanel-api, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/mixpanel-api-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'mixpanel.com'] cond=and

## Embedding
8vX98AsH/wD4CQcEDQYMCP4N+wcLDArp8gMK9PrEBvfu9g739PYJERIA8fn37QUUBQUOCQMBC/oXA/MQ9Q7KE/8UAPT5C/oM/xoSFxPk/gv88vMBCP4AEBsP8u4g+urpBPr5fwAGAQQJ7PL7BQITBA78/t8KAf0MBP8aGA4DAh/vCgXzCPn+Bg0OEuYJDAHgABn1Iezz9hny/AUKBwP3BAPn+SwF3QQF8e3n//Tp9QbuCfv98efmGAH3CfwA8uQA9wP7+v4D+OopCfnz9fT/9RP38Qf5CP8CDRMT/vn/65Lv7Qn2+Pzp8w8dKunuA+4R8fcT/gDv5w/wLRoL+PUDDusLEfsEE/r2C+zYFfD1AAMB/wf+JAAW7w7+AwAQAO75BwTpCgL7JgvyAhro/fcAEAoJ/QMJ/wQY9f0C+/IRA6MAEgTy8xrq6AsLGPwAAhIHDwoG9AJCGQX2ABwLAfLyEQ4GABL6//Ls+vr98+ADAxD+B//q+BEM+un1/v/4BhTu

## Metadata
- source: marked
- severity: medium
