# Slot: e7aeed861eccfe94
## Domain
security/nuclei/high

## Invariant
KiviCare Clinic & Patient Management System (EHR) <= 3.6.4 - SQL Injection

## Context
tags: cve, cve2024, wp, wordpress, wp-plugin, sqli, kivicare-clinic-management-system, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-11728.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['/wp-content/plugins/kivicare-clinic-management-system'] cond=or
- dsl part=body values=['duration>6', 'contains_all(body, "status", "message", "total_tax")', 'contains(content_type, "application/json")', 'status_code == 200'] cond=and

## Embedding
8er5+wvwBwn4DA4FEgcA6/T3/BMKAP3z6AT27ALTBOv///8E7/EAAxD9/Q4D9gEKBwIT9QAhGegeBu0NAhjAGPYO+efw+gH++xcIB/35CvYBBAf8Bf7wASAB8+cM6fT/+vruf+f95wAOAvjoBwIC/hnl8QISEQoIDAAODxICCBYKBgkA+w399w72Eu/y6u3u3i3wBu7r+SbrFd8SFAP3BP/s8jz31AcR+hIEBwMF9/r7FgkA9hn6Gv/86QIqAvn16v8K/PQGE98yFP0b9Pv88/f9BhwQ/fkL+RIgA/8U+o///Qbn9g4DAgcIHfng+xEY8PP7AgIABBYKPPsA8QsNBega8/US+/j2+fzlB/X0/g0DA/v8Fwz77Af29RPj/+L79Rr2G/PvJvn+BQrw9fUQ+vkECwcI9A0O+Ajv3vML7Z0I/Bfo9vfp8u39AAr3AwwJ6AnzCP0kGv8JEx0EDej9GgsO8wQA8wDpF/gGAQEK5QvyCwEHDRcJC+/xDP77CiLu

## Metadata
- source: marked
- severity: high
