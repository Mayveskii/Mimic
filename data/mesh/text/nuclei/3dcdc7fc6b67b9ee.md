# Slot: 3dcdc7fc6b67b9ee
## Domain
security/nuclei/critical

## Invariant
IBM WebSphere Java Object Deserialization - Remote Code Execution

## Context
tags: cve2015, cve, websphere, deserialization, rce, oast, ibm, java, kev, vkev, vuln
cwe: CWE-94
provenance: nuclei-templates/http/cves/2015/CVE-2015-7450.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['SOAP-ENV:Server', '<faultcode>'] cond=and
- word part=interactsh_protocol values=['dns'] cond=or
- status part=body values=[500] cond=or

## Embedding
9Onw4Cfr/B/2/w/z+AAKAfgT9/4bDP3j+hj5+fjP+OkHCg3+BPr4CxD26gD69fAC/wYA+O/7GvsWHvT//vveFgYT++33+/gOBSEMBvz0Bvfm+wcL9gX1ByYG9Qgd+9oEBfQSfej0+fEYBfDuCAbxBgLy9vwDEPcEBgYOARABEiQHAQAN6foTFBf0DAH0Ae/0+xAFD/TxBynqBfMTDRQC8fv3Czv/3fwTGPDqBf/v+/X2IQIP7wj7DQHy7AwJBOf08g0IBwLuBugnF/AX7fMF6eb+7v4FD9MW9RUPC+r/9YEAA+ry+wby/u4VA+/P/PYQ+eYPBOr7ChkNMPEf9QoRFdz++wIaAAP0Cw7lGekF9BQI+/wRGvzz/fkLGBED8vQL7xL6Hs4BLvj+FxHkARwKCv8Q+AQMAv4M+Pv17PsJ9JD6DwPzBw7V4QL7Dv7tCyYb+gvp+QNCFAcIASEPCfv/HAnw6AILBfruCwTuCwj36wXvBOkA/gwX/vHhBA7zAwv9

## Metadata
- source: marked
- severity: critical
