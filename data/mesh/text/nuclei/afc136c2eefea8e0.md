# Slot: afc136c2eefea8e0
## Domain
security/nuclei/info

## Invariant
GYRA Master Admin Login Panel - Detect

## Context
tags: panel, master, admin, gyra, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/gyra-master-admin.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Login | GYRA Master Admin'] cond=or
- status part=body values=[200] cond=or

## Embedding
9AsI/Bj5CPr88wP3AyAE+ukg/vYGBQn8BBXz+ALO+Prz7xIA8/0B/BD/+AII/g8P7/YlAv8f+QkK+fkUBRTLGf0KB+3nDgT88wgHDhvvCw4IB/7v7vX8EQzwAfT9Be/vDAL2fwIP9QYPCu4H/AUP+BLe/e77++v78Ocl9gYZBRkLDfcKDh4KDCX/Afz3Agrt5QLuAPACBSr2CPwCDwYFBgT5BSEI1wQI++7+FPH29OkCEAsKAOv4FAEC9PkH8tL85/ID+wXt6+kaIfkT8wX86wH5/wUEFdsC+BQKAAIB3Yz7+Qvr6RL4+/0VJwDe8QkK9f77C/oC/vwXNhAEAvj6B/MbDfQYAukPDOvbCP4VBAb6Dgb+BOwE8QTxFAcR9eUP5trrGPMFEgf0BAD67u8C8OkQ+/Ib7PwTBQQI7+wTC50qGBLx/Az07O8ODv0H9x0P9fEK/Pc5CQ74+gYYFQgAD/MJHP/0///uEe/1EtcACPEHBwbxCwoIAfru//kMFfzt

## Metadata
- source: marked
- severity: info
