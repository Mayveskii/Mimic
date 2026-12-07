# Slot: fb11fb87ccdd50a5
## Domain
security/nuclei/critical

## Invariant
ZenML ZenML Server - Improper Authentication

## Context
tags: cve, cve2024, passive, auth-bypass, zenml, vuln
cwe: 
provenance: nuclei-templates/http/cves/2024/CVE-2024-25723.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/v1/info']

## Gate
- dsl part=body values=["compare_versions(version, '< 0.46.7')", "!contains_any(version, '0.44.4', '0.43.1', '0.42.2')", "contains_all(body, 'deployment_type', 'database_type')"] cond=and

## Embedding
4PXs/hXv+g73+RLyDwcPAQcUBRH8CRv67QkH+f/LB+DyBBv77/QYDQ/84wIQ8fkVD/kNA+4u/vkfDfER/QrLD//w9Or3BvXt4hcEFPDtDfr48gQEBg4BIBn/8e0gD+8JGwPef/IM8/ERDuvqGggJ7wzmAfUIFgT/B/gmBv75CBr2EvgH9P4LHfoJHfoAAu/m+xDyEvn1BRTtEPYQ/Qr4Dg3p+j4P3fgP/+v4+vjz+fj8EvUQ9wvlEv8G+wX59en55PIR8/z3C9ctDfwH6gIF/ewR6AX/E90G8iAV/ez94pH+6ffpCwLk+gcZD97i5xIJE/kR9PMC+Q4QMAYC7wwFBtoWB/8ODwUF9/jjCfH1ExP/+wr/FxD68vn7CBP28fcEAQ/6HeMALQfs/xHl8RD1/g0Q//8H5gIe9AMH+f4a8pbkDAf5AArf3QUEAQMAAxb8/QL8BBAz//kA/Q8CCuTzJA4R8wLvBefj+PcFB/EVDSD0EvD2EwwYD+v1Ch4CEAjz

## Metadata
- source: marked
- severity: critical
