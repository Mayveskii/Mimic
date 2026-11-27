# Slot: de1ec3a2ad4a30f0
## Domain
security/nuclei/critical

## Invariant
Tenda AC15 AC1900 version 15.03.05.19 - Command Injection

## Context
tags: cve, cve2020, tenda, rce, kev, unauth, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2020/CVE-2020-10987.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body,"<title>Tenda WiFi")', "contains(content_type, 'text/html')", 'status_code == 200'] cond=and
- word part=interactsh_protocol values=['http'] cond=or

## Embedding
6PXz+BTzCgL3AxnnBgQMBO0HD/QCAwf28Q8A8AHIAvb57vL56AT7BhQL8/r/BwgKCAQP9QsJAO4P/fwO/ArVHQABA/TzDfoC+wwNCAUCB/r99/8BA/r+FCD//AAoAOv5Gf/qf/IL5+8P/vnkBAsGEQbnAusUDPoC+u4HAQf7CR/8DPYG+gELDAv1BgDvAPz99w30D/PuDyTvHPoEBvz8AQjq9CUA3AUOBgf09wv6AAX4CAYdAgn1J/8F9QEDCeP4+fsA+/YDCOsf//cG4PXz7f0D+A4V9OAF7ggQA/oFAJcR+QDz8/4CCAEFFfbW9RAQ7v8I//f0AAISHgD58f8TDu4KAvUPBwn4+fzoG/QD/wz6Cwj9AQb3/gMODBP2/OMC+P/2HvkAJPn1Dv7tCfcK+v7+8vgJAg0H/gL39/sE/KYIFg/9+fjm4/8BHP4H8A8Z4AjsCgMxD/H9+hEI/wAFDwYMA/4B+QnrEgD99e788Pj6DvQEBiQUDAXoDAH7CxMC

## Metadata
- source: marked
- severity: critical
