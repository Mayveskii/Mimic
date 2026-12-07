# Slot: fb0c3dd7b6bd6b12
## Domain
security/nuclei/high

## Invariant
Beautiful Cookie Consent Banner < 2.10.2 - Cross-Site Scripting

## Context
tags: cve, cve2023, wordpress, wp, wp-plugin, beautiful-cookie-banner, xss, vkev, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2023/CVE-2023-3388.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['len(body) == 0', 'status_code == 200'] cond=and
- regex part=body values=['window\\.cookieconsent\\.initialise\\({', '"href":\\s+"\\\\" style=display:block;content-visibility:auto oncontentvisibilityautostatechange=\\\\"alert\\(document\\.domain\\)"'] cond=and
- word part=content_type values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9u388gj6/QYA/v8DCA0FBgAG7gwX/wrn5Pr/+/rSB/ED8QwEBQP7EBb85PoA8P0I8wMV8AUbBQ8XAvcE9wfVH/UJ+fXyCPsB+w0LDBDz+PH6Cvz0BvMBCiD8/tQP/+L+EvXzf/AG++Ue/PXw8v0A8wjq+fX8/ALwAQAd+AIOAhsGBgILBQX3Av8JHO3+AQru+xrzHPf9CBrlCPIM/wD5DCT2ARX7zwsI/vkB8/bz9f//DgEG7vzxDgv9APsHEfHp8AQZGvX9DOwjA/T6AwYL8gj96gsL/vMR/hoOC+/+5pv4/Qb67BD8DAoiEPHrAgAd6fkC+v4I7xUKMQsH+QQIBcgXAfMW/P8AAQTqD/H99QvyBgj2JQz99P75AAno+/D7BhTqHgT7HAf8Chj0/PMQ/gb/+f4L7/sS+/bw8uURAacJ/BT6/wfu3QLxCQIBAQYD/Qn9+fI6FPH4ARIOAub0Ff8RE/L0Bfb6EwL9BO8UCxEEFAPu/g4TA+v5CQABDhfv

## Metadata
- source: marked
- severity: high
