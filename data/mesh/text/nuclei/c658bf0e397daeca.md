# Slot: c658bf0e397daeca
## Domain
security/nuclei/medium

## Invariant
Custom Search by BestWebSoft < 1.36 - Cross-Site Scripting

## Context
tags: cve, cve2017, wordpress, bws-custom-search, wpscan, wp-plugin, xss, authenticated, bestwebsoft, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2017/CVE-2017-18494.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(header_2, "text/html")', 'contains(body_2, "></script><script>alert(document.domain)</script>\\">All</a></li>")', 'contains(body_3, "Custom Search by")'] cond=and

## Embedding
7+z28xfs9wL0/BMHBgn++wIU/BAPCPfk6PwA9ffN/e0H/RT/+gAEDAb++REH9w8QAA8E8v4MCPsWBO4EAAjLGfse/uT4Df0IBhUMFQT5DPT5DRD2CAEDCSwCBd8Q++cCDwn4f+8D9OkS+/3x//4L/xrp8ugBBBQE9/Ic/AcSDhr7DwT78hIIAwAHC/z5CQXt8iDpDvrv9B3vAesPDP347Q8IBC7+1wAM+Pf29Pf88vn1HgAO+P/vEQX/CAAREwnv9PwRBfrxEvIiBfr5+QkI8gfv7PsL9+zr5SMHJewE8Znz6hH55wYC+RsaBuvuCwQk4QL6/voO6xD8KAP/8xD4DNoKB/wH/gT/AgPiBe7/+gALAwT/EAb07/Ll+wXz8vEA+xr2JPfrEQUIAxL9AgD7BfYNBAcJAvsbCPfp6uEN+qcFCwbz+wna7Az1DPb7BQoLBQsM8Pw8FAb88QgE/f/xHwULCAv+/gLqBPb6BfcLAwUF+QD28Q4OFOj9Cgr5Cg/2

## Metadata
- source: marked
- severity: medium
