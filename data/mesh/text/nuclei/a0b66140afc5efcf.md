# Slot: a0b66140afc5efcf
## Domain
security/nuclei/critical

## Invariant
Open WebUI 'LDAP Empty Password' - Authentication Bypass

## Context
tags: cve, cve2026, open-webui, ldap, auth-bypass
cwe: CWE-287
provenance: nuclei-templates/http/cves/2026/CVE-2026-44551.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"token_type":', '{"id":', '"name":'] cond=and
- status part=body values=[200] cond=or

## Embedding
5PD8/vn8BQTw/Av6Ix8S9vcJ/BsT+BD19gkI5fnF6Pz5+g39//oI/wvv8f0I9ggMF/IVBAEM+fH+Gf0KESHSKBQW/+j96/4C7QYPGOsBAgcA/RcgEAwFIA4D+u0LCOMGFvHJf+v9/ekcEAXyFfYPBxHrD/XnCOQKBO8G+Pb+ChoJEPr79QUDCAUCAvoCAvn4AxvsEfvnDiHtBv76BBcNDAL19yMP3PoG7fD+/vTmDw0J++oO0/zjFPID+wEKC+Po8v8DAPfgAeEhDg35AhEE7Az24iMECPj9/gwMAPsE54736P/m6PUKEQoYJOkF7w4UBPAOAQAK/wUJNf8cAfce9N4GAfMdGO/z//3eBvQFBggH+gkOJQr3/QXqAQL4Bu/gAQ30KeYAHvb89gbt5AT8Au0RCO0UDwIP9e4H+fgPBaL4CAkHABLVxgfwAf4E/QsBE/X57Qk3/Pr5CwsFD+D7FAMG+fr7B/PmAgAE/eoICB0DBOsLBwcXFO3sBRIOEA4L

## Metadata
- source: marked
- severity: critical
