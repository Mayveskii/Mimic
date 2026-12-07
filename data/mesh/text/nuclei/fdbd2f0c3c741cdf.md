# Slot: fdbd2f0c3c741cdf
## Domain
security/nuclei/medium

## Invariant
CyberPanel 2.4.3-2.4.5 - AI Scanner Debug Disclosure

## Context
tags: cve, cve2026, cyberpanel, debug, disclosure, unauth
cwe: CWE-489
provenance: nuclei-templates/http/cves/2026/CVE-2026-87820.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(tolower(body), "cyberpanel", "usmannasir/cyberpanel")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(content_type, "json")', 'contains_all(body, "api_key_prefix", "admin", "recent_scans")'] cond=and

## Embedding
9fQM9SrtAQ/77w76Cg0CBvn9EgETAgf55Bf25vjQAPkD/RL36/wC+P/++vER8AsFCfoU/AMGCPMSBv/7Ag/PEg4L+uv+AAbr8BUQHxH39fryCgIR+v/+CSLoCvwP/uT8Ef/zf/D37v4V9Pbw/PwRCCX7CP4M/ff3DAcbBhAHByP9Dv4ABxAN/AoKCPzpBwUB9xbsBvP0CyPr9AAFEwn2EQXy+Sf+5e8GCPnr9/Hr7wv+CfcR6/HvHwAG6P4T/OT/9RMGAQwC9PAxCAQO6Pf02Rb++gIKB+4JAwwQCef/75L6+v/p7BMDBwENGfbXAgQZAucMAQf37AgCLAEAAAAMAuEK+/EX/AT+/f/eEOv4/BQH8hb/GwXy8/3+AyP74/IaC/HxGwoDKAnvBgX29e76/AUTAvAF+fQfCQEB8eAN+abuDhDs8hfo3/75APD2EBsU7Q37+/8zF/z76BEQ/uz8DQUFBvHzDPzyDv8EBPv3AQr+CPz7/REKCPLuAwMJBxLo

## Metadata
- source: marked
- severity: medium
