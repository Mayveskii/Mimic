# Slot: bc8e5f1ec822c3fa
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Google APIs Translate

## Context
tags: xss, csp-bypass, googleapis-translate, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/googleapis-translate-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'googleapis.com'] cond=and

## Embedding
8+0C5hD/+wb6FAcIEfwE9v4K9RMYCBHx8AwI8PrK9uHy+w4C+PcCHBYE6fL97AAP9P0CFwkOC/MaFP4O/A3JFP4g9vX6//kE7R8YGgTnAv8E6/D8CPUHHBgW+uEkA+X2AgDqf/sKAwEO+uruAwcJCQMA/OoIBv4K/f4ODBAGARn9Dw7+Av0CCw7//PQMCPj4Dh/vFO/x+Rz+//8SAv7t8wTs8i0Q4P8B9untAvfq9vT6AfP/7+fmDPj1APsF/+P+6/MCAO78/O0pDfHt7fEF9AAE+xL9Dfv6BxEM/u4H55Ly9wP48/PnAxkmGuX0C/IICQUMB/b23/37LiAC+vcJDOESGwINHv/6AvHmFusBCP4H+A/0IAUN9xT+Avn/BPD79wr0CgD8Kgjt/CD09PX9DQcO9AoSAQAM/PYH+fEW96L8CgX1+xHn4xD7EwMI+AgRFQME/QNFEvz6AyIOD+71DRAIDQ/4BQTuAwMDAeIA/A34Avzy8QkH/OECBPv5AxHu

## Metadata
- source: marked
- severity: medium
