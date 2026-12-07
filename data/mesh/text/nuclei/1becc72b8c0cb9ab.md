# Slot: 1becc72b8c0cb9ab
## Domain
security/nuclei/high

## Invariant
Intelbras WIN 300/WRN 342 - Credentials Disclosure

## Context
tags: cve2021, cve, exposure, router, intelbras, vuln
cwe: 
provenance: nuclei-templates/http/cves/2021/CVE-2021-3017.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/index.asp']

## Gate
- word part=body values=['def_wirelesspassword =', '<title>Roteador Wireless</title>'] cond=and
- status part=body values=[200] cond=or

## Embedding
7evz/BH3/QcC5/P3CwwEFwwADBQBEw315gYEBPXJBd75Awv44fH9Bv8P9wr68RPwDu0RBQUU7PsUGPYYCgPAFvsaAcbv+P/49QkbEQL3CfMBEgb1CwMNDQ3s6ucM/fHlIQTnf/L62gEX+fPw+QQT9A/4DBEHCf0B/vEq+/f7CxwDJvoPBR0PAgkNAAP9CAXtABLpDwzo9yfi6+7xFQv9/A7v8TYM0vsZDPAA7QD3AP/2FfYR8PUADvwJ4fQOBN8D4fwcAvEI9vARCf0Q5AH45QH2/fcC/OoFBxgaFPID6YYA+QDu+wQF/AATKPnc+Qn/9fsEGvgC/AwVNvsN8wgPDugO/AAS9vcC/+7aFvgHD/sNDhYQEw3s7vL1Dg0D9uMSC/T1Gf75DPn0CQX87fsF/fT/AfgPAQkaAPjr8u0G/pgDCgL98xLj3/4HEPAJCxcWCg8E+wI7APv8ASoaEQf8Hwf5DQL6CgD6APYFDeIBABL4HvfnDhUH+eTbBPz5EBf0

## Metadata
- source: marked
- severity: high
