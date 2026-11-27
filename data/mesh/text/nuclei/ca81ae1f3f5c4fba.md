# Slot: ca81ae1f3f5c4fba
## Domain
security/nuclei/critical

## Invariant
EyesOfNetwork - Hardcoded API Key & SQL Injection

## Context
tags: cve, cve2020, eyesofnetwork, hardcoded-key, sqli, vuln, vkev
cwe: CWE-798
provenance: nuclei-templates/http/cves/2020/CVE-2020-8656.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 == 200', 'contains(body_1, "EONAPI_KEY")'] cond=and
- dsl part=body values=['duration_2>=6', 'status_code_2 == 401', 'contains_all(body_2, "api_version", "username-password credentials")'] cond=and

## Embedding
69rq/BryGv/z8gz4EAECA/n6+fQT/wvj6hMC//7KGvgY+Qn47PXtCAoC3wj69e4ABwn79/ESCuIKCwoODRTbD/8S+eX7/fn1+w8EAP/2D/rw/QgBBxD1FiDy8+IU9+0IBvv0f/MH7vIJ+gzdBQ4EEAb28gcNDPAECv8PDwcOBSYLFAUM7wYDCPYC+O/0+QX29SLtE/rqCBX4E/EOFwkADALj6yoH2O0DBPzt8wQI8wXzEfQT7Pv1EgYA+gUBBuUM4RL89f/xEewnD+8R7e329wQB+hAEBN8C+hwABfb+9YoK6ufu5wH3+Q0dK/jdAQoN6en2CPb46wb9N/4L7gcY+tr/9PweCwr09f7iDvwMCQcNAg8JGwH16fz7DRn29ucMAQ77LfHiMfEIFQ7oChUIBfT6+vwRCAsR/gHx6+cM+qIMIA7z+hb06Ob6Ev4H/xUZ8hIG/BA1Hv77BRkKHPwOGw4P+wQB+vv6EvsNBPAG6Ar9AfIADQgBEP7xFfz7AAbn

## Metadata
- source: marked
- severity: critical
