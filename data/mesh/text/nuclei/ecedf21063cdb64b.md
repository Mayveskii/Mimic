# Slot: ecedf21063cdb64b
## Domain
security/nuclei/high

## Invariant
Zyxel NBG2105 V1.00(AAGU.2)C0 - Authentication Bypass

## Context
tags: cve, cve2021, zyxel, auth-bypass, router, vkev, vuln
cwe: CWE-287
provenance: nuclei-templates/http/cves/2021/CVE-2021-3297.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Running Time', 'Firmware Version', 'Firmware Build Time'] cond=and
- status part=body values=[200] cond=or

## Embedding
5vLm+AT5ACHuDg32BAQQ+/wRBwwBAhDn8hEP+gDBAgD3Bf33+Ar2Bhv+8woQ8AL9BP0NA/8WCPQS/gQDAgHMF/gNCd73CwLt6QoIIAz1E+3//PYVC/UPCxgD/ewgCOH7IPfzf/v46/gu7fPuDhAl/if6GPYN/PkK/+8g/xD7BST7DQD2Bwb9AgMA+vj+BwbsBhDuFvzoBx74AfsECxL3Egfm+jEI0QME9Pbw4vLxBQLz9eIM8/3jDQYV9PgK5PED+fgC9f70/NlBFwgJ7gPx8gT/A/X6BfQD+gAE/fgP5Yj7/wIBAgj2+fgYH+Hy9A4QAPQL+/X5Av7/MQgO9wMQE+UPBwMIEAn6DvbbEvz6EAIBBA4CDgjzAfEE+xL19vkO//jxF/EFIP3tCg7z+ff0+fgABQML8wkd9/34CPoCAJ70AgoDBRHp4vzzBAH4CBIa7vgI+f8xBfYD+A38AvL1Hg0SAwL9EO/vBOgNB+j5DxbzB/z6AQsLAeve/QX/Fwn8

## Metadata
- source: marked
- severity: high
