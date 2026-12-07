# Slot: fe1ffb1764ecd3ab
## Domain
security/nuclei/critical

## Invariant
Fortinet - Authentication Bypass

## Context
tags: cve, cve2024, fortinet, disclosure, fortios, kev, intrusive, vkev, vuln
cwe: CWE-288, NVD-CWE-Other
provenance: nuclei-templates/http/cves/2024/CVE-2024-55591.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login?redir=/ng']
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<html class="main-app">'] cond=or
- word part=body values=['api/v2/static', 'self.addEventListener'] cond=and
- word part=content_type values=['application/javascript'] cond=or
- status part=body values=[200] cond=or

## Embedding
++f+Bwf0Fw7zC/77BPUV7/UHARERAgv3AQsN+fvM/vb99wsF4P3+BwcB7vQBBgn6F/UVGgYjB/ASEwQOEBTAGQEL+uDwBwnx5goJFQMBA+zzBv/0Ae4EIRwD7+8oAuHwFvT3e/QE4f8g9PbiDP0cEyDoEPQbBP0fCgQWDQv+Axr9DvcLAAP9+v77Avb6DwL8/QvrFgXnCCnZ+QsDAAXyIA/y8TMI0f4kB+Tq7gPv8AH7BeoM8O3kHvYO/QUQ8/H66P4N9fTyA+Mo9gsg4QsD3wj27RIDAPXv8Bwa9QMI+IH1+R7z9QXv+fUDH93dAAoL8QkQAfr2AAUbOAcR+fkdDt8c9fcVFfP3B/vbFOjzGxMKCRoLCRzr7QT8AAX74+7/CfQEIfL/KfnjCQ3qCvTw/PYH8PgaAQMX7fz+Af0OC58BDPkN7Qvc0fj5EvYKBhgn/ggC+PA8ENzy6hYNAuLvFQv+DgsAA+jk9fL0BewCBhLzCfTz+iYRDvHpEf0CFxL/

## Metadata
- source: marked
- severity: critical
