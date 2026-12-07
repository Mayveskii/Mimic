# Slot: ac6e00cc2b653ffa
## Domain
security/nuclei/critical

## Invariant
ASIS - SQL Injection Authentication Bypass

## Context
tags: cve, cve2024, asis, auth-bypass, sqli, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-45622.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body,"<title>ASIS | Aplikasi Sistem Sekolah </title>")', 'status_code == 200'] cond=and
- dsl part=body values=['status_code == 303'] cond=and
- dsl part=body values=['contains(body, "Logout")', 'status_code == 200'] cond=and

## Embedding
5ObyDP7wCgjxAAgLFgEK9/T99gsLDQrl4RQR5v7KEur48QT/9vH/BhH17QIL/PwIDxENCP0mCdUQEgIEDxLRGvEKBN3zBAPx4RwOHv38F/MC//P8+//8FSkF8uQa+PEBCO/2fvkP3vwH8vHmEvMOCR37DQMLA/QKBPwLFxABCRv7EQ0D7wcMAP/7DO0A+gL4ABvsFunfAyfeEOskBhDq/QPk5jsF1eoX+gn26u3u+PwB/vkW8vf0D/H39w4N+9305vcH/Qv2/+UqB/EU/QIA6/vz8BD+F+j4+g8NAvoMAIEM8Q3o5ff8+AsIKefr/BMG/PUM+gII+w8ONAgW9gMRCeka+PQPC/748vfqHO4GBBoOAA8DFxD48gH5GRnx7/by9/b3J+/0KfvqAQTpAAgC/ff69Qck9QYh8fcIAPcP9Jv7Eg4A7xzY0+cLEQMfAwcV+v8A+AcyGfgH/xT/Hu7vHhMbBgcP/uzYDvgCCesQ8BX8CQH6+RUUCOztAQX/DBnl

## Metadata
- source: marked
- severity: critical
