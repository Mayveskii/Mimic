# Slot: beb3a431fbc19f5f
## Domain
security/nuclei/medium

## Invariant
phpMyFAQ < 3.2.0 - Cross-site Scripting

## Context
tags: cve2023, cve, huntr, phpmyfaq, xss, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2023/CVE-2023-5863.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<img src/onerror="alert(document.domain)">', 'phpMyFAQ'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
5uv2ARPw5ATs+wn5EAIA++0NDPj6A/3p3xH08/nTA/sC8RP88/n8DA0D8f/09AABCfz98/sDBvsiCfEDAA7LJP0KAuf4Ce0I+RsEDAj2/gb7+fb7DAoDFx37/d4xAe3/FQL6f/4B9+4IBenrDP38CB/n/u79Agf3/PsZBAUA+iD+DPcC/AL1CP4LEv70+fv17AjwBu7uBynwCPIYBvj0/Ajt/Bz31fMNCfsI+/rr9fcFGwMIAQHrGvP7+QQNA/Lw6PYHBg0VFeAwD/wP7gEE9wUA/wQJ9eb98RUMAvIC947y+wfx/gT2AhYJGP3e9RcQ8fb8BfYF/Q0ELw4A8RMLA94O+/8NAAH7BwfkA/r79AwBBBEFGQj67QDv/g367vgUAA75Jgv1HwYRDxTp9AYKD/kB9P4P9AYV/v/36fMR8aD9CwYC/Rzk5voLEAIKAA8QAP0F/f82CvcM9AcXBen+HwEN/QL8E/blFfEICO0K/Ar6Aw/u/RMNFfb7/woMCBfr

## Metadata
- source: marked
- severity: medium
