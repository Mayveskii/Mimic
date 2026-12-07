# Slot: 0dc3fae30b8e4d5d
## Domain
security/nuclei/medium

## Invariant
WordPress Ultimate FAQs <= 1.8.24 – Unauthenticated HTML Content Injection

## Context
tags: cve, cve2019, wordpress, wp-plugin, wp, ultimate-faqs, intrusive, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2019/CVE-2019-17233.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302', "contains(location, 'reauth=1')"] cond=and
- word part=body values=["<a href='http://{{url}}'>{{string}}</a>"] cond=or
- status part=body values=[200] cond=or

## Embedding
/Onz7BT7/wj0BRYHD/4O/AH36gIa+wz99AL28gTF9vL67w8B/e4REQAJ7/AN9QcFAgQN+gMRDvcZA+Ub8QLRJQQP7vX7/vcDBhgcDgf7DgD9AvXxAvb9DxMC+90c9vv8EeXwf+IJ9ewWFO3l9gcCABPq/wAKBgQJCfQf//8CCQ0SGgP6/AYC/Qz/IAXs/fPz8R/kAv3x+BTsC/0SCw368ff19DAD1/gUDvMB9/z4CP/7GggM7v30GvLlAf4YF+n04gL/Fv4LEuUZ9vsD5w/9+BQB9g798vr+9ggOCO8LAp729fvx6v/1/xARF/vuCAgW5AIP7gH+7RIBLxMB6QERA9f7+OgGBwH6CQDoFPz39AILDwYDHA/56AD7AwvyAOkHAATzK/brLxn6AQP1/P/8/f8P/AUE+foPCwLq4N4H7q3vDQr4+BDf7v7wG/H2AgwI/AH9AAIwDfsJBBMHAuz8Ef4M/f0CCv3vCQQB8e0LAv3/DgweCgsRFegBBgAJBR7+

## Metadata
- source: marked
- severity: medium
