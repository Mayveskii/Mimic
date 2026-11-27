# Slot: deb9a488bf27fb8a
## Domain
security/nuclei/medium

## Invariant
Bludit 3.13.1 - Cross Site Scripting

## Context
tags: cve2021, cve, bludit, xss, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2021/CVE-2021-35323.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(content_type_2, "text/html")', 'contains(body_2, "<img src=x onerror=alert(document.domain)>") && contains(body_2, "Bludit")'] cond=and

## Embedding
3uf6/hr27wv3+A75DQ8QBvcRDQAGDALj6wcR7PfGA+z29wz//vgJDxAJ/AX6+PUH/wsR/PcBAPQaFOURBAXHFQ0O++/zAfz9+xwTC/3wBO7+/gIKC/8GHhb6+uom/OUDHf4Af+4B+PcO9vXoCgYC/Bbi/Pby/P39EvoZ+wIVARL/EwYA+gsEDQMKDfQC/wD69A3wFv7zASXp/e0JC/oEDwP09y0LzwATA/7p8/zk/wP/HAUc/PHpJgQB8AMPD/Xr9wURGAEHDPQyFfb84wAL9QUD+gUX+t3+8RsXBO0I8IL0+wH7+QT8AhQiFvrX+gcZ3PIA/uUG+AX/NAQJ/P3+Ct8NDQcQ/PL49gLeEe/28wkADgjwGAH55v/8/hMA5vgOAhX4Fv32G/kB9xTwA/MYCv79/wIS7/0OAOjp4fwSAJ78DRH+9RXa4wwHCP0S9xUR9gf//PYzE/8A7RP7Bu8CEggKCgD6Hvnu+/D7Be8H/w/09g/r/AkHAuz8/Rb3BxHm

## Metadata
- source: marked
- severity: medium
