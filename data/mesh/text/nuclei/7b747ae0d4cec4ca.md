# Slot: 7b747ae0d4cec4ca
## Domain
security/nuclei/critical

## Invariant
Yonyou NC ServiceDispatcher Servlet - Arbitrary File Upload

## Context
tags: yonyou, intrusive, fileupload, vuln
cwe: CWE-502
provenance: nuclei-templates/http/vulnerabilities/yonyou/yonyou-nc-dispatcher-fileupload.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 == 200', "status_code_2 == 200 && contains(body_2,'just_a_test')"] cond=and

## Embedding
3//z6BjkDAPh/v/+DwQMCgf/8gAa9/v69QHtAe3S9Nz+7gf7AvoWEgj63wHx+QoR+/0K9vkRCPwQCAQJAQTTFhUE/+vyDOgF5yoLAgv27gTx/ucDBwsE+Qv++AcVCOkC9xD5f/js++QZ//gBDg4FBA3m9O/1B+v7AP8XCPwDExMTCQP+CBAMCA73/wj4APPwAAfvFhbq6SHw4O8JBgj66wT3BSXx1wwRAwDjCxXvBfAADgQG7wMSEAQH9v8TC+Ty9u0UDQj0COosIAkH+e4A9eH1BAADBeAR6Rkd/wH69o74+fLf9xf08wQmC+/wCg8Y8vsNAfT+7xEAKhkL3wgOCN4T8/0DGxUDDAvkFPvrAv7kAuoLExMJ+QMCAQ0JEOIU+Av/DOz8KPX/+Qrs9PX/DRQS/+8E+REd+Aj57vcdC4f2+AsAARPs8ff7AvwAEggMCRT5CPtQCAsH9BwD+P/4EvwGCBr/8APdDf/0C/PxAwn1Efj8AB8KCvPy/BgBCgXs

## Metadata
- source: marked
- severity: critical
