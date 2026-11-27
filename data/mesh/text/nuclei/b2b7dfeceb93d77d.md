# Slot: b2b7dfeceb93d77d
## Domain
security/nuclei/critical

## Invariant
Zoho ManageEngine Desktop Central - Remote Code Execution

## Context
tags: cve2021, cve, zoho, rce, manageengine, kev, zohocorp, vkev, vuln
cwe: CWE-287
provenance: nuclei-templates/http/cves/2021/CVE-2021-44515.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['len(body) == 0'] cond=or
- word part=header values=['UEMJSESSIONID='] cond=or
- status part=body values=[200] cond=or

## Embedding
7QD87grvBxzmAg7/E/AJ9/cQAvgBBhDz7wXz+/m99voHCAb7+vv7AggF6v8XAQb+Bf4e5OUYBPIhC+7+/wrAFQsFAuXt+vT1/QQD/Pb79+nu8wH+BRUAKR/79u4w8ugOJALyfvsK4uwm9/L7CwkCDRDiCvYL9/sHGPwb+yILFyUD+wcLBQgDDgrtAPT5BA7n7B36/fnkCBf0FP//ERkLD/bt8iz9yf8UDfjs/gn4CvX+EfUf7QX4EA798QP2AuHvBgoSBgDbBesqHvsB4+3w8wcG7REQBNwE5xITAPwW64EN++LlABbw//wfEunOBwAkAfIRAe7v+hAHMuwY6gwHEtwS+wAKAf3tBwnfF+zq/v/9BRD+FQYF9fv0AQr+8+4U+RvnJeUGHuYDFAj4+xkO/+8UCwcUCf0X5Qj8+/MT8J/+CQP5BQrb2RX4D/j/CBgg6g0C+AI5EAL69wwCEesFHv0L+vYMA/7uCPLt/vvv9ALo9/r2AyMWD/LcCB37GxP8

## Metadata
- source: marked
- severity: critical
