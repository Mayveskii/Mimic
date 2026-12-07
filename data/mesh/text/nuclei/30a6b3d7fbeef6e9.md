# Slot: 30a6b3d7fbeef6e9
## Domain
security/nuclei/high

## Invariant
MLflow <= 3.9.0 - Arbitrary File Read

## Context
tags: cve, cve2026, mlflow, lfi, traversal, vkev
cwe: CWE-22
provenance: nuclei-templates/http/cves/2026/CVE-2026-2614.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['root:.*:0:0:'] cond=or
- status part=body values=[200] cond=or

## Embedding
8dz8+hbh9v72Bg/uFu32AvoD8fUW/AXy/BD98f29C/r8CQoC+QH+CgIG8wb69AQMBvv8+wMPBQQO+wH9AxLPFgYF9ugFBO34/hYQBQr1+v8F//j28w/+GxTu8vQYBf0EGOwCf+8G6wgVD/fvE+0H+yLiCfn7AO4Q+gAOAAoEFRf/F/gU6gADCP30D/PyCvr4+hb2CwXvCxbxB+4DEPjnFgXv7iT74wUFAvgE+gn79PjxBAwU7/3/CgQD7AH9Be8A/wIG9AIQ/+saE/4I2fTx7QP+APIHBOYD+ggM8fDw65Ty+PUH9QAP/A4VFOLnAAYP9fIQAO/h8P8DOPkH9g8UEOwI+/ccAg4BC//hB/kACwn/+QsC/xYG+wT++g/6DfcTABHzG/gDFAEGFhrtAfz/C/7+BP4W9fkS/Pr08PkL/6ABEQrxAxDi8wjwBAL0BxAeCBH3AwA4/O4F8wwOBfwKHAH9BwgNAu4FEPwC8e0T+Pz6CwvxDhUXDfL4CRPrGArl

## Metadata
- source: marked
- severity: high
