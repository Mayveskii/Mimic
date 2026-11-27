# Slot: 15649befbcc4aee3
## Domain
security/nuclei/medium

## Invariant
ZZcms - Cross-Site Scripting

## Context
tags: cve2020, cve, zzcms, xss, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2020/CVE-2020-20285.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['fromurl" type="hidden" value="xss"/><img src="#" onerror="alert(document.domain)"/>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
4AP69RD87QjqCBL9DhsA/vsdCwgHDRDj9A4K9P7GA+vxAwL+/gwDDyAR7wr34f0C+wUZ+fYN6/0X/ewL9PTDGgsM+ufuDPn/+xcCCQni+ujy/v35Dw0BGx0C+uov9uABHgD7f/4G+PQVA+3sBwwD+xvcB9/3CAsKAPQR9g4U+BztAQMHBQsBDwkJDvQDBQXoAxjqC//qAiTzAesKCfoGEQf4Aj8QywkSBvPw8/7l+PcDBQEYAAzlHgIH8vYG//Tq+A0JC/v+CtkxGPcC5/sM9v8P9QkW8t8C+BsQA+cS6Ibz+Abr9A/3/w4dDvjL8gcd3/n9+Ozy+g8CKAIE9BEAF98PDQMQBwn5+ADjDwT69g70+xXxEAcF6fz3+g0A8ukIAQrzKvz8G/UCBg7sAfUQBQMECA8M8/4V9vbo7AAd8KMEAgzy8xjj3hIJBPkHASAg+QX+/QhBHQQK7A4LBwH/FRACBv0JC/jl9uj8AvEG/w/u9/3j9Q4VC+j5/xL0EQze

## Metadata
- source: marked
- severity: medium
