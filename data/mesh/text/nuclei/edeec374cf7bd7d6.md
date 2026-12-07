# Slot: edeec374cf7bd7d6
## Domain
security/nuclei/critical

## Invariant
WordPress WPCargo Track & Trace <6.9.0 - Remote Code Execution

## Context
tags: cve2021, cve, rce, wpcargo, unauth, wordpress, wp, wp-plugin, wpscan, intrusive, wptaskforce, vkev, vuln
cwe: CWE-434, CWE-94
provenance: nuclei-templates/http/cves/2021/CVE-2021-25003.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 != 200', 'status_code_2 == 200', 'status_code_3 == 200', 'contains(body_3, md5(num))', "contains(body_3, 'PNG')"] cond=and

## Embedding
7d319hT4AAvqBBMOAhX7+P4G/AAR+//19xH39PXQ9OgEBhL//QD2GvwE7Q4N5Rv8/QkH7/0PDvcZAu8EAgLDDgIc/PPxBPMHEgYLCvoBA/34BPj5Bv/5Exn7BuQi8ub5G/v0f/sB6fgY/Oj19wMO+B3sDe0EAQATCPEaAhUNGRcPDw0B+RcG9BcGF/rjDArr9irrE/v3+BX4BfUOFhX/+ggB+iH60AsA/vTz7A7i8u7zFQEP8PnuDQAABgUPHADr6/sPCfz1DOAkCggE6Qbv9vr+/wYFA/ID3ywTCuEMCosA/Abx5Aj1/wglEfboAg0a5wUH9O/z8Qj/MREU7QsHE9gFC/oOAwbnDA3fD/vw9hIEEP0CDg3+9P3pBAT7/vgcCQ/3Nf/0Jwv3CgPs9+vtCwAFA/sNDfUYAvbt5+UR/pr3DAH57hPj3wDkCfMEARUF6gT1/f0tE/7z/RMP+d4ADP4LEAb/CPv3DwLq9+nyCQcQCgAB9hocCuHwBgH9Bgv2

## Metadata
- source: marked
- severity: critical
