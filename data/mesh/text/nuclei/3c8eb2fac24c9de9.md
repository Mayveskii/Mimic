# Slot: 3c8eb2fac24c9de9
## Domain
security/nuclei/info

## Invariant
Mix User Name Information - Detect

## Context
tags: osint, osint-social, mix, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/mix.yaml

## Actions
- mimic:http_request method=GET paths=['https://mix.com/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['<title>@'] cond=or

## Embedding
6vf68iD+G/QC7wbxCwQaGQD/+ev0Ffz2Bhj86fnVCg8B/hL8AP0CFxj1+RT5FgML9RQb+e0VEQgVEvUS+BPXGPAE9/vrEQYO/BYFBQz1BRLnDgjq8fcCFA4C6/oNBQX0Cwj0f/cG+AQI8Obt/fQM7gruAO4R+Qj1AQYkAgMUFg73GAoM7gb/EBHx++4T/Ajl6xv2Ee71AhTg9+QBLv73EgP0+yD/yvoVD/b2AAoB9wD1GAoF9/ny+v0A7fEdBfX7BQP7BQgGBPwUDPgA+v0F7xHs9wP2AfL/+gsh+/z165H5Chbh4wH+BBMUHODpCQEQ5wYH7gDx+P/2MRX8/AAA8+oCF/cGBfP1Av7bCvT+2g7yEggMEfH67P/+/wUEAegG9+zzB/MGIgb+DAP47wYEAgAWCPgLCPYU8AYAAu4WBZYMExH9+xri8fQdAPf+/yMP+fgH/gBDBgP9/BkHCOwC//ACGgj28wjy9OT2AuAEAf4DBfbsBRQJ8wzx9fgEEAjn

## Metadata
- source: marked
- severity: info
