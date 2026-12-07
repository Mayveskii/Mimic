# Slot: 8a7ecc9f60b5abb6
## Domain
security/nuclei/critical

## Invariant
Documentor <= 1.5.3 - Unauthenticated SQL Injection

## Context
tags: time-based-sqli, cve2022, cve, unauth, sqli, wp-plugin, wp, documentor-lite, wpscan, wordpress, documentor_project, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-0773.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration_1>=6', 'status_code == 200', 'contains(content_type_1, "text/html")', 'contains(body_1, "([])") && contains(body_2, ".documentor-help")'] cond=and

## Embedding
5OHy/gnhAf/uCxMSCQX45fD/BfUg9Pn75xXq6frG/uL99wz79gX7BwEL8gMD5/0JAgv/+gwcCeYYA/0E+RrUGvsc6Oj0CQcB9RseDPUBEP8FDfX/9fj5/w4I9OQY/PfvDBLwf9798vYDBPnk//4IAArb//cMC/oKCvH6IvwJFgL/E/8E6xwH9fwABunx9fMD6SX1C/L37xbqBOwKDvv17wT19TfxzwMY+Qb8/Aj4AA33EwwX/gz3GgIA8w0YHP7t8AX+9fgFCt4kDgoLBQAB7gfy8An/A/IJ+hIKDvQWA5AN9Ar15/z+/QEAEvLvBQ4U4v32AAf16g0CMAkE9AkaANwE//X2AwHyCATlG/oLBwgUAgL/HA3y8Qz4Bxb3CPv79gfvIu/rMwMFDwUG9vEF/RIRDvYI/BAWA/oB6ekW75v7DQr39Qfr9OfnFvELBQQN9vsH/f00FwIEHhENGOj8IwcJGxIG+/jkF/31BvoO9fcJ/gQIFA4VBvv49vr7BBHn

## Metadata
- source: marked
- severity: critical
