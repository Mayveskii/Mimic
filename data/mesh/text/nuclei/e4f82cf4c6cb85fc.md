# Slot: e4f82cf4c6cb85fc
## Domain
security/nuclei/critical

## Invariant
Sangoma FreePBX - Authentication Bypass (Broken Access Control)

## Context
tags: cve, cve2019, freepbx, sangoma, auth-bypass, kev, vkev
cwe: CWE-287
provenance: nuclei-templates/http/cves/2019/CVE-2019-19006.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', "contains(body, 'loginform')", "contains(to_lower(body), 'freepbx')"] cond=and
- dsl part=body values=['status_code == 500 || status_code == 200 || status_code == 302'] cond=or
- dsl part=body values=["contains(body, '>Logout') || contains(body, 'freepbx_menu') || contains(body, 'Asterisk Info')", "!contains(body, 'loginform')"] cond=and

## Embedding
8+sB/PbuChD4CQb6DP0ZAfH8CBf8CPr36QoP9//O/wUB/QgB8vr5AwUI7/AH+AgIG/wABgIZCfMOAgT7FhXWGfUHAN4DB/Tu7fkAEfz99vP6/gwBBP78DRYOA/YiEOz4Dfnzf/cP6/oQ7Pv0CQgi8BLxC/wJ/vcO//4Q/xYDBSHr+Q37+u37+P3+BvgGAQ3x/RfxEAXwAA3rCQAJ9w7wGBTx9SIO3wQN5wDx5/TmAAHuBO8B++3wCfny+fgTAu305Af+9ePwDOofCvYG+Qf++wH89w4HFe368RIGAAsD7JIM+BX5+QfiB/8YIvHw8Q4G8gH9+e8I/RQUKAMe9QEJA+QSCvsHDQQF7/zxEPIBExP/DQ3xGBUE9wj1Dhn+++389xUAIPf8Jvv0AQX96v4BB//t/AEv/goL9/wC8/IEDKEG+wH8Cwvg0ecKCfb9AwcIEwv95/4tDfDzCQQK/OcDGQULBP8IBO/sHwELBPL5/Q0AA/cQBxACBfP5Bf3/DfwL

## Metadata
- source: marked
- severity: critical
