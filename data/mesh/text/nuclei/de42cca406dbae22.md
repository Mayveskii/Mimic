# Slot: de42cca406dbae22
## Domain
security/nuclei/medium

## Invariant
PropertyHive < 2.1.1 - Cross-Site Scripting

## Context
tags: cve, cve2024, wordpress, wp, wp-plugin, propertyhive, xss, authenticated
cwe: 
provenance: nuclei-templates/http/cves/2024/CVE-2024-12585.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302', 'contains(header, "wordpress_logged_in")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(content_type, "text/html")', 'contains_all(body, "<script>alert(document.domain)</script>", "ph_message", "property-hive_page_ph-settings")'] cond=and

## Embedding
8OUF9BAC/QX2BQn4Eg4F+PcQAQsYBwny6fwE+vDMCukBAhT+9Pr/CAUHAAcA+R0K9gEI9wAXDvsQEPYGAP7KGAce/e/+9v35/BsFEvvsBfP1/QD3/wUFDyIJ+eUa/e8DFvQFf+kQBPAbB+nsA//8/Rrh/fTwDw0HDwIW/wcIGRMIHvUQ9REVBQEFG/X7AvPy9R7pEvz6+iTd9/EdCfnxBgkH+CsCwAkQ+P4D/vXx+f32FwMJ9gLlGv/66gD/FPva5gcVJfYED+cqBfT95QYI9fr98/4F/u0S8hkgD9sKAorr8/fp7v70+wIZDPPp+wgd7OD++e/x7hz5MvgH9xEEAskO/PQM+P/7CAXdBfj/BPsLDgkPFw4A6/cA9Rj5/O0J7h7lIPPyHv8JAA3l9vgLFv0TBwQS7/sSC/nk4fAJ9Zf0Cx3k+Qbj8AXvFgIDAwEM+RAFCAREGwr2AxsCDOH3Jvr49gr5Dv3wBPgE+O4DCgcCDQTu9AcJB/f89gQDAxDz

## Metadata
- source: marked
- severity: medium
