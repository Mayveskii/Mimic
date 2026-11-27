# Slot: dec7906cbda35bf3
## Domain
security/nuclei/critical

## Invariant
Directory Management System 1.0 - SQL Injection

## Context
tags: cve2022, cve, sqli, auth-bypass, edb, phpgurukul, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-29006.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['DMS || Dashboard', 'DMS Admin', 'Admin Profile'] cond=and
- status part=body values=[200] cond=or

## Embedding
6eIBAQnwB/7+/goGEv4F+/YIBwMHBv7k4RIH4/fREvP6/Ajy7/IB9wUE7wX++QAMBQYJAvMbCNkVDwYGChTYHPwHBOj4DPjz7RwKAQIECQT5+//+Av35EyAH/fAW//gEDvP0f+cD7+8C/ADoDAMN9xnmCvYQEPUEB/cOBwMBBhcMGgYF7AQECAL+Dvb49gTs+R3xBOfpAB7nCO4cCAz89f3k7jP93/QVAw///ff29PoADvQU+xT8Ev/04g8TBeb94vQA/A8BBucpDPYV+fvz6Pb0/wv7COz28BYaCfcOBIwH8Pnc6QX1/AgJHfDoAgUN7+oGAvYN/BEGLQ4E+QsQA9oE9O8PB//09QDlCfsFAxUD/QkFGwz2+gL9CRTq9P3/7wTyJPrnKPr7Bf/xBPwB+wQFAwUVDBIe+AH27/gV+KMJBw8C+gjr6OIPCPkK/gMQ+fwC/gs2GAMCBxcFFuoBF/0bEgYH//zfDf4UAecL8hf8CQj8/RIGB+3uAQv6DBLq

## Metadata
- source: marked
- severity: critical
