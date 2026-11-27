# Slot: 84c2fa60ddc47fab
## Domain
security/nuclei/info

## Invariant
Linktree User Name Information - Detect

## Context
tags: osint, osint-social, linktree, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/linktree.yaml

## Actions
- mimic:http_request method=GET paths=['https://linktr.ee/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['| Linktree'] cond=or

## Embedding
8er49yz4Gf8F8gvwDQoPGP0M/PwLEwDzCCD87PzhAwUCBAf6/fwADBT//RH+IBUG8RYGAPUWEAsVCPgL/RLRFfQE9vn0CQ4C+Ar/BAT5EQTnAAXn9O35ERAL8+4JB/3yFwvsf/EM+vsY9t/o+wEN7v73Ce0PAAT2+Qkj/QIYFRP9IwkN7xL5ERjm9+4M+Av76hr6DOQHAxTk9u4DJ/7+FgcAABwIwfwkGvACCxAD+ff3CAYN9PIH9PIV5OoeAuvy+fn3AAD9AfYcDAEG6vr85wni8v38A+P3AwUZC/v85Yr2AxXe5Pry+QkdE+bcEQgY6gkJ+Af98uv3NBj9APwD6eoBIO4GD/cA9wnjBP4H5xcADBIND+3y7f0EAAoD+e4K9tL/DeYAHQvtCv367QD5//EkDvINBfgW8Q8D/ugYApIPExP59yPf/ukXCfr+7h0O/vULBfdEDQT89BYPDfn8/vQJHRLy/gPz+NjqB+YS/QQDAPjtBRcO+gDl8PETCgvw

## Metadata
- source: marked
- severity: info
