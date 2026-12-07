# Slot: 192eceab1cddf836
## Domain
security/nuclei/medium

## Invariant
WordPress White Label CMS <2.2.9 - Cross-Site Scripting

## Context
tags: cve2022, cve, wordpress, xss, wp-plugin, wpscan, videousermanuals, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2022/CVE-2022-0422.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['alert(/XSS/);'] cond=or
- word part=body values=['wlcms-login-wrapper'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8er69RX8/Q75BhEDDBL9+f0T+fkYBQjn6AD/8PzHAfUD+iT4AAH/FAj9+P/+8Ar79v4T6gMU+gQb+fgO/fy3HwUV9fjyA/gFFA4ABg3lAe31FAHwDP/4Ex/++dMa9uXvFfb0f/UD9uYb/eHx/gQA+x/g/OT5/g4JCvAb+AwUDRQLFAcHCRoHAA0NIff3Evzt+irkDvn+ACbtB+MZFQAABRD2+TQB0Q0H/PoA/Qrq9wH6FwYCAQfqEQr++/oWHgLe6P4MFfT8Bt4lAQAJ8AII9/zx8QkN++4B5yUUDOUK9Yz3ARPt8xH/CBcQDe7fAAMk2QcEBvf98hICLAkI6g4MCNkMC/MG/wT9Bw7iDPkA9QIDCAX6Ew//8fPs6/ztAe8CCBLjM/buKAIBEA/j+vAB+QsIBAwF+/YYAvDp5ukW8KYFCRXx+gnm5wbqCvsC/A8K/A4B6u0wIP7+Ax4IC+/7J/wICQT5CwH3B+fx+ucVBAgABQT1/wUJAd39//38Bxfs

## Metadata
- source: marked
- severity: medium
