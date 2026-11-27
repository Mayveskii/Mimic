# Slot: 78a2d5cd8ef5ab7d
## Domain
security/nuclei/info

## Invariant
Kae's File Manager Admin Login Panel - Detect

## Context
tags: panel, kfm, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/kfm/kfm-login-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/kfm/admin/']

## Gate
- word part=body values=['KFM Login', 'password'] cond=and
- status part=body values=[200] cond=or

## Embedding
4wYM+in0DPjt9Af2BhYN+fQU+/wCBQj59BH08vrN+e359xkA+gP+8RMRFfME/xoF/PwjBAUQAgIQ/PkZ/xDHE/oHAObkCwEA/Q4M+gr/8AruA/ru6gH2/wzz//wD9ujtABH4fPsE8/4CBfX/DQAKAAbdA+r2C/4FB/Ag7AwP/w4LDe/7CxkM+xnw+vj0/RDu7RDqAfb2CjDy//f4GgMDDwPrAyX45g4GAvHzEPf07u8HEwn4/vjxGQf18fUL/t8C/fX/9QX5+dYWHPkU5gT89Q7yAQj/AtoA/B0ZBwL444EG9w3y5QEKAQcMIwLsB/ML8fcCC/z+DgYaNBYQAf8GCuYX9e0V+P30/ezgAAIH9gj2CwIACvPz9gHwDB0P8/cN59f1FekUCQX7DQQFAfsNBfYd9PIh/gkOA/oE9ekiAZofBh/qAQ/t+fb/EOz9ABUTBwj1/fxAEQv4Dv8MAAgAGPQPFwID8wHuGezxAtn78f/2BQD0FBAjBPoCAgEEHwDs

## Metadata
- source: marked
- severity: info
