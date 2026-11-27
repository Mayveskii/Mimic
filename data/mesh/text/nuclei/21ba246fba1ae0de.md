# Slot: 21ba246fba1ae0de
## Domain
security/nuclei/medium

## Invariant
Jenkins <=2.218 - Information Disclosure

## Context
tags: cve, cve2020, jenkins, vuln
cwe: CWE-200
provenance: nuclei-templates/http/cves/2020/CVE-2020-2103.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=header values=['text/html', 'x-jenkins'] cond=and
- word part=body_2 values=['Cookie', 'SessionId: null'] cond=and
- status part=body values=[200] cond=or

## Embedding
8+j++yL69gHsAvzvFvgEGvwIA/sm/Q8A+xL69fnSCfgD/hkI+fzpBQ78+/j49wj+E/UJAf0CBPYdFPwMEQnBEfgX9tz77Pn4+RAODPXxB+bwDPsA/vcOIij1BuYW/OcNF/vlf/D88QUp+QPoC/EQCBXe//kPBf4HBfEZ/v0LBBsAEAITBQEHBAIAEf0ABebxAyXiFPjvChnv8f/+DPf4EBHr9jAD2/UPHez79xHg/P8ODfsR+Pj0IAEH6fQIEdcH8gcN8AYI+vQeC/oY3fTz3wcG6/sH8uoN8hQRAekE94j3BAn3B/4F6wQTGvjb9/cY9/QUDfbf9A0DNPn76AMcBeMO+9YQAv8IAP3gCuQEAQQCBxgOCRzwAv0H+RH87PwU+fn7Ee3yJ/f0ABXx+fkKAgQNFPMR+Pol/fvy9ucV9pnzAwf9+Rfv3voFCPYDBiEg8Pr3/AY2C+/67ioDBff9FQsLEvIABQcKAfQMFOMN8RbuAf/8ABoKCe31/g/6ChLt

## Metadata
- source: marked
- severity: medium
