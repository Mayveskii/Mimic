# Slot: db85dee9e7b8e0b0
## Domain
security/nuclei/medium

## Invariant
WordPress Spreadsheet - Cross-Site Scripting

## Context
tags: cve2013, cve, wp, wpscan, wordpress, xss, wp-plugin, dhtmlx, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2013/CVE-2013-6281.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=["page: '<script>alert(document.domain)</script>'", 'dhx_rel_path'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
7/AE7BD28wX8CBgEEQT47/QOAvwNBALh6Ar35vTMAvX3+h4NAfwJFQUF+wwC8QgG/woU5wMPBPIdBPESAxG+HAUY7fLwBPADEB0UCv/r9/L2DAT6Bf0CCSb/+eof/eDxHfj6f+kC/+kS9+vo//sLARPX9+Xw8RcLBPMTBwgXFB0MFA4FCA//Aw4FHPX9Fv3w9y/rF/3q/yHuA+wJD/4E+Qr49j39xwsG/fEB8Prt9f34IBcHBPrtGgAB8v8KIfzi3gEOEvr9D+QnA/0F8QcH8wEA8ggP/OwK6iMUGecE/oXz/Q7n7Aj18R4cEvXW+/8d1f8D/e316BICLQMM7QUADdcUC/0A+gT2DQHlB/758hAABfj9Fxb37gLi7gX09PcG/RnmNADyJgAFBAvp9+8NAgIQAQwQAfgYBv3e6ewW85n+EhXx9xDe9QL6E/P/CAoM/gQP/fFAHAH7ARQTCO/9Hv37Cf8DFfnr/+33+esEBAoDCg3t+v8ODOf7Bgny/yHw

## Metadata
- source: marked
- severity: medium
