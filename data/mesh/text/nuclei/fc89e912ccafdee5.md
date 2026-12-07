# Slot: fc89e912ccafdee5
## Domain
security/nuclei/high

## Invariant
Weaver E-Bidge saveYZJFile - Local File Read

## Context
tags: eBridge, weaver, oa, lfi, lfr, intrusive, vuln
cwe: CWE-22, CWE-73
provenance: nuclei-templates/http/vulnerabilities/weaver/weaver-ebridge-lfi.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 == 200 && contains_all(body_1,\'id\', \'filepath\') && !contains(tolower(body), \'status":"error\')', "status_code_2 == 200 && contains(header_2, 'filename=')", "contains(body_2, 'Program Files') || regex('root:.*:0:0:', body)"] cond=and

## Embedding
9On8AR3l+gfr7Av8Av0FA/oL6PcZ8xn+/xEE/PjFDf7sCwcF8AED+/8Q6AL1AwH7BwUJAvQBEQETGwgU9BHPEgv3//T++fYS7B0NARr87/b6EfgA/QH8Ag0H6/0f/v/0Dgj0f94BCQAM/fcF/wkZ9wvkBvkACOkUAxEOBxECCRIZFe35+f/2BAoABe8I+/D0ARjr8ALo9xXkAAcBDgkACvn7/CT03PoTAPgRCAH6+QEC/Akb5fsBFvoC5vgADPLz/gUC/e8B6uohE/0c6gn/7Q30+PgPDeEHAQEdA+ju5pj67gbt5gH+/wMcBvnoBg4K+/QV9/TlEAP9MQIO6g0VCvUH9wUYDgH9+fzjHf/5Cgfz+wULDA/+8Qv59xMICeoY+/37COr3BPfl+xX//fb7CgUF+QUY+/8ZAf7zAfgV/ZsNGQvz/xHi8QbyCfz1/RsKFA/6+AFOD/QOBA7/AhANBRAG8QIABvYBCuP5+fD47Qf8A//65fURDeL2Bgj5Fwfw

## Metadata
- source: marked
- severity: high
