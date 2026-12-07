# Slot: 58ee0fdfe71e2df5
## Domain
security/nuclei/critical

## Invariant
WordPress Grow by Tradedoubler Plugin < 2.0.22 - Unauthenticated Local File Inclusion

## Context
tags: cve, cve2024, wp, wordpress, wp-plugin, lfi, tradedoubler-affiliate-tracker, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2024/CVE-2024-6460.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['tradedoubler-affiliate-tracker'] cond=or
- word part=body values=['DB_NAME', 'DB_PASSWORD'] cond=and
- status part=body values=[200] cond=or

## Embedding
99z2/BHu/QD5Chj+CP//AfkG6fYK+RD1Af/u8vjO+vACBxIJ+P/5DgcE+Qb+8AoP9P0M7wgP/QoiEPsPBwnQCAgT8e/1//wAAw8ZBgf/+wr+CPP0/v0LCQv/AN8P9fL8Fvbxf+/99ewP/+D9EAwA/gfpAPz3/fwXAQcbCf0J/wcdGvkQBAMJ8fUFGgHxBPzs/h31GALt6wzo+vMGDQrxAAEA+STuzwgQB/oH7QgA+/fsDwAL/f3vE/L2//sGG/Dz5PkIDvMADe0cBQf+4wwA8xL2/QL5APEL8gcc/u8BAJjz+wbv6wgB+xoUE/7+C/4Q+PgH/f3y7QwEKAYB5A8Y+d8N/v72BRT6BgHtE/n++Q4TAAEUERjr9vsC+/36C/cO/QzxIf/8FAUC9gj1/vcDDgYFEfcG+/UdDQH35OYO/qjrDgf9/Bjm7wH0BfsDCwz8/A/5Afw+FPX19QYG+vENEP0IBAMDAOvwDPkD7/ETCwMRCP0HBgkJDeoABATy/BL0

## Metadata
- source: marked
- severity: critical
