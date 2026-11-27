# Slot: cebbdd04dfa3d756
## Domain
security/nuclei/high

## Invariant
Error Log Viewer By WP Guru <= 1.0.1.3 - Missing Authorization to Arbitrary File Read

## Context
tags: cve, cve2024, wordpress, wp, wp-plugin, error-log-viewer-wp, lfi, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2024/CVE-2024-12849.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["regex('root:.*:0:0:', body)", 'contains(content_type, "application/octet-stream")', 'status_code == 200'] cond=and

## Embedding
8ewA3Q/m8wnyABL2Cgz58Af3+Q4R+wr32QP+6vvM9dsJ+hD9+AIGBQcW9//87hEE+fIJAxoN//8UCfP+/wPHDQER9fv4/fT1/AwSEAj4AAUAEfbzBgUFCSD+/N0UAfQBHQbmf/MG+/YWBeoBCf4V+wnpBPj+CvsMEfIYAfkKEiEOHPwL+gAU9AYDBvv9BfcE7yXxFfn6AR/rDvcOGAP/Cwr68RcB2QcV7/EI+w3p9wP/FwMM7+zrEvQI+/sWHPXt0ekcAvYDBtsyBfkP6BTw/gHz9//9/ewO9RIT/esF94rr7wHm6fYL6RgiF+/rCAgZ/O8J9Pb49wsCKhMV8wUbBsoRFeweEe0BCAbmBvz5/AkECv76FBIE9A30/Q7wCPYI+A7xMvrsF/X2/R/y5QD5AwAT5voR8vMWA/f08+Qh/af9DhLvCAfd8PD8AvD6ExH3Dwv6/gIwC/YDCP0S//vwIf0KBRX8Bu7yCAXz+vUGEAkRFfwKCgYNEuP1AAT0Ewjo

## Metadata
- source: marked
- severity: high
