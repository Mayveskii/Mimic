# Slot: 15d9fac7bb8ead39
## Domain
security/nuclei/medium

## Invariant
Advanced Custom Fields < 6.1.6 - Cross-Site Scripting

## Context
tags: cve2023, cve, wpscan, advance-custom-field, wp, wp-plugin, wordpress, authenticated, xss, advancedcustomfields, vkev, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2023/CVE-2023-30777.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(content_type_2, "text/html")', 'contains(body_2, "onanimationstart=alert(document.domain)//")', 'contains(body_2, "Advanced Custom Fields")'] cond=and

## Embedding
6+gE7hX7+v35CA/6AgMC+fgH+QoTDQrq4Qzx7ffLBusA+RL2+QUJHP788/v/5wUJ+gIU/PcYCPgY+u7+AwjQG/kX+On3AvX/DSATDvvzBPv1Dv/y/gMJABMDBN0Q/uv6EP74f+8B8/YP/vLzB/8BBAnm9+bz/wwQCPwG/wMEDRb+HAP6+gkP8/UIFAv0Cf33+yHoEgT89x/eD+QGC/3yAQ7/+zsD0QgJAPz77gP28wL6DQ0GAgf+GPr9+A4OFAH64vwPC/X5GuMcEgL/7/0E9wD95/UJ7fAM6x0BDOoGAJEB8wD35Qv8+RskDPjqBwoY4QMQ9fz/9w37JQL49gwEE98QAfsO+gX/BfvbDPHz+BT4DgLzEQ776AfsARIA7vsO/AjyHvXxFv//DA3xCPoMDP8NCQIK//4S/eby4/YN5KMGGwT3BhHn7QXtCwQFBAYBAgsE/PE6FAb+AQUTCgT9HwAECw4H+fTtCPD98u0IEAkCEAHx8AcVEu7/EQ38BQf2

## Metadata
- source: marked
- severity: medium
