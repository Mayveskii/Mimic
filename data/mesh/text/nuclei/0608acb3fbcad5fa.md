# Slot: 0608acb3fbcad5fa
## Domain
security/nuclei/high

## Invariant
ZKTeco BioTime v8.5.5 - Path Traversal

## Context
tags: cve, cve2023, zkteco, biotime, lfr, kev, vkev, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2023/CVE-2023-38950.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(header, "text/plain")', 'contains_all(base64_decode(body), "; for 16-bit app support" ,"[extensions]")'] cond=and

## Embedding
8e4B+xXgCA73BQ3iCgAA8vUCBAkJ+hbz+Q4MB/fAA/DxCQMM8gv1EBgS7gAH7PH5CAHwAAEF//cl+/wEDgnKExMCA+n1A+35AQ0KBP/0AvLwAQ79DBX4FBUi+eocCOP1GfAAf+sN7gYX/fntEAEYCiXoBfoI+vUYCPEU+hYGECIABAELAQf1//D+Avfx/wPxDB34EAfv+Qz5Duv8CvfwEe7tBzQS3QcQD/P5+gf4/AL0FAQGBvjlDRH28PECDfnwFgoD8PoJFdsjA/8P4PHr6QsHBAIL/+oO8AYUEvr87pH+8gP6//X3/PgKFPPn+AAY8+0I+uvp/Qn4MAAO6QcYBOMFAAgABvoCA/vqBfgNDwb2BRMIFgf7+gHvARAK8vwDBRjwFO0RE+oBExXs/QcECPsBAgABDQAY/vfr9+4c65wREQb1BQXq8AHzAwH9Bh8c9PwC+/w7APT+5wcJA+wIGQIHCAUE+vj9BPILBt4K8wj/9vL1BBAYD/L2AAbu/ATw

## Metadata
- source: marked
- severity: high
