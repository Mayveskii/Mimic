# Slot: 0ff5ddad3ce3a6d5
## Domain
security/nuclei/medium

## Invariant
Rukovoditel <= 3.2.1 - Cross-Site Scripting

## Context
tags: cve, cve2022, rukovoditel, xss, stored-xss, authenticated, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2022/CVE-2022-44948.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_3 == 200', 'contains(content_type_3, "text/html")', 'contains(body_3, "<script>alert(document.domain)</script>")', 'contains(body_3, "rukovoditel")'] cond=and

## Embedding
5ucAARDn9AvuCRbxFgcD9f8V9hAFBADr8AsB8fPHC+oA7QsE9f35CwsL7gvsAfII+wMPC/UJ+/oU/PgD/f/TFggRAe8B/wH/+BkLBAnt/fLzAAMABwP9Fh0CA/Qv/ev+DggDf/kb/PUW9uXn9f0E9xvmAfj6BPkF//0YAgYOAhH1DvoQAQoCCAD/D/b5+wXyAhwACPvuBhfsCfb+A/r1/QLpADEH2wMQFfr8Av3t+/oHAAUQ/ATsJ/7+5gYLDvcA9wANC/37/Ow7EAEF+f8BBf4B/QQACtz27QcQD+EE7I3x7QTzAQH6//kiGfXaAQEV7vME+fPv/A8FMPz85fz8DtUK//wSBAD8BAXnD/jsAxQIBxAAFwcF7AED/wzs5fENAhDtJPQBJe//ExDlBAIIAwD4BAYI8wkVAvbn7PUL85z+Bgn88gjq6QH6EQIJ/Q4g6A4IBQo9Ffr+9g8DHfUADwn+BAgADQXx/fEHAuoH/xPpCQ3pAwgBB/f8AQr8Cw7t

## Metadata
- source: marked
- severity: medium
