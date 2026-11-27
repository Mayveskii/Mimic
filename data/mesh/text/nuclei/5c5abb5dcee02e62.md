# Slot: 5c5abb5dcee02e62
## Domain
security/nuclei/critical

## Invariant
Crypto <= 2.15 - Authentication Bypass

## Context
tags: cve, cve2024, wordpress, wp, wp-plugin, crypto, auth-bypass, vuln
cwe: CWE-288
provenance: nuclei-templates/http/cves/2024/CVE-2024-9989.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "/wp-content/plugins/crypto")'] cond=or
- word part=set_cookie values=['wordpress_sec_', 'wordpress_logged_in_'] cond=or
- word part=body values=['error', 'false', 'success'] cond=and
- status part=body values=[200] cond=or

## Embedding
8Of4/Pvy+A/3ChD5DAAL8PX26wshCwPp5wkCBPjO9fcB+RoB9fP6EgX78/wO9xAJD/oXDAEcDOgYD/0LCAvOF/8T9+/w+QP9+QQOGv3qBfEADPwJ//H+Ghf38uQYBPH9F+/tf/0U9uki+e3zDgAUBBfn/Pv4BvshB+4ZFAUCDhQSHPsAAgb8+vkMEPEEEP36AA7nIPvp/xjnAO8HEQX3/wX18y0D1goF8fD46vzk/PUECQMU4PboDAL9AwIHCOr42fQKAvj5++EdCAIC6gkB8AP/7Qf/Av8D9hcSBecA8pHk9woD7ADl+gAaHu0A+QkT6gwO8vv/6gUFLQ0J9AcRE9kTBPACBQX4EgHjC/cEChIKEgYJDBn0/fYABQPy9vkA/QrxKvACJQXvAwvw7wEABvoH+PgY+foV/O/q+u/+/aD9DxD8+RfZ1/L0HAYN/wcACP8B+QEyDPP+EBwTAN/6IfkDBgf3EfjsBvX/A+MKCiESCP/+DB0Z/OX3CPkBEA/5

## Metadata
- source: marked
- severity: critical
