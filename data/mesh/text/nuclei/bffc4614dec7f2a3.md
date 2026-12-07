# Slot: bffc4614dec7f2a3
## Domain
security/nuclei/critical

## Invariant
DirectoryPress <= 3.6.27 - Unauthenticated Local File Inclusion

## Context
tags: cve, cve2026, directorypress, wordpress, wp-plugin, wp, lfi, vkev
cwe: CWE-98
provenance: nuclei-templates/http/cves/2026/CVE-2026-62032.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["regex('root:.*:0:0:', body)", "contains(body, 'directorypress')", 'status_code == 200'] cond=and

## Embedding
9eIB9hbj+vbyBRwKCvYL+QIPCfsS+wzx7Az09fnR/foC+h74/gP/BvII/QX06hEK/v0P9wEV/fsXDO8LBQvMFBMR9evz+e0A9x4WCf3/9voD+/AA+vwODg//8NwS+vL7Fvvvf+AD6+QNCvMAAgYI+wbbBvn1AfUPDvEW/P8LBQsgHPYOAg4JAgEHEun7Auj+9xvaIwPy7hjeAO7/E/ztDQnx/zn23wsLB/0A6xH97/37Kf8L8BbrFfn49goFIezs6usDDAj5E+EpCwIL5Qf77QL18QMN+/EB7Q4fA+4C9ZT89/b25wQB7A0TCfUG+gYi6PsL9v/17QT+MAsK6v4mBMwG/e0EERIBAwDxD/n2BgsJBAEEDiH6+vwA9wnuCPgO/gPsNAD7GQzx+Pv5CvjxDAYRAwUH/AEZAwfx9Oge/qHpDRLyABLi7QTnEPf3BwkCFRn59QA4A/b4Awv/DOwFHvgLBwgLB/DqDv8G8eUTCgkJEQMIBxASDN7z/QT0ERvr

## Metadata
- source: marked
- severity: critical
