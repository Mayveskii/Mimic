# Slot: 6adb02aa3ece72a4
## Domain
security/nuclei/medium

## Invariant
BMC FootPrints - Authentication Bypass

## Context
tags: cve, cve2025, servicedesk, bmc-software, auth-bypass, footprints, bmc, vkev
cwe: CWE-287
provenance: nuclei-templates/http/cves/2025/CVE-2025-71257.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=set_cookie values=['SEC_TOKEN='] cond=or

## Embedding
7+v1/xLv+gzuAQ/qFfMJA/0OEhEQDPf27hIK9/vLDvgKABYC9AX8+woI9wYO+xsCBv0L/gAZ+/ITAwH3CgbOBQX+A934DPn58gkCDvsEAPP8Cwn+AfXzFB4EBvYeCODlFvT/f/II5/Ie9fz5DQQUChznBO36HPEL8vwi+PUBCx0HEPz0+Q0K/vz5CfsCEAbv/x7rFATrCi7xCgIUGgjzGxPr+ygM0gYV9O/38/zx/fv9AO325/vxEgYN9wIM+vPx8fUG/Ob4AtsiDAYK8P3v8PYC8QD8+/D/9RQXAfAE4Y30/SD39wMC8PYUAOfq8QcT7QkC9/Ll/BMHMA0H+PYS99gfCPcAGv/rCQHpDPLzCA3yCAX/Cg738fkAAP/97PUM/A4GJPUgJQTgEw3t+vzkBOrzAwYS+/0X/fH2BvASC6UCCRAG8hHp2vr3FQUE/gsi//ny9Qc4D/P4/hELA/DyIxEZDAoFDu/t+wD/BeAGASD0BfTvAhYeDOjxBP8LEAv6

## Metadata
- source: marked
- severity: medium
