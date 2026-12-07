# Slot: 39dafedec2f1147e
## Domain
security/nuclei/medium

## Invariant
HTTPBin - Open Redirect

## Context
tags: redirect, httpbin, oss, vuln
cwe: CWE-601
provenance: nuclei-templates/http/vulnerabilities/httpbin/httpbin-open-redirect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/redirect-to?url=https%3A%2F%2Finteract.sh']

## Gate
- dsl part=body values=['location == "https://interact.sh"'] cond=or
- status part=body values=[302] cond=or

## Embedding
8+L2+hkBBhDu9Az1ChgdDu0b7QIYCv3v7xz06vnPAvPz+QMI8Oj9DiH7+AwCCiMWCwYSAPAEIeASCAEYC/PWFRX4Efny8eYB8xsLDwT/DfDyCOzmAPr2Bhf56+kU/eIJIBIHce0V7QInAgbwBh8T7BTmAvXzCfb/8fMZAQIMGiQIHvsI+wT3ERHwC+z1+vT5+fnqDOvxDCv26/YVBw4f/vLo5ygD3Aod+/bsCP/xBPIKAgkC+f/mCQgG6QIbB9Pl9P4k8/kNBvU1C/UK3/n97P764wf0/eHp+wwjEu4B8YED/v/y3+wSAfkXGu7zFu4D5fkj+uP49xvpOwkQ1fwCCsT8HfwPIAcGCAHkCPvo5h4J+AgSGAcR+v/9ExEQAeUQ+wX0KeTxIgn7DAXpAwEfDP4ZAfEN8PwgCATt8u4MB5wICQ3qESfQ6vYEG+rvACId+gPz9A07/AT97RkQ9Q7zEf0C+wb5BgfhCQEG/e8JBBjxCffiFAwHB+nf8Qr8GQDl

## Metadata
- source: marked
- severity: medium
