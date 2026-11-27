# Slot: ba80028effffaa07
## Domain
security/nuclei/medium

## Invariant
WordPress Core 5.6 and 6.3.1 - Cross-Site Scripting

## Context
tags: wpscan, wp, wordpress, authenticated, xss, vuln
cwe: CWE-79, CWE-83
provenance: nuclei-templates/http/vulnerabilities/wordpress/application-pass-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "/wp-content/plugins")'] cond=or
- dsl part=body values=['contains(body_2, "javascript:alert(document.domain)")', 'contains(content_type_2, "text/html")', 'status_code_2 == 200'] cond=and

## Embedding
8ugE+wIH9/voAg7/CQoG+PcV//4VBATo6wsA8/bP9ef49RAKBAQCGAYF9QkN5gEP9AYZ+QMbAwMgDO8Q8wrIIAgW+P3vBfoJCiIUFgrxBPr9CfX7+PgIAhsL9NwY/t3rGQHzf/UM/u8V/urrAAwK7Q7m/9/zBQkRB/ISCgISChP/Df/7BQv6BP8IGvPvCf3z+B/kDwH/9Bnr++kNC/v5+AkHAiwJ1REO8vj5+vzh7Pb8Dw8FAPDpGP7+AfwLEgbm5PkJHfn+C+IoGP7/7goL+v/89RAF+/H96RoIFd0I94L0+gr26wHr+iUkDfLqCgEP3gkM/O0C3fwBJR8Q8fwHEt4KGPwFCwb5AQDkE/zu/hf8Dvj6Egb+6wP5/gb++vcN8wnxKPjuKAb6CxX07PEJBQoV/ggU/QMZDOvm6+gO86D7HxXp8Rbb7gX8FPwGAxD9CQII9fI4GPv7ABATAfH8FQD6AhHzBwXtCOvy89oHCxQFDgr48Q4MBuD4/wMEAQj2

## Metadata
- source: marked
- severity: medium
