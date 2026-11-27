# Slot: c4fcd55d73fbbbc6
## Domain
security/nuclei/critical

## Invariant
Sourcecodester Simple Client Management System 1.0 - SQL Injection

## Context
tags: cve2021, cve, simpleclientmanagement, sqli, auth-bypass, simple_client_management_system_project, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2021/CVE-2021-43510.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(header_1, "text/html")', 'status_code_1 == 200', 'contains(body_1, "{\\"status\\":\\"success\\"}")', 'contains(body_2, "Welcome to Simple Client")'] cond=and

## Embedding
6e3x9APk/gzxABP/DwUE8f0JBwX7Dvvz4gwH8fvSCPMH+wb59fAC9gsL/An6+/0IBQQPBvEf++kaGvQH+A/WEwAVBPj8CvED7wsIAQINCQH1/AUCAwT1Div1/ecYBPEHDQDsf/IK6/ML9P3oBgwGBBbqBvsLDfsQB+8NDxMIDxYEFQoT6w4IBQT9B/T2+wHv8Rv3Bt3oBiXrDfgTBgb3/gvi+DID0AEQCP/yAvXy9/7/AAMS/AvzGwH37QIGAOD/7vQNCAT6CvQkEP0V+/n86QPuAwgD/fQM9xoTAvQR/IwL6/Dg9P3z8wMPE+jiAwEG+e/5A/kG+QcIMfsO/wgDAt0G+fYNCA318f7eBvj8+gcE9ggSGwrw7/wIEhnn+fcD/hnhI/jhMAj9Bgnv8/f/AQf/DPsW/hYZ8QL38fgM754K+gL78gXt5ukNCfwHCAwQ4gD+BxIrGgoMBhIUG/EFHv0IBxP49fjqBv0QB+4E8AHu8g0G/RAFBffqAwv5DxHy

## Metadata
- source: marked
- severity: critical
