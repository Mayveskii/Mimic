# Slot: fdff71b1eb85bfee
## Domain
security/nuclei/medium

## Invariant
Microweber < 1.2.11 - Open Redirection

## Context
tags: cve, cve2022, huntr, microweber, redirect, oss, vuln
cwe: CWE-601
provenance: nuclei-templates/http/cves/2022/CVE-2022-0597.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/logout?redirect_to=http://oast.pro/']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?://|//)(?:[a-zA-Z0-9\\-_\\.@]*)oast\\.pro.*$'] cond=or

## Embedding
7/P9+hjs6Q36AgvuDAsGBPkT+P8LAgTr7A777/nK+fYL/RMD9uf4AhEF+QX1+xADB/QJ8e8ME/Ua+gENEP/JFxb4COjrA/MB9RX/Ag39Bf74Avv2AvztBSAA9ekjAdsOJwIDf/sH5fIrBwD2DwYT9hT2A/cCCQUE8vES/A4GFB8CHvgD/f8CAAQHCfTiA/rzAgb5CvnzCSvp9/ULAAQCAf/w8B8B3AQQCfYECQbt/fH5D/IN9AfyEwYF8QUPD+ni/vIY9wkD/eQ4AfYM4vv67wTx8fsNAuXn9wUVC+MN8I31/QD3+f4FA/sVGfX2DwwO5u0fDOv5/hb7OQoE7wgMBNH9BQQMEAkEEAPpBvvt+g8D+g0SFAr3/f7x9Rf19NoOCgjoLPQBHA4FBAvzBfsMCOsRBvYE8/ocAAX65egD/6f+BxPw/hfg8v38CQQHCRMf+wn5Avo5Bv8D9hYHBfXmFfoVBP72GPj4BgQGD+MC+QYA+QHqCAIPA/Ll9goICQz3

## Metadata
- source: marked
- severity: medium
