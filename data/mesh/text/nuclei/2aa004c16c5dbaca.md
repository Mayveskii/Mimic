# Slot: 2aa004c16c5dbaca
## Domain
security/nuclei/critical

## Invariant
Modoboa < 2.1.0 - Improper Authorization

## Context
tags: cve, cve2023, modoboa, exposure, disclosure, vuln
cwe: CWE-285
provenance: nuclei-templates/http/cves/2023/CVE-2023-2227.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['label":', 'default_password":', 'authentication_type":"local'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
7vD38xPZBgT4BQTpCfsJ/gQDBRIPFQz+6Ar/DfrIA+QA9w8E7/H3CQIE7+r1BgELCwQQ+/wT//UcCAYOBRbOFA0J+ef5AP3r7AQMGvn3C/f5AQXzD/EGIhgHAukxCecDEQTnf//+6QcZBvnlGQMPABvl/gETA/7vBOkbCv8DEiAECf8PCP8A/fUIEAMHBAP9/hTsF/f09yDpC/j+CgoAABLk5CwG4PQNA/v6+xD2/vsHCu8R9uzwDQwN5QQPB/cF0PQWAgPs9+gwEgAB6//q+gX58wT0COwO+yAjAO4IBYIO5f3j+xH0+gcSCfTf8/4Z/wIU8vf0+ggQMwz16RYJANgC9+URBfb/BPjdFez5Fw4M/Rn/JxP27AHuExX2/vH+ARDpJ+//LfbyDf708/37EfwCAOwP+wIa+Aj18fkb9JDrDwX7/wvd2wHsEPoHABYCAAb7+/Q3Auv66h3zBu0BGwQBAwjyDfXtDvwCA+n5FiTxDvzsCSMLBPzzEQ8B/Qzv

## Metadata
- source: marked
- severity: critical
