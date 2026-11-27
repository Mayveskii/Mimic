# Slot: 2f55424dddf7fbff
## Domain
security/nuclei/critical

## Invariant
PrestaShop xipblog - SQL Injection

## Context
tags: time-based-sqli, cve, cve2023, prestashop, sqli, xipblog, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2023/CVE-2023-27847.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['xipblog'] cond=or
- dsl part=body values=['duration >= 5', 'status_code != 404'] cond=and
- word part=body values=['kr_blog_post_area'] cond=or
- dsl part=body values=['!contains(body, "kr_blog_post_area")'] cond=or
- dsl part=body values=['status_code != 404', 'contains(body, "{{md5({{num}})}}")'] cond=and

## Embedding
4tz4+RbmB/AJ6wwRBg4HAwLvBvoA/ADq6Q4H6PLMFO8C5/ry8QL4AwwU3w0H5AAO/gwL/wYPBPUc+wUVAw7PEgEL9vT6EPP3/BoKAQn1AAUABf76FggLCBsDCtsa9uz4Cwf+f+gO+PYLBwHpAP/8Ch/jBfsQA+8KAfsGCwAF/Bj7Bg0K5AwA+P36DO/r7QT77igCCe309RvvBvMVDQ3//v/g7BYA0vYO/Qb59PDkAxYBDhEWAQj3DAL86w8TCe3p2gz+AwsHFd4mAu4I+/L47O3zBRj+Bu4D6hcLGOUPAIUC8fH27wP0/wYTFAXi+gkW7+/w9vQA4Rr6NRIC7g8GAeQYAv4SCAHx/gXcC/MB/QADDw/zKwvy4wnzARHw+P4OARDxKAXrKfL+E/Xs+QkOCAMGD/ITAAIeCfYB8egS6Z0JFgj/8wzZ8f32FfUF9wYE/AP6BPI2N/0A9wwFF+75KAoBDgQUBPPbFPMWCPYC+AL7BhIDBAwYI/UBC/0FDgv2

## Metadata
- source: marked
- severity: critical
