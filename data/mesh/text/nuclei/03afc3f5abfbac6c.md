# Slot: 03afc3f5abfbac6c
## Domain
security/nuclei/medium

## Invariant
Microweber <1.2.12 - Integer Overflow

## Context
tags: cve, cve2022, overflow, microweber, cms, huntr, dos, vuln
cwe: CWE-190
provenance: nuclei-templates/http/cves/2022/CVE-2022-0968.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body_3,\'\\"first_name\\":\\"{{payload}}\\"\')', 'status_code_3==200', 'contains(header_3,"application/json")'] cond=and

## Embedding
6/n78hTl8gXyDAvqEwf9EP4K+v0XBgXz9gr55QG6/gIGABX4//H6CAEP8gDx6AX7BQEN9/cTB/UTAAADCgHRFwwHAOf0CQj+9xkFBAP+DQn0/QL1//TsEhv26ewcCOgHIf75fwH/6P4ZCvnpGvQN+CH/CO8ABgD9AvEY9wsMCA/7DvQQAfcI/gMIBOzoBfnsAhT5AwPk/zDmAPMRBQr8CgH99x8B3P4O//b6+gL5/eb3DvEX9AD0FgMA7gULAvD2BQIUAw8IBt8mEP0E4wD38wP8+/kOBev9AggOCO/18JPt/PT9+Q/29/8QDu/SCBAN5vMcC/7sCAb7NvkG/wsUEvAJ/fwK+wbw//3kBv/wAP0B+gwMCRP68v/v8hfu+ucNCA3pHPUIIwIJCAL/EPn3AO4CDP0R8gYY+gEE7/H9AqEAChL/+Bj47gTyCwQODQ4OAwz2Afs/Bv8D8BYGD/X3I/0SBvvzD/gJBPj9Duv/ABT+/ADyAw4LB+Xm//8DBwv5

## Metadata
- source: marked
- severity: medium
