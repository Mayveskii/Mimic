# Slot: afc3f09cee0ac017
## Domain
security/nuclei/medium

## Invariant
karma-runner DOM-based Cross-Site Scripting

## Context
tags: cve2022, cve, oss, huntr, karma, xss, karma_project, node.js, passive, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2022/CVE-2022-0437.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/karma.js', '{{BaseURL}}/?return_url=javascript:alert(document.domain)']

## Gate
- dsl part=body values=["compare_versions(version, '< 6.3.14')"] cond=or
- word part=body_2 values=['Karma'] cond=or
- status part=body values=[200] cond=or

## Embedding
4vr8+Rnx9P0ABQb0FgoQ/wAc+An9/QLj7gT28fvZ/uMI+goC+/v/CRf+8wz5+fX39gEL+PoGA/QHDwL//wnUEwkG9/DlDAgI+BMCEwbxAvr+BPQABxD9ERcN+fAjBt3/ERD3f/IO/+Qb/vn3/gH99wbl//T7E//6AwUd9AYQDhgCEP0J7wEAEP0BBvYC/Q74/wECDPPuDSTP+vH5+vLs/gT++xwFxAgOEgr//fvf/gH+FPsRAfftGQQD9/kFCPvt5QISCAMGE/oZEvn66vr++/cF8wUO/Of/7Q0SDOT8+YjvAQf+9gTw+A4uCvjXBhAU3voG/esP7A4HMRQQ9gACDNsH9QwHAwz2+frfAwr47Bv7+QD7Fwn46w77Dxb/7fQSBQr/Gv3zIgEKCAze+QMdDf/9A/gA6/ob+/v95PMLBaP1Bwv7/Rvb6gkMHQT79gsN7RD2DAA+BwAL9xcEBOXvGAUFDgMGEe/wDPj5CvIM/wHyBf/z/A8aDOX2/gkHGB73

## Metadata
- source: marked
- severity: medium
