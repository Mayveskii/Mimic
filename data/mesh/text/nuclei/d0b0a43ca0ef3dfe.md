# Slot: d0b0a43ca0ef3dfe
## Domain
security/nuclei/critical

## Invariant
NetAlertX 23.01.14–24.x < 24.10.12 - Remote Code Execution

## Context
tags: cve, cve2024, netalertx, rce, intrusive, vkev, vuln
cwe: CWE-306
provenance: nuclei-templates/http/cves/2024/CVE-2024-46506.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body,"OK")'] cond=and
- dsl part=body values=['status_code == 200', 'contains_all(body,"{{uuid}}","added to the execution queue")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(body, "{{marker}}")', 'contains(content_type,"application/json")'] cond=and

## Embedding
9Obz9hz1Dhf1CAkMFf4HBAMBBgUbCwrxCxT26fzRD/wOBQr38PP+Cv4F5gUC9fv/DhQA7PgQCucE/fcHARvNDQ8F9/f4A/UF+BIFDf34A+np/ggCCw8DIB0DAf4Z9ub/CwP9f/396PklBOvtAwESBBfyE/oN/QoKBwEN+BQIESP3ChIVFgcGEPz3BP318wTv8BPoCv349RffDv4GEw36+f/t/zQE1gkXCO/0+A72/v8DDg0J8usIHvz68gsG/urv7BALA/jxDek9ABIH2+/u8f//+BEICs4E/R0XFPIV8o//+ugB9P7w+/cPE/TQ+AUa6/ET+ebs8REMKPYV7AgPB90N+/0d/f/y+BLfGejv9g4ABRIPIA/u/fL3/xHy6vEXAhPnGu70K/Px9QHiCAID8fUE9O4E/f4XAAP/9/oP6Z/4DgD2/hnn3fv+/vkLCgkl3wz+7hU0FwAD7BYX/vD3//cG+wQICvzsBwH6BPny/w/2Avv6AxcKD+DkDgPyEAn7

## Metadata
- source: marked
- severity: critical
