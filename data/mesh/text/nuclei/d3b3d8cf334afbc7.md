# Slot: d3b3d8cf334afbc7
## Domain
security/nuclei/high

## Invariant
WyreStorm Apollo VX20 - Information Disclosure

## Context
tags: packetstorm, cve, cve2024, wyrestorm, info-leak, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2024/CVE-2024-25735.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/device/config']

## Gate
- word part=body values=['"password":', '"softAp":'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
AuQE7xP8BQvl//nzExDvB/f4BQwY9w4F9Brz8fzIAeHy9BAE+/74Fw0H//8A7gf3DPwPAvcQB/cKGPkE+A/IFQoT7PH79v0FBwbvE/79Cur1Ewby/fcRICju9vAZ+uECEO3wf/D99gwl9Pbn9gEQ/BPyB/US+vcE9vchFA4KFxb3FgICCv4NAQf1DvfxDATz6yL7AAb4/BP26P3+FRXyIwv7/zn40vwREeng+gPw7ujxAgQO9fH+GQYP8gkc+t79+g0QAwPz9OEjDfsV2P762AYK8Pv/+u8Z9RES7PkE74n48/vs8wf7/w4PE//P/Qsc/gQZ9PL17xIAQBD/8AUIEuENA/wO8wju+vzcEfH1+wUBDxoJECDx/f4HFgoF8+8LDvzuIOztMQP9BwQA/PkQ+/oQA/IP7f8fCv/6/O4R+pL9EhDx8xXv3/H+C+/5DCYe4voK9ARAIPQC7iYABuvx/QkLDPj9CP79FgAH+ggI+hH7++nx/AkS9uIQAA/9Bgbv

## Metadata
- source: marked
- severity: high
