# Slot: dc6fda4e8fae479e
## Domain
security/nuclei/critical

## Invariant
Zoo Management System 1.0 - SQL Injection

## Context
tags: edb, auth-bypass, packetstorm, zms, sqli, vuln
cwe: CWE-89
provenance: nuclei-templates/http/vulnerabilities/other/zms-auth-bypass.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['Zoo Management System (\\|\\| Dashboard|@ 2020\\. All right reserved)', 'ZMS ADMIN'] cond=and
- status part=body values=[200] cond=or

## Embedding
6+z7DgLzCgL8DQ0BDwMK/PENDQUHA/r08BwB9fzLD+79/AYB7u4BCQsC9wcG7/8I//8O/O4fBucVD/wF/w7bGQMI9vUBB/329BH3EQQGDvz08wbyCAT1DhkE+v4WAPcEBvDtf/kG8/wM9vfmEA0L6x/2GfkOEfYQ+fkRCwz4BBgCAwMA8gT9AQb1Bfn37/7l+BAGB97n+hf7BvUjCBQA+vfs8yoK3PAU9QX0B+n58O/29fIX/wL6Dfn35/8I+uwC+/f+9Qv3DdgmFPcR+vX57f/5/Qj2Bv4AAQwW/vcL9JQD/fjj7gTsBRYPEvXnCA7/+PEH+PsI/gv/MRIJ/AcFCekBAfkIC/7t9v3ZCQoHBQr4/BAIDQb/9gj6Bhf39+7/6//0FPXtJg35CQb79vkHAQUEBRUY/g0j+v788vsZ96wPBAX++gbs6u8O/fgEAgj/+Pr8BgU5IwAPABsABvb/DAIMDAz+/fnbFvIKAvAE7hYC+fr1/AwLEvD1BxH3Cwnx

## Metadata
- source: marked
- severity: critical
