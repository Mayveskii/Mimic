# Slot: 8cc35ac6e07c9dca
## Domain
security/nuclei/medium

## Invariant
Zebra_Form PHP Library <= 2.9.8 - Cross-Site Scripting

## Context
tags: wordpress, xss, wp, wpscan, intrusive, vuln
cwe: CWE-80
provenance: nuclei-templates/http/vulnerabilities/wordpress/wordpress-zebra-form-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['WP Ticket', 'Tags:'] cond=and
- word part=body values=['</script><img src onerror=alert(document.domain)>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
5+b7AQL39gXsCQQEAAsG7uwI9QwS+hXz8/30/v/O/O75+hIF9wIFBwX/8P4D8vwI+/wP7QUYBggeDPIN9fzaHwMc7PL6AvL8DBMJDQzoDfIBBPnxGv4BDwv++eUbAufsGgTsf/UNBOcS//Lq9AgC6Q7s++L6AQcGA/EVCfcI8hYCFQMA/wH4BwIEF/XzA/bw+R/pCf/68xD4AeUTA/cA9wQJ9ikO0/4Z/Pj4AwH78fH3ERsLBAL3G//99vUQGf7u6fsDDP/4FNcdEgIJ9PkL9vr47QwN+PwO5xwVDfX44o/zAfr29AXx+xwTDvPx/Aog4QEP9OUJ4wIBKB8M6QMHD+QPFP4CBwvy/gHmFQPx/wYHBgMOFg0J9A769f//+u8H+wTzI/L3JQUADQ366/sH/wsSAQQLBQoiAv7v6+8g96P4Cx3u9h7c8RLmBAUHBQkE+gkG9PVAEgcE/hMTBvL3Dvj4+QTtCvnsA+cC9ukAEhwCCBD0+gQUE+cDCQ76CBP3

## Metadata
- source: marked
- severity: medium
