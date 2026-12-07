# Slot: 407c8bbe8f13bccc
## Domain
security/nuclei/medium

## Invariant
Piwigo - User Enumeration via Password Reset

## Context
tags: cve, cve2025, piwigo, user-enum, exposure
cwe: CWE-204
provenance: nuclei-templates/http/cves/2025/CVE-2025-62512.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Invalid username or email'] cond=or
- status part=body values=[200] cond=or

## Embedding
6uv17hHoDwv4Bfb2GwUJAu0R/f4KBP365Aj2+vDFAwsA/wgD6PsCFBAP6wYEAQr1D/QhCP8Z9/0cDvML/gHKGgEL/uXyEvP47RMEAuzyDAT7EgMIBA0KFA/5AfwYGuwAFwjmf+n++vwSAgLg8vkLBx3wFu0ADAIDF/EQ8RMPBSgAEAkNAAEFDwP/AAQG/RjsCijsEfrmDhjf+OoADAEBEPz99SYM2/wP+uz38+/0A/0HBvQa5PvyBvYP9fYbBvIA+f798vDwBuwLFwgP8hPw8A749A0HA9798AkXAvT7648AAfHq6wbwA+0KBvfr6AkT8PoNA/wI8QANKw72/w4E+e4HBe0aCgoCBQfeBury/xAI+xILAQDs8wL9HAX09PAG7/TzIO4VIv/7DgXtBAPu9vkWB/YW/AUKBff+8fwS9Jn/9wEVB/zr8O4FGQf7/hQO+QryDAY8B/EABwkIFOIDFv7++ATwE/rh+fL+C/EKAR7+BgP3FQwP6/37DREO/fr6

## Metadata
- source: marked
- severity: medium
