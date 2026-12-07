# Slot: dba0ec6dcd5ce7a6
## Domain
security/nuclei/medium

## Invariant
Error Log Viewer by BestWebSoft < 1.0.6 - Cross-Site Scripting

## Context
tags: cve, cve2017, wordpress, wp-plugin, xss, bws-error-log, wpscan, authenticated, bestwebsoft, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2017/CVE-2017-18562.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(header_2, "text/html")', 'contains(body_2, "></script><script>alert(document.domain)</script>\\">All</a></li>")', 'contains(body_3, "Error Log Viewer by BestWebSoft")'] cond=and

## Embedding
8/D55hbq8gn2AhHv8RfzAvgIAw4L/vzj7gv47vjV8OAB+hf7BwUCBwcM+QgF5BYJBwkH+AwDA/oQBu4IBgbMEQEQ+/Xy+/j3BBkIEA32Bv35Fgb6Ev36DC8EAOIP/Oz9Gvn7f/UIAfAW7ezz9/oI+SLx9uUNDgYPCfcd+Q0QDSMFBgIH/gkG8QkODPwG/gHz8R/lDvXs/xnxBfEFEwUF9Anz/h8I2woS+fTx9Pjk8v0FDgUJ//PmHQ8E/P4YFAfg7PkLDO/7BOYrC/z+8w8E+/fx8QIUBez67iQFHfAJ6Y3s9w/y5wb9/Q4kDvXPCgEZ5PL98O8N6Ar7KwMT8/r/FtgPGPcQCvr1AAPnBvYB7gD7CwQFFQz69APw/Qjz9/3//RTwLwTuJvb2CBcA6/YKA+4S/QoR/vwVCPbo6twQ/Kn7Ew3v9ALh9voADfsFBhMF+xAO9/8oHwn++gsPA/XwHgsFBg/0DPv0Dfn8B/UI/wwIAP//+AEMGOD0/gv2EQv2

## Metadata
- source: marked
- severity: medium
