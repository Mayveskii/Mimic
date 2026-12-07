# Slot: e6a2da3bbc0ed062
## Domain
security/nuclei/critical

## Invariant
GeoServer and GeoTools - Remote Code Execution

## Context
tags: cve, cve2024, geoserver, rce, vuln
cwe: CWE-95
provenance: nuclei-templates/http/cves/2024/CVE-2024-36404.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/geoserver/wfs?service=WFS&request=GetCapabilities', '{{BaseURL}}/geoserver/ows?service=WFS&request=GetCapabilities', '{{BaseURL}}/wfs?service=WFS&request=GetCapabilities', '{{BaseURL}}/ows?service=WFS&request=GetCapabilities']
- mimic:http_request method=POST paths=['{{BaseURL}}/geoserver/wfs?service=WFS', '{{BaseURL}}/geoserver/ows?service=WFS', '{{BaseURL}}/wfs?service=WFS', '{{BaseURL}}/ows?service=WFS']

## Gate
- dsl part=body values=['contains(body, "wfs:WFS_Capabilities")', 'contains(content_type, "application/xml")', 'status_code == 200'] cond=and
- dsl part=body values=['contains(interactsh_protocol, "dns")', 'contains(body, "java.lang.ClassCastException")', 'contains(content_type, "application/xml")', 'status_code == 400'] cond=and

## Embedding
9u/76h/a+xLv+w77EAYD+PIhAPkQDQXp6iD+7vbLA+oFBf0E9vztBgb+2wz2+AL7+v8L6+UFBOsRGPcE/wPEIPoXCev0AfcK9hgJDeb7AvTx+v0F/wr8IDYQCt8pBN0LGA3+f/YL9wUg+O3qAQcNBgXyC/v7/vYA8v0R/x8RGhwJFQcc/A4HDxECF+fuCgT6Bg/wA/ruDh7jDu4NEgf39gH+ADT42/kUE/L6/RDaAAL6FAQE8AAJFv3y6wb5Afvp/AkfDffxE/hCC/0N6vnzAgII/g8L+9cDCg8REOEF+IP4A+n/+v708fwtB/LR/foX/O0GAubzARsGM/4O4wcHHNkJBQwhCP35BAriDuzy8BoEAAcaARHo9PvtBBPs6ucdCBvrKuz6JPsB9ffnBxX+//kR/P4G+f0X+//27ecO7pj0EPfy7xDy2QAHCvL9AhYP6hnh+gs7HQX59AYMC+UDD/z6DP8GDwYACQn2B/H79QYAAvPr9gwMDPXbCxrnEgry

## Metadata
- source: marked
- severity: critical
