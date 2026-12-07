# Slot: 5e1c6762bd8bbdbe
## Domain
security/nuclei/medium

## Invariant
ImpressCMS <1.4.3 - Incorrect Authorization

## Context
tags: cve, cve2021, hackerone, impresscms, unauth, cms, vuln
cwe: CWE-287
provenance: nuclei-templates/http/cves/2021/CVE-2021-26598.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['last_login', 'user_regdate', 'uname'] cond=and
- status part=body values=[200] cond=or

## Embedding
5vf6/SDlAwfyB/7vDfoMDQIFBAwMEA/5+Av6Av7K/uMFABD99/kOCAsL7vv//PUOB/YcAPgQ+/kQBvEECA3DDgL5/dbuAwPz8gwPIgP/APj2+/ADDvb4IQcEBfwcCOMBHAPaf/AV4PsMAu/1CgQJ9w7uCf8RDvnvCwkT/Pb/ABvsCvgTBQUNCfwEGP74A/v4AxLrFv74+iT0DfILCwb9ABD55TQH1AoP+/P89gL1AvYG//f7Av8FEAMD6gISCuX97vb++vr4At42DQr84goB/QP+8ggD7ub8/xUNAOYe+5UL8gbr8h7++gYKGPTf9AgL+wYN+AP7/AEXJg/v9QECENAUDO4RCgf79PznD/34GQsN9Cb8Ggb/7gj/CRjw8PMH+P3tKPH1IvvuBgr0+P75+P4B8/oK9hMR6/347wEg8qbzAwz47gjf2QH8D/cIBg0D6gX5DwswFvQL+BIB+vvrEhYIB/v3C/3oAf0HDPgUBxr0Df7uABAQAvru/QD5FATl

## Metadata
- source: marked
- severity: medium
