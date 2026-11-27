# Slot: 1cf214cfff3d8cdf
## Domain
security/nuclei/critical

## Invariant
Bloofox v0.5.2.1 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2023, sqli, bloofox, authenticated, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2023/CVE-2023-34756.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'status_code == 200', 'contains(header, "text/html")', "contains(body_2, 'Admincenter')"] cond=and

## Embedding
5+30+w3kAvb56BECF//69Pb2AvkXBgAA6hIKAfXMHekH7gEE8/j7BAwJ6Bbv+fYRDBf/9O0cBukLFAYKCijTJQUPBN/5A/P0/RQLFPvkAQP/Bwb5+Pz0Cw8IBeAc/fD7DAXzf+cP8gcMAf7aCwH3+h/Y+QoSA+4LAvgRDhgTESIACgAM4QQA/vMEDOn57wv09hfwE+vv8RnlEecJFg/09urf6iwA1eYZAAn88Prq+Qn6BQgSAgL3GgH77QUMDO7n9wwD7wQKDuwlBu4M+vb37wvvAwsEE+cN9gkGBuYH+5IV5+/h9f/y/wMGD/ff+/wc6/Tr/PLw+xgFOgQI8hYHCOYI+vUODQbw9wfmIAEPBgcICRT9FRn2+An2BQ/r+/gG8xnmLO3/M+jxHADt/gUEE/0LD/kbDBMm9wf49O0S8JUBIA7z7A/j3ez3E/oU+AcR+QUH/gAvHwMCCgQGFvsDJfYE9QYF7/XtD+4NEvIO5wb+ABH7ChAOHvb0HAz4/g7m

## Metadata
- source: marked
- severity: critical
