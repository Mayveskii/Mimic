# Slot: d6cd2ff0ded3c7ea
## Domain
security/nuclei/critical

## Invariant
GitLab CE/EE - Hard-Coded Credentials

## Context
tags: cve, cve2022, gitlab, packetstorm, vuln
cwe: CWE-798
provenance: nuclei-templates/http/cves/2022/CVE-2022-1162.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/users/sign_in']

## Gate
- word part=body values=['003236d7e2c5f1f035dc8b67026d7583ee198b568932acd8faeac18cec673dfa', '1d840f0c4634c8813d3056f26cbab7a685d544050360a611a9df0b42371f4d98', '6eb5eaa5726150b8135a4fd09118cfd6b29f128586b7fa5019a04f1c740e9193', '6fa9fec63ba24ec06fcae0ec30d1369619c2c3323fe9ddc4849af86457d59eef', 'cfa6748598b5e507db0e53906a7639e2c197a53cb57da58b0a20ed087cc0b9d5', 'f8ba2470fbf1e30f2ce64d34705b8e6615ac964ea84163c8a6adaaf8a91f9eac'] cond=or

## Embedding
69/99RD/Cwbw9//9FgAJDgAeBv4RAg/x7Pzu5gDR//z7+Q797v31FhUL6gAQ8AMNAPsUBQEJ8uoWCwAJ9g3SEgsT8u35+gf28Bn6DwACBPjsBxIJA/v4Exb7BvAV//UBBALvf/IE7gYs9PTx/v8DDxHzAwgG9vgRCf0S/BAGAB4IGA0R/wn4CP8F9AP/FQj2+gbqD/DdCBb6AwAACxb+CAjr/i0J4PQDC/rxAP73+/AAD/4Z8AL4Gff99f8KDOYE+QgR9/riBeMgGQMb3/f75QINBfcV+tT9+RcXCvAG6Jj++vYB9QP5Av0oFPTV/goJ/PoPAe/wBAEGK/kN7fYXGNkM/fkXFADr+fniCPMBAwT19hAPAgbw+QUKExAH6+8DAgDwJPUDJvT19xD3+xMD9PQT7gYQ8wYKA/zu+OwS+6oNCPH8AQPq2v8V+/3/CxQZ8AYHAAwxFAQE8hUICvD9Bv35Df36CAD8CgP0/vYC8QfrA/jlAQYKBPzx+wf8CAbu

## Metadata
- source: marked
- severity: critical
