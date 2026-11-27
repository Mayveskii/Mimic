# Slot: f1e6f2b20eef33fb
## Domain
security/nuclei/info

## Invariant
Masto.ai User Name Information - Detect

## Context
tags: osint, osint-social, mastoai, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/mastoai.yaml

## Actions
- mimic:http_request method=GET paths=['https://masto.ai/@{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['@masto.ai) - Mastodon</title>'] cond=or

## Embedding
6f748h70IfwF5AXpEAcPAv0E9egOFPv4/BwI+vHUA/QPAhEJ/gMIFBb9BgoFIQYO9w4SCO4gCgcMFvQK/RPII/sI++7sBxn7+AQJCgbwDAjjB/7o9+8AFQv+7/kYB/30Ahfrf/gD9fcU9uLq+v0GAvbuB/YTAgLuBfknBgcSHh4AEQoG5QsECg7q/PgG9xX26xD6Dff3CR/Z++P7IPz7A/nr+Sf8wuYbE/P5DAb+/vsFB/4T5PEA7/UQ9usb/vEAAvz9BxP//v4UBvn1/Pn16Bfq+Q0FD+78BgMPA+sI4on/BAbT1Qz5EAwaAtrlFBQO5ggP+QX1+vMLLx/1+QEB8egEFvIID/QB/xLrB+3+6Qb4BBYHE/X15f/5BhH+/O0F8d7uEu//KwHpG/MH4gIHFgMe/v8TC/cL9Q4CDOoSBI0JHhsC+Rjc/PMLDAAQ7RwGBPwH9+xJ/fwEAwsKCwHzAvgJKwHw7A3p+tLuFugCCvYOBO/lBxgK/wzw9fwQFAHt

## Metadata
- source: marked
- severity: info
