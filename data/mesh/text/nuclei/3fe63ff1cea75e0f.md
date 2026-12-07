# Slot: 3fe63ff1cea75e0f
## Domain
security/nuclei/critical

## Invariant
WordPress Popup Builder < 4.0.7 - Remote Code Execution

## Context
tags: cve, cve2021, wordpress, wp-plugin, rce, popup-builder, authenticated, vkev, vuln
cwe: CWE-98
provenance: nuclei-templates/http/cves/2021/CVE-2021-25082.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302', 'contains(header, "wordpress_logged_in")'] cond=and
- dsl part=body values=['status_code == 200', "contains(body, '_wpnonce')"] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body, "success", ".zip")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(header, "application/zip")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "{{marker}}")'] cond=and

## Embedding
6O8E9hH7AhQB+wwLBgYP/gAG+QEJARL7+QD3/vnP7uoLAx/9Af4BCfMP7/kC/Af8A/sW6/oBB/8XCegX+QbHG/wK7/f+9OwFCBAXDPT2BATv/vUACgoBFioJ7NkS+usKGvTsf+oM6uYa+eP6CQL8/xHf/fb++P4P/PgZ/hcRGxcYEgsL+gIJ/QYHG/TtCAXr8RLqFgv0/hj4BvINDhUC+AH+9CT60gAKAfD5/wLv/vv2GA4K7fMMDQj0AA8UEu3j7PkQBvfwGuMZAAIA1/4D/xH++AgK+PER3ygXC+cU+pX4CPvi6wnn+gUbB/zvCfcX5/0N/vH75A35JA8G7QoPC84LCPAJ8xP2Cg/ZHun8+RELFfsJDBLv8f7yCAjnBvwXBBPkK/LxKQEBCQzo8gkB9wIN8PsCBvoS+ff04/0H8qDyAwnpAhLf7f7oBfoTEw0O8Aj27ANAGAHzAgwL++kFHfQAB/39A/zzIAf18+kABAILCPT++RQRDeL9FP8CGx3y

## Metadata
- source: marked
- severity: critical
