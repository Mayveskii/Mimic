# Slot: ddf9bfcb2921c6a3
## Domain
security/nuclei/critical

## Invariant
Zhiyuan OA Arbitrary File Upload Vulnerability

## Context
tags: zhiyuan, rce, fileupload, seeyon, intrusive, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/seeyon/zhiyuan-file-upload.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/seeyon/thirdpartyController.do.css/..;/ajax.do']

## Gate
- word part=body values=['java.lang.NullPointerException:null'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
7PT48yTd+/Tf/hv4GwIGCv/09AcQ6Qfz8QLy+/y9+On79Afx+wT7/QgS7PD4/QcNBAgJCP8YC/MZD/sP7QnkChX3/PYWAfgH+iEB+A790P78B+/uBQMAARH79wIl//sMEgvtf+wDAPEVCgvv/g4M/QTcC+gG/e/yBQAdB/oHCA8LFgEBAQEJGwn1B/wAAv/p/A33GAfo/RXz8wP1E/z8/QP99C3/4QUQDPbw/w7i8eMI+QIX/Pr5CAQC4P4JBOYC8P/6AgT9DNYvHPX/6+EH/d8J6P8GBuwG7wAS+Q/69onp8urx6fz1+/wbHe3w+wsI9v8M+QX1+gkHKwcD+BgOAOUaAfcYEBMOAv/PF/7zAw0KCgkIHRL+7xv6/xIDFfASBgX4D+0NLPMCFAzs7vwN+QsDBu4U6wEi+/YAC+Md6ooKCw4AByTd5yLv/PHhA/gQFBr6Dw5E+vr2+hL1+foB//78ChIX+/zs99/7Bf7zDxT7CfgHCQQkFPf09R8JDAfz

## Metadata
- source: marked
- severity: critical
