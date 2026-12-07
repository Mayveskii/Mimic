# Slot: 6dcda04a9fde5e9c
## Domain
security/nuclei/info

## Invariant
Girlfriendsmeet User Name Information - Detect

## Context
tags: osint, osint-dating, girlfriendsmeet, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/girlfriendsmeet.yaml

## Actions
- mimic:http_request method=GET paths=['http://www.girlfriendsmeet.com/profile/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['online dating profile'] cond=or

## Embedding
7wAE+iD6FQsQ6xHsCgYNGA4A7/gJFAL9ABP58/Li/BMFBQv8+fsRBgryBA//GwcM7/8WDPEWEA0QDfkD/Q/THePx++z2CBgN7A4SDhH2DBjgEAnq9dsBDREB8vQABPjwCQ73f+sJ9AYZ9uzo9/cK/gLhA/kVBAnn/AIh/wgLFAsCFwkV6w/+DBft8uoD8R728hcDCQMCFRXa+e/+KvfyFQT5+xQRxPcgFOEEBAL9+AD/FQj88Pb//PH99/kUBPH2+w3w+AkB+/UbCgIH9/kR1A/x/gP68uv/Ag0WDPYB4oX8/gbk4vf8CRkGCNzqFQYJ8AX28/fq9vn6LCXzAgv39+ITFfcCEvv4+AnoCwIM9AcKCQ4EFPz54wH6/g339egQ9dT0CO/9IAjwBfcA7QL9/PMk//0a+fcZ/fz+9/YWBJ4IERPz6hHnAQAXBf/98SMBA/ASAfE2Bfv1+Q8TBOz4+PoFIQP9Bf36/t0ADeEIC/4CCvb1BhMH/Ar4+fIRChHk

## Metadata
- source: marked
- severity: info
