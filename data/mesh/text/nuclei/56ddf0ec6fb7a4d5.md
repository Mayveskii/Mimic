# Slot: 56ddf0ec6fb7a4d5
## Domain
security/nuclei/medium

## Invariant
WordPress Restrict User Access <= 2.5 - Cross-Site Scripting

## Context
tags: cve, cve2024, wordpress, wp, wp-plugin, xss, authenticated, vkev, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2024/CVE-2024-29138.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302', "contains(header, 'wordpress_logged_in')"] cond=and
- dsl part=body values=['status_code == 200', 'contains(content_type, "text/html")', 'contains_all(body, "\\"><svg onload=alert(document.domain)>","restrict-user-access")'] cond=and

## Embedding
/OH59g4ABAnt/wkLDQv/8+4K7gYXDgzj2AH/9PXT+u739xsD+P0KHwsD/AYF+gEJ/vsO/QMYDPMdBucJ8wHBHP4c8vL09/cLABQOGPvkCPoACwX2AQEHFhoD68si/eXxIPrpf/UJ8ukaD+zvDgIH9Rne+/L29wwIAvUfBQcUCRsNF///BwwK+fgSJ/P4B/vw9yzkGAfqAyHh/eQYDf34Cw4B8TD+zwES/vT/6vnv+fz6If0I7vfdEgYGAgAdHfnr0vgPEgADB90sCvEO6QsI7wcB9P0G8fgI6CobB+8M94TvAg3m8ATj7hMfD+bpAQMd7AUAAe0C6AcJLwAF7gYSAsoNDuMCBQgCCAbeEfH/9grzFQIAGxT47wvtBQTt9ekI+g3yMPH3KwoPCQzx+vcHBgEF/gIQ+gMbBe3c4OIL9Jf5CBr5CBfW2fn3GvsNChYI/QgJ9PpBEv/3BhEAB97wJPIJCA73HPHiDvD38+YUEBoFFwkBExAMDeMA//wA/xj1

## Metadata
- source: marked
- severity: medium
