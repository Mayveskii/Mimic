# Slot: 61ecedf22bbae1fe
## Domain
security/nuclei/critical

## Invariant
Exrick XMall - SQL Injection

## Context
tags: cve, cve2024, xmall, sqli, vuln, vkev
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-24112.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['{{md5(num)}}', 'MySQLSyntaxErrorException'] cond=and
- status part=body values=[200] cond=or

## Embedding
3ej+9xnu+AH6AgD/Ggf7A/cK8/UD+wrq8g8F5/3DCP356fP28/MBDgsT5gn89vgGCxEJAA0O/uYQBP4FABjRE/wM++f2BA748CQX/fzo+Qn2CQQGDQ0IDiv9A/kT8vEDBfvxf/8J4vgU+O/ZAfP8/RbpBv4J9uz7AwEJEhcM9h7pDPsA6gP5Bf78DfH07QH59yT/A/HyABjjDPMkDwT4AQTW7jgE3eYUAQ4A+vH39AH6AAMNAQn8HAMB9gkX9e0G+AT78w0KE+MzD+4d6uzv8Af8+QcD9vII9BwTBfUY/YoN6e3f8QX++wgXFwPd+hUF6QD+8vT+4R3/NQz35wYDCeUGAQUXCgjv8wHkGvv6AAoG/hEJCwbu7PwBBwrt9e8DBBLvLPzmJAP4DxT5/wEF7gb+9vUVAgsR/vj39gYO5qMIEQj+8gHu5PsMCQYO+AEa7AsL/xE4JvYNABUNHPwCBwoIEv8JDv3xD/T//fb+8P0EEQP2BQ8LGgL6BQ/8CRDy

## Metadata
- source: marked
- severity: critical
