# Slot: bb1f5b083fd1fdda
## Domain
security/nuclei/medium

## Invariant
Apache Superset <=1.3.2 - Default Login

## Context
tags: cve2021, cve, apache, superset, default-login, vuln
cwe: CWE-522
provenance: nuclei-templates/http/cves/2021/CVE-2021-44451.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=header_2 values=['session'] cond=or
- word part=body_3 values=['DashboardFilterStateRestApi'] cond=or

## Embedding
/e/45BT/+P8GAQz8CQ4HAvsNBg4REBHe8QQE/PO3DvYF8AUB9wD/+xMF+fHv9BP7BPkWAwQQBukR+/X38Am8FQT9BPz3COf49AwIEvn4BAn/9f/8CgQJCBn+8O0ZCeIQFArqf+f75ewUEPX0EfUHAR7kAPILDv8AEPEk6QoPDCD5A/EV/PcAEvwVAfz4DAj37hbv/ff5ECXmAv8TBv3y8gLn9xYU4wQEBvzzAArmB/oNBPAa+v/rFwAE6v0CD+wI3+oTCAwA+eMuKwUE6v7z8Pf94v0K/dIM7/wIBwf/5pAKAekDAgME9goUHwHi/BMU+d79BwgL+w8VMfYV6QgLBtwJ/PEdBfwJBAHcD+L79wcABRrnCRHy9/AECRkE+O0NAADuEOb6GQUO9gn0BAn4BuIFAv0mBQ4bCwb3+vMU9KYC/gcQCPzm2/oJFhoSAw4a+xfw9wYwCQTz8Ar6DPz0IQAcAvvkEPXsCv4bB98Q/Af0AQEGEwEJEOvp9g3/DAPj

## Metadata
- source: marked
- severity: medium
