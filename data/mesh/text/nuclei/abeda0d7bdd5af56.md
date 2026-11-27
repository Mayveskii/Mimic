# Slot: abeda0d7bdd5af56
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Ipify API

## Context
tags: xss, csp-bypass, ipify-api, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/ipify-api-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'ipify.org'] cond=and

## Embedding
8eT17wwL+wsACwYGE/gR/QEP/RAUDQDv7BQU7/7NCOb89gv69vP6Eg0A7/jx8AgJBvoRDgMDC/EYEwEH8grKDf0M9fr0/AQK+B4QIRPw/gz87fMIDwAFFRoL6vQd+t3sCvbqf/0O+f8PBPL6BgwSAxPxBeELEPsLCgAcFwr/CB35DAIFAPUC+xEEEOkVB/fyBx/3GPP28A/59QIOCfz6Bgrr+iwL1wwR/evo/Pjk9f4ECgX59+LmEPj6+/sE+ub76vn9/P32/OQoDv735+sD9QPy+Q77CPv6EBIWCfIB5Y7l8f/46/jn6w8mJfDxDe8R/fYUAADw5Av0LxsM9/kIEtUEEwATEPn7D/PgEPr+GwYF/QH4IgQN6QsHDPsH/Or79gT1Eu/4Kgfh/Brw8/8ADggF9PkS/wMT8QYAAPMbAJn1Fgjx7w/j5RP9H/4L9BcJDAQE8P1BFf37+CECDv3tCgwFCRz8+en09+4A9+AABRf8BvLy9RkPAuL6A//9Chvr

## Metadata
- source: marked
- severity: medium
