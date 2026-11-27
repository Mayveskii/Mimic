# Slot: 23cfe7caa57ef4f3
## Domain
security/nuclei/high

## Invariant
JetBrains TeamCity - Guest User Access Enabled

## Context
tags: misconfig, teamcity, jetbrains, vuln
cwe: CWE-200
provenance: nuclei-templates/http/misconfiguration/teamcity/teamcity-guest-login-enabled.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=header values=['Location: /overview.html', 'TCSESSIONID='] cond=and
- status part=body values=[302] cond=or

## Embedding
8+oA8Rf8CgzzAQn+Bf4MAOcKBfcNAw789RL64f7QA/78ARAC6eQUEBgB9PMKChUQAwsdC+sIAAsECQcIAwzQEvsE/PT8BQMJAxQvH/74E/nwAADfAfruDPwG8OsJDuUDGwDUf/UJ8woM8fDvCwj3BgvxEPj5AAwCBv8VEPkQ+RQLBvcQAQIB9hfrDfoQ9QkA5xPp+vgE/Rbr/gIDGgX+Avv/8SQQ2v8a9evl+PP69//+CvgN+Qb3DAMB8vAD/uvo7QcM9A/z+OkQE/oe3xX54P7u8fzvBdISBBcSBgYR6IEC9vrU6fj///EZC97cCwP//AP5DPz7+QX5MgsC8wMVA98TDv8GEPT3BPjOBf0EAQ4H/hP6Dgv18AMGGwsA9O0P8er4IfL/FRYOEgP9/PgTCPUa/QUU+wMZAvn++OsjAaH8Dwv4/x/g9ekOC/z2DBoSFQv6+w00+QoQ+/0QHPjzEgYK/g/rDvnoG+71/fH++Bnr/vbyFAwODdoA9wgKEvnr

## Metadata
- source: marked
- severity: high
