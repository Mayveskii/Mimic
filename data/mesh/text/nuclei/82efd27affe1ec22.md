# Slot: 82efd27affe1ec22
## Domain
security/nuclei/critical

## Invariant
LoLLMs WEBUI - Server-Side Request Forgery

## Context
tags: cve, cve2026, lollms, ssrf
cwe: CWE-306
provenance: nuclei-templates/http/cves/2026/CVE-2026-33340.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(content_type, "application/json")', 'contains(interactsh_protocol, "http")', 'contains(body, "{\\"content\\":\\"")', 'status_code == 200'] cond=and

## Embedding
5e748RbrCQL0AQz3ARj///MKDgcR+Qn97gf4BvvPEPX4/BD8APgJ+QcE9fz58fcQBwAJ/fMaCgEYEfgH/ArhCwIY/uYJ/+4K9gwID/j29Pv0AhAGCAX8FyYDAuYhB+0CDgPof+oE+PQSBvjuEfgCEQXwBvb+AfUA+AIV7hEBChoHEusU+/kCCAb0FPjz+vv+ARnwEezv7BnsBvUFBA/+AwnxBzMC2f8IAQL4Bvbp/AUBDfcM7wj6EPz58PsIA+L8/P8NBgjsCugiCP0A+AcH9g0H7gUTCucLAgsG/uny6pT/8vPw+QYP+wsXGvPkAv8Q+/sJ7vXw9f0NLwfz9fwPA+YABPgZEQj59fXjAgEA+wcM+gcTDBD95fX18An3Au0M8wf8KvH0IPv4/Avl7fcMCBICCAAB7wkTAQX35e4H9qX4Hhny8BHy5hjyCgPtCREL9AMK/wg6DvgS/wkLDPf+EwoI/vT2//7hEeoP/uwGBRbx+QMDAQsPEPz4Dwz2CAL1

## Metadata
- source: marked
- severity: critical
