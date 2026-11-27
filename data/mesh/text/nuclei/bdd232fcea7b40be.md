# Slot: bdd232fcea7b40be
## Domain
security/nuclei/info

## Invariant
Teamtreehouse User Name Information - Detect

## Context
tags: osint, osint-coding, teamtreehouse, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/teamtreehouse.yaml

## Actions
- mimic:http_request method=GET paths=['https://teamtreehouse.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Member Since'] cond=or

## Embedding
8vb49TTyFgQD9hvvAgQTEfIE+/EKCQv5Bxj39fPe/gIR9xD69fwCDwz7/RMIGBAO9RoVCwUVDgQICfgCAhTMF/4R9/L3DQz89A4JBg7sE/vfAQDi7vP4GRAK+PkJCPP5BwXnf/EH6wcY7PD29QkF/QXyBvMJ+Qn1BQwm//sRCxYQHwcK+gkCDyX06O8S/RL15wrzEvb+/w3n9+gFKvkCDf7++xn9wOwWGeX4BwgG9/zzCgcF7fQJ8gcH7PEVBO70+QYDBhb8/PgPC/wQ7PX/4wvv+Pv7+eQF+w8PBO8D6433AQXX4fv1/AwcCt7a/AUN8vgHCAb38/H2NRQJAvYG9+0GFfIFEPT1Bv3cAvr97wYEFRQOFAD38QUGBREC+vYO7tv4EuT7FwfqFQT54wbz/u0oAg8S9wMc+gkD/fcTAZQHDQz19xXn+OoMBQMA9iQa//0WCv4/CA34DQ4GC+73AvsAHgj68gLx/dz0CuwH9wIA//3r/g4GBALn9/EMDgbv

## Metadata
- source: marked
- severity: info
