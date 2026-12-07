# Slot: 1d6bc9b4aecc78c3
## Domain
security/nuclei/critical

## Invariant
WGDashboard < 4.3.2 - Unauthenticated File Read

## Context
tags: cve, cve2026, wgdashboard, lfi, path-traversal, file-read, unauth
cwe: CWE-22
provenance: nuclei-templates/http/cves/2026/CVE-2026-44343.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(tolower(body), "wgdashboard", "wireguard")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "root:x:0:0:")'] cond=and

## Embedding
/OT77CPc9f3mBBf+A/n2/QMHCQgRAhP88BPz9fDG/+kD/BUI9/kFAfoR9f0B7gcJDAX8BQsIFQgI/PgSDQnUGBIVBuUAAPn+/w8aBgX89f74DAUAAPTtCwgABuoaA+3xD/n4f+r/9QkICu7u9gAPARzoBgPz//EK8+wb9QEGDhoRHPAE+wgEBwoFE/AECvwAAALqCPz//B3nAvD2DwP5BQrz+ST+4w4UBu4E+BH59AIFHwgO//PjFgkA9gMRGuvv3fn+BAb9D+EiEgAK7Pz16hL1BPb9COYEAg4PBuz1/o3v8vTv4PsV9AgZHu7t9Q4R6fgK9ffw+wkFLQQI/gQQDtsGA+8cBPr7/QLgEwL//BL2DQ8KGBEH8wX5AwsA9gMO+vvtKv4GEAn29Q3y+vL2ABIJB/QH/vcWAwb159sc757lEQvt+RHx3wnhBfXnBgwhChL6DPg4+wYE/xcNDvT6HP8TFA4NCPHxF/n6++f9+P0GBvvu/wUPBun1/RH2GAvr

## Metadata
- source: marked
- severity: critical
