# Slot: e61125eb2addb4cf
## Domain
security/nuclei/critical

## Invariant
Oracle WebLogic Server - Remote Command Execution

## Context
tags: cve2020, cve, rce, oracle, weblogic, unauth, kev, packetstorm, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2020/CVE-2020-14750.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or
- word part=header values=['ADMINCONSOLESESSION='] cond=or
- regex part=body values=['<html><head></head><body>(.*)</body></html>'] cond=or

## Embedding
6un54xvtCxzoCB/6CgT//fYYDfsBCP3s9xH24f3TA+36AAT9+vb1Bx8G9AkB5Af6EA0XAQETEuYVCff//APRHQMGCfL7APUN8hkKD/kEC93i8QQE9Ar1ISn/AQ0a5OsICP7+f/L+7fEb/u7m/wkKAxH5DegOBgYB+PoL9x0BDhf8AQoACAAMAxjuAwLxBvj0ABUCCu3nACH/AvkTEh31+xj7CT0F0AAPDP/y8/z3++QDFwIK/QYCG+376QoA+ur18xMRBwrcBOU4EAcK2vbq7foD9xAIAsgK9h8e/Pok8IcH/PX4/v33BP4hDvPU7gIU+/gG/PDo7goVMwMZ7AcSFtgACgsa/v/m+gTgEeoE/Rr++w3yBAz6+/L3BCD+6/QR9Q37MtPpL//8EPLtBAAQAvAOAPgV+P0T8wL83f0TD5j5DwH5+A3Zz/0PCe7+/x8l5APv+gc5BQj99BgIBe74BP8GBvoKCfjmFxQABv367wv1BewIAR0LCerrDQjvGwvy

## Metadata
- source: marked
- severity: critical
