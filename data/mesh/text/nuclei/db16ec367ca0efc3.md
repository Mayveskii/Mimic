# Slot: db16ec367ca0efc3
## Domain
security/nuclei/critical

## Invariant
WP Query Console <= 1.0 - Remote Code Execution

## Context
tags: cve, cve2024, wp, wordpress, wp-plugin, wp-query-console, rce, vkev, vuln
cwe: CWE-94
provenance: nuclei-templates/http/cves/2024/CVE-2024-50498.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "PHP Extension", "PHP Version")', 'contains(content_type, "application/json")', 'status_code == 200'] cond=and

## Embedding
6uj57w3vBBb4BAIUDwgB/Pv+7QAK/wPs7AH77APM/PD/ABb9Bu33FAj97QkD7wf/Awf/+PgAEOwZDuUK+ffLFAoUBPH8+PX/EBQNC/j8Ffr18//1Bfz0HicF9d8Z8+gEFff0f/IH7OoXCOz0AwEC/Bfp/Pb/CfwTBfUOCR0KHx4JEBYEAwYBARH9Iuru/+7z7CDoDe7p/yrxD+cXEQ0C9P3+/iv52A8GA/f99fvs+/78JwkS5QEGDQv7+wwaFfbc2gUKCAH5FeowA/wL5QLyAwX38A///eL85R8YGekGCYv8AfXw8AD28ggfF/Ti/wci7fr98/L16A38MQ4Q8g/9EuQHAu0P/Qv2AgreC+/58A0QBAINGBEC8/fr/A/8/PQO+RzyNObrJgcL/w7s/wYDCfoc8gQIDPYe/evl5OMB+Jb/BQ3s/Bfc5P33C/f6DQQK8RAC/f81HQ/7BgwOCu3/Hfb8BgcEB/TkFwX4APH/+g8BBwcL8BILBuv3BwTyGhr8

## Metadata
- source: marked
- severity: critical
