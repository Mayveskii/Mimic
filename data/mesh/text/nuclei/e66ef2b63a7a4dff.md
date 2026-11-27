# Slot: e66ef2b63a7a4dff
## Domain
security/nuclei/medium

## Invariant
Yahoo User Interface library (YUI2) TreeView v2.8.2 - Cross-Site Scripting

## Context
tags: cve, cve2022, packetstorm, yui2, xss, yahoo, treeview, yui_project, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2022/CVE-2022-48197.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}{{paths}}']

## Gate
- word part=body values=['1\'"()&%<zzz><script>alert(document.domain)</script>', 'widget.TreeView'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
5OgD8h0HAg0EAwDxFw8J9v8MCAYHEQPt7wnp4gXK//gKAQ4E+/4NDAsC8wL+7vwHDv4M7Qr6CgETCfsLBADVIAQZ/vj/APsG6wsO/v3yBPjmAggADgn8FCIM+uoJ+uMRG/rsf/L1+O0X+ePQEgcBAhr5+uD/GwH9BAQK7wcO/xHwDgIJ7w0GCg31C/b9BAD++RX1FvrqAx3r8vQQBwcGCfv0Cyr/zvsV+QjxBgrs+foBDwIQDPrxFQnx7voKD+Xv8gcYCgn5COgnBvf12vEF7PT/9wMQAt4Q/SIYE/sE9Ynp+ALU7QL1BQUfIPTaDf4U9Ov7AQD87QYDOgcK7AIMAdcEBvMQ+wb3A//ODvAG5RTt/wX5HAn97QsE+An/7fEM/Af1Ff/uJOkDCBDv8QgK/wkWCPgL/PIf6wTq+u4nBp78Cwz37xvk5PkDHAf/DRMf/wMH/gw3FgsG8RH+9uf/GgUEDA/9AwTrF+f6//sGAwT1Cfr1+xkN/frj8gv/DxHw

## Metadata
- source: marked
- severity: medium
