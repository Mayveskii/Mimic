# Slot: aeb3c8a330fa21dd
## Domain
security/nuclei/info

## Invariant
Scribd User Name Information - Detect

## Context
tags: osint, osint-social, scribd, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/scribd.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.scribd.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Scribd', 'user-profile'] cond=or

## Embedding
7fL68yj2G//86w32EQIOEQEJBPsKEgPw/h8D6/XcBQEH+hzx/QkCBBT/+xL3GgsH9RUQBvIgEfgSDPoK+RvMHvQO9/Pr/xQC+R0FBQb5BgHqFAbx8u4IGxUF8vEQCPH1DQ30f/EH6v4U+efw+PcM7QfpDvUV/wLw9w4o/AQTFRADGwQT6gT/DxHf7+MWBgr37Qz1BfD6Axvi++oIKPkADQjy6yIIy+AVIPf1BAMC+//3EwwC9fr6+vUJ4+0WB+r78f76AQ37//IcDfkK9fYJ5xHm/Q7xAu7wAQQcCfv36Ir2BA7i4QLz/wwUD+DSEAIS3/8D9AP2B/b6LBsH/PoA9uIFDukFDfX+ARLkBvUE5RH6BxkDF/3z5QH6AxIB/fAJ9tL1F+cEIwb4CAUG8wbzD/IrBwMRBfkO8QX++/cV/IoPDBL8+Rra/vIaA/UG7SkOAfIA/wdCBgD0BRgFD+71AAYJKAb19Azx+tv5EOoBAwMJA/fvBxcK+Qv27fEWCgTo

## Metadata
- source: marked
- severity: info
