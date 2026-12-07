# Slot: cd3cae52f9f1b1bb
## Domain
security/nuclei/info

## Invariant
Steller User Name Information - Detect

## Context
tags: osint, osint-shopping, steller, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/steller.yaml

## Actions
- mimic:http_request method=GET paths=['https://steller.co/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=[' on Steller</title>'] cond=or

## Embedding
7PPyASH2IQT37fvn/Q4UFQAHA/IPDQb19xn49fHa9vEM+gr9/P0HEBH4+BMKJw8BAREZCPoTEQYKCPwJ+BLEGOQHA/H0Dhn59hkGAAn1Fv73Fwbb7usAFRP+/PYKDOLxDwvqfQAI8ggS/OHs/u0Q/P/zBusSBQDgBAggCP4NHRX1IgcJ3fkOHBzz+ewKBAfz9A0A/e7/AB/k+uX+K/IFCgX9AiENx/8bGOz+APYH+/H3D///7/QH8+0G5/EeCefw7Qb8+QcHCfQXC/gO+gL64g/o9BX9BuT6/xYNCfQB8IED/A7v2fvz/wELGt7eDhQP5QsE/AP19/P0PxgBCP/++fUME/sMD/0A+QjtBPgG9A4LBxMPG/Tw7gD8CwYE8uwM9+L7GOAFJf3tDQcB+/3+9vYeBv0bDPgYBgQBAfQV/4oOEhEF9hrn+OMb+/b59iEQ9AH7/ARGCPD9/RkRA/L8B//+MPjt/QX3+cf4Dt0FCQcMC/HcBgsI+gDy8PcVAf/t

## Metadata
- source: marked
- severity: info
