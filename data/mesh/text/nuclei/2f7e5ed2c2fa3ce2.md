# Slot: 2f7e5ed2c2fa3ce2
## Domain
security/nuclei/medium

## Invariant
Canto <= 3.1.1 - Missing Authorization to Unauthenticated File Upload

## Context
tags: cve, cve2026, wordpress, wp, wp-plugin, canto, missing-auth, unauth, file-upload, ssrf, oast
cwe: CWE-862
provenance: nuclei-templates/http/cves/2026/CVE-2026-3335.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/canto/readme.txt']
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "Canto")', 'compare_versions(version, "<= 3.1.1")'] cond=and
- word part=interactsh_protocol values=['dns'] cond=or
- status part=body values=[200] cond=or

## Embedding
5ef27A7q+v/mCBX/GfsO9wIC+RMV9P379fry9P/D6+D49BP4+/v+DPsKAv7/9g8E8/cJ9hIbDv4HEvYFBw/LDQgD8fz5Bv0A/RILEQgD7/z3Ce4E/PkACgMIAfEjCuDwCQTbf/IG+OgI/u7yBxYB/wTgAwP28/T+Ee0O/fUPCw8OHP/6C/MR8wb+CPEB+QD08hfzI/0C7SHZBP3//wj5/wXq9Cb+2wcOAAoI9Afo/QUEGvoC5fLwCvv//wURMP0F6O8KDvn2EOQlCQUA+g768gf3//wECPgQ+AoO/+0FB5z08vzn4BEL6xkeGej9Av8a5wEG+gL0+BIDKgn55QQY+dkL+fP+FAkCBwjtFw8DDQcI/QwGFgoN9AL3Bxv/BfcE9QDqJvUCJfoAAQ3w7QXvAP0PAQEf7/wZ/gXy/vAP8qzuAw3xBBrq6gjpGf79/wH9EhH+Cwc7A+n4/Af/C+ruH/IH8wYHAv7rA//w/+sNDQsJBPjuIRAWEP37Cgr7ERbu

## Metadata
- source: marked
- severity: medium
