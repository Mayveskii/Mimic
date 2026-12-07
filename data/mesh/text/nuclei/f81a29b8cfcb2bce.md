# Slot: f81a29b8cfcb2bce
## Domain
security/nuclei/high

## Invariant
Commvault CommCell - Local File Inclusion

## Context
tags: cve, cve2020, commvault, lfi, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2020/CVE-2020-25780.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/SearchSvc/CVSearchService.svc']

## Gate
- word part=body values=['downLoadFileResult'] cond=or
- status part=body values=[200] cond=or

## Embedding
9uAC8xbn6wD75g//Dvz4CgEXCf4AARj3BvMH7//C/vr8Awb7+vP6CgwN+gfy8gH9EfwW6+0S7gIIEPQHBgzCEvkGAe/zE/sE/ioS+/QD+Pby8uXk9v8MEBn1+vEQA+T+GPn8f+f6+/AaG/j7DfYRDQnfCwH0BPwJCuwWAAoKBA4T+gcRBfsS+QTxIPX5Bun6/BbuCfrr/hbpCAsEEP3wFwjt9ULv3vcRDPvz7QPv8QX6C/kPAAn1Fvn99P/09+/38fUM+wfzHOkqD/8V6APx7QL4+vES+dz3CwcZD/QD6Y37/gf68PYS8fUlDOrvCPchBO4G//3lFAsCJgIR8BESBOf/+/QbFB4AAADoD/P8FAoA+BPzAyLl9fQL+AD+9fUG+wrvOOn5Fgbt9xX2/vsIBgfw8/oR7gMXAQf3BfYO86P4JQYD9gfu5BIFD/UPAx0eBRbn/AVA//gP+wsQGgoLDwz4+/8JCPjvCuX1+fAI+BPxBQH1+A4PFeP/ERfvFwzx

## Metadata
- source: marked
- severity: high
