# Slot: 9e1ec5b3cba336ff
## Domain
security/nuclei/medium

## Invariant
SuperWebMailer 9.00.0.01710 - Cross-Site Scripting

## Context
tags: cve, cve2023, superwebmailer, xss, vkev, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2023/CVE-2023-38192.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Password" value="a"><script>alert(document.domain);</script>', 'SuperWebMailer'] cond=and
- word part=content_type values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8Ovw7xj38QPrCQn9FAv9/fcGBwYVCwfj7gn69P3HDO8E/Qbx/AcKCw0RAAj58wP9BP4I+fwI/u8M//X7+BDJFhMK8+75AAAL+hv/CQjsAvv0/gH6Awr+GCAF9/ImAeAHFPL2f/b/8PEYCO/nB/sE/xfkAOj+9wP8BfcXCgQHCBzpBf0N9wX/Cv4MDf3//vz0/RfvDPv3DhfzBfYTA/r4/Pzw+yoLzAoJ+/jx/gX2/vcFEQEPC//uGwH67P8B/u/27gYPDQcBFOU8GgIJ4voA6gYH8PcQAN8N+xUTB/MR6pX19/sA/AP8BQMPEvzW+AsQ4e//8/zv8hj4NgoQ8goGEt4I/AUGCQTxBAndBvj39Qz8Bw8BHwQG8v79CBoB7foNDA31F/MBGPoZDRLv+vMOBfj8CPwG+wISB/Dp7QIG9az9BA/6/Qvq8An+CQYJAREa+gwI8AU6E//36Q0LAufzEAMCEfv4DPrqBwP7Bu8B/g7sAQT2AgcWBuvv+QYCCxD2

## Metadata
- source: marked
- severity: medium
