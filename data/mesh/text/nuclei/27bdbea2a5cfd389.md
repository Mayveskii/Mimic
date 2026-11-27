# Slot: 27bdbea2a5cfd389
## Domain
security/nuclei/medium

## Invariant
LMS by Masteriyo < 1.6.8 - Information Exposure

## Context
tags: cve2023, cve, wp-plugin, wp, wordpress, exposure, authenticated, learning-management-system, wpscan, masteriyo, vuln
cwe: CWE-200
provenance: nuclei-templates/http/cves/2023/CVE-2023-3345.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_3 values=['"username":', '"email":', '"roles":'] cond=and
- word part=header_3 values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
9vH8+g7rBwICBQX7DgsGA/74APsR+wX47gD7CPvU9/gO+AUD/vDvBgEF9vsF6wP89/sN8QUUBPUWAPAJBQrQD/MWAu8BB/gL/xMUBwL6Bfj9EQTv9gD/BBD59ecNA/j4Dvj8f+oF9fsY/u70+AMH7gvqBfwO+AIIA/ccAwoCEA8PDv8E/QEH+v/4EQf9BAHu9S7sBvbw+xT1CPICFgb9/wP4+zb87AIM//AGAwP49vr7DQAN/fIADAME6AMSB/b79vQBA/r9BeUHC/T56g/38v8C9PkHBP0F9hkJAeoI7qIAAgbw8wj+EQYQE/XtBgAZ7AQP+wcB8gYKIgL1+wwJAukDAu4L/fn9DPvp+vkFBgP1/g8BBQb26AL3/Qb1/+758Q/3Jv8AIwn7CgX48vsGCgX/Fv8PAfULBfDv8O4E660LCxH5/v7t9wH0EfoGBRH9AvUB7gErC/4FABgNDfUOF/4CFAIDBf3+Dvv8A/AS9///BQYNBxIJ+u3zAwn7CQb5

## Metadata
- source: marked
- severity: medium
