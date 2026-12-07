# Slot: 249ac31cebc4af8f
## Domain
security/nuclei/critical

## Invariant
KubeOperator Foreground `kubeconfig` - File Download

## Context
tags: cve2023, cve, kubeoperator, k8s, kubeconfig, exposure, fit2cloud, vuln
cwe: CWE-863, CWE-285
provenance: nuclei-templates/http/cves/2023/CVE-2023-22480.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/v1/clusters/kubeconfig/k8s']

## Gate
- word part=body values=['apiVersion:', 'clusters:'] cond=and
- word part=header values=['application/download'] cond=or
- status part=body values=[200] cond=or

## Embedding
5uz98zXz+gDwCQfmCvUNABENBPIGDRvu5wwA+gXYAe0IDQUE9/b3Aw0O5g/49RD/AOYd+wAOCPUhBQT9/QrECw0EBeQEF/EX/hEN+gv28wHpGvkA/gD9Bg0NDvYZ/vP+//QLf/MA+P4UB+kACwIKChvmAPEJ/v0QFP0b/B0DAwwD+v8D9Qr//AsE7AH/CATm/yTrG/vm9hr1CwPwBgLsDP7u9yD32PgGC/v7EQb3Cfr+Gf/vA+oCDv/m6QUED+fx/AYG+/n3BOUfCwMC2Qv04gLv/f0LCfQU+RYG/P/54IoD6g70AQUGDfMYB/bl/PcE9voJFO/uAQ4AKA8J8AUHA+EU9voQDAXzBfjvEuwDBQ/o/A8HBAnm+Qj8Bh76/wECAhHuFuoJFOgGDgUFAgzyBvgB+AACEwgR+PXx9v0l+Z72EQT4/h3s7vfqAOkEBiAb8wzuAgAsC/gQ9hgZFwH+EQD/+g7+CfIDDQkB/934+P3pEPz0/BQRAfPz9QXuBf4F

## Metadata
- source: marked
- severity: critical
