# Slot: ecc4d852d90bfacd
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Chartbeat API

## Context
tags: xss, csp-bypass, chartbeat-api, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/chartbeat-api-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'chartbeat.com'] cond=and

## Embedding
9Oj97hL/8wr6DQsIFQAH/PkSBBQKDgPk8hEI6vXJAOQB9Qbz//X8HhT46vH29QoQBAUIC/kRCfAbDfUU8wbDBvsa+vv0DQII9hQWFQrs/AX08ucAFf0AEB0X9Ocf/NnpAv7rf/8PAgsU6/X1DAcUBAzxBO0BDvkR/QkfFhIDAx/8Cgr7/wH6/BAIDuMIEPvr+hb1Hefo8Rb4/AYa+wb7//zn/SgO1gYO+eThAPriAQH4AfkA6ujnCPgBCPwB8vT18Pvx/Pr++eMlBPv49wAJ8gbt+g/6CfX3ChIIA/AI6Yfu9RL19e/q8hQjK9viBvQI/PkOAADw7Qn1PB8P9OgDCuMLEvsRHvHuCPfwD/X/FwYC/wnxJgoH6Q/+/f4J/e4CAg31Dv77LwzgBBHq+v//DwkL+/0WA/sU8/8A9+8fCJv0FAPu7hfm4Af6Jf8E/A4IDBMG+gtCIw79AB8PBPPyEREHChUC+/TsAvUC+t8EARsBCf7u+A0RAOn/9ff7DBjr

## Metadata
- source: marked
- severity: medium
