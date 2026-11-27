# Slot: e2a53cc3a4c6ec7d
## Domain
security/nuclei/medium

## Invariant
Vite - Path Traversal

## Context
tags: cve, cve2025, vite, lfi, vuln, unauth
cwe: CWE-200
provenance: nuclei-templates/http/cves/2025/CVE-2025-32395.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'regex("root:.*:0:0:", body)'] cond=and

## Embedding
7OT4/xnxAAr5DxTtDv4NBOwNAQEUACLm+xsI8PvDCPLlAQQR5wD7/hMI8v779AUEBfsLAuwN+vsZBQQNEwTMEBQEBvLsDv789RkbBAL1+fv7AvUABgzzFBv7//EaEO76DPYFf+YL9wUSEvHuBv4UBSDXBfoEDewPAPQc7foIEBYDHwEO9QjwCgLxCO34AgD4/grnBAbyChXm+uj8Ef3yCAXm8zX63AQYCfL9/vz3+gjoDfIZ8/frFgoE6v4JCez+/v38/fcKB+0kAAQW2+7s2gT8BQYL+u/5AA4bCeTx7ZTy/AH88fcD9gELE+jgAfwf8vEJ9vPp/QEaN/kD/QscFu4K+AgPEv///vntEu8F8B79BQ4ECQrz+P/79wIL8fUOAwn0J/X7EPj9/gTnB/oFCP/u/vEIAPkfAAvt9vMNAqICKgzm/Rrk7g0HCATyAxUkABL0+ftC+vYD6A/7CPL8GwUMAg0LAeoIBvsBA+AUAQTwBgvwCRMQBOvvBBP6Ewvs

## Metadata
- source: marked
- severity: medium
