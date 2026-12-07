# Slot: d2e7b5f9c8f1b6ae
## Domain
security/nuclei/medium

## Invariant
OpenCATS - Open Redirect

## Context
tags: cve2023, cve, authenticated, tenable, opencats, redirect, vuln
cwe: CWE-601
provenance: nuclei-templates/http/cves/2023/CVE-2023-27292.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<TITLE>Page Preview</TITLE>', '<FRAME src="https://oast.me">'] cond=and
- status part=body values=[200] cond=or

## Embedding
9NjxCQr6/Cj5AQL5AAsR+vIP8gML/gLy8RP67PvO+Pf7+RYO8un4CBb++AMGAgoPCQAd+fkXDfITAgMPDwvRFxD19vb5/+786w8MFQsFAOX4Af7wAwQCEhzx8+cp997/HfsFf+4E9AImCP72Ew4S/R7fEfkEAQUL+fP88gP+GR78GvgC9wX/DgUKCPzpBPzp/gvuEPz7CSD2Afr8CAEAEQbm9DEB3AYL9PsDBPf9+PL5BgQO8vj1If4H6vwJDubf7/kS+vv3CO0r+fIe2gUH6P7y5wIJBtf18w8eCu0Q+4zz9QH63/oHEPoTFQDz/gsM7fwfCvD/+x4IRw0K5f8I9MoECQAZGQYJAAPiGPjx+xgM/BMKEA30/QEB+A348+QRAQnkL+L8IQT5CgLdCAYJBfcHBe4C9/kU/wn/7/QF/p8GBQ33ChXX6fABCvEH/xAi+Pz/CANEAfX16QUN+PLyDAQA/QIH//zkAQYF+ez6DQz6/uzqCgYPEfbw+QYEIRTz

## Metadata
- source: marked
- severity: medium
