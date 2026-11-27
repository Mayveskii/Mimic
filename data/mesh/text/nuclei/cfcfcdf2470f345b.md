# Slot: cfcfcdf2470f345b
## Domain
security/nuclei/medium

## Invariant
WordPress <= 5.2.4 - Unauthenticated View Private/Draft Posts

## Context
tags: cve, cve2019, wp, wordpress, unauth, disclosure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/cves/2019/CVE-2019-17671.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/?static=1&order=asc']

## Gate
- word part=body values=['type-page status-draft', 'type-post status-draft'] cond=or
- regex part=body values=['class="[^"]*entry-title[^"]*"[^>]*>[^<]{3,}', 'WordPress ([0-4]\\.|5\\.[0-2]\\.|5\\.2\\.[0-3])'] cond=and
- status part=body values=[200] cond=or

## Embedding
9Onv9hH6+Q/4ChQJBwoD/vYA/wMU+wz79ALw+fTU9voF9CMK9gQFDPkA8/MJ8Q7+A/8J9wYSCwAeBO0NBQPLGAES9+7s8AT69gwWFQj2AQECDvX5/vT5DBn48N4U9+37HfLtf+QK+PkYB+jrAvoQ+Bnn9/UPBP4MB+0d/AAD/hYWHgEW/wcK+gkDJfnuCu7y7SDwFgP5+Bzo+/EEA/72CQf28Cn12QMQCPvz+gX3+wgFGwUM+PnpIfb8//gXH9/03f75CgYDFOkV/v4E5ggQ9Qf86gMGAfYC7RcfAPP2/Zru+QLx7f/x9xYREfjyAwQd6wQG/vz/5A8DLAwC7P0UCcYEA+oD/gkBBALlCPrxBAMKCQEMCBT66AP1BhD8+e8KAfjwLPjqHhX2AQz4/fv/DQMQAvgV6/4aBwD63tcU+LDzDRH9/w/Y5/nsDvz+/A0G+gEE+AIxB/T4ABf8Bez7IQEBDf//E/fsDwEB/vYKBwkECgsLFxALEukB/vQHChDr

## Metadata
- source: marked
- severity: medium
