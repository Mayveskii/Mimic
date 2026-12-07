# Slot: ef7c8869eca4caf1
## Domain
security/nuclei/medium

## Invariant
Oracle E-Business Suite 12.1.3/12.2.x - Open Redirect

## Context
tags: cve, cve2017, oracle, redirect, edb, vuln
cwe: CWE-601
provenance: nuclei-templates/http/cves/2017/CVE-2017-3528.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/OA_HTML/cabo/jsps/a.jsp?_t=fredRC&configName=&redirect=%2f%5cinteract.sh']

## Gate
- word part=body values=['noresize src="/\\interact.sh?configName='] cond=or

## Embedding
9+IC8hjv7hQAAgT67vcGAeoQBgj/Bfjz5hL93PTNDAP3BBQD5u3//xUA/QD8BxQQGAQb/f0KGPMd/foeFPbAHfwBAfjy++f5+h8LEBT9BOn9Eu38BgP5ESTz/O4T+PEAE/0Lf+0R5fQf9w3wDRAL9CHc/vsA/Pb69vkH/v/+FCgEF/z88AX4AwkDCgLpD/jxARTzCurqByf39vUDGQz49Avs6kX/0/4VDA0HDPn9EAESBwwJBADxD/gI6voQDPHp+Q4b8wD2AeswB/4T4vr57fTs7AkLBe30+BccDPEk+4b38gjk7QMJBP0PGfTvAP0G9vIN++309R7+OPcI5A4JEcgCCP4YBP0ABwDjEO348RES+w8JHRT6AArv7Q//8vUQ/AbwNujnHPXpDgnuBvcR+/ASBe0N/v4a+Prj6fMZ/KMLAAf5GAzV5fEG+PXw9RYq6wgF+Q0xCvbx7BMJ+f/2FAMKEQ39CwH1AwAT//EDBhH1A/f4HwcHBuno9RLrDAr1

## Metadata
- source: marked
- severity: medium
