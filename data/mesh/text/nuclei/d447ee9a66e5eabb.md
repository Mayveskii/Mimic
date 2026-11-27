# Slot: d447ee9a66e5eabb
## Domain
security/nuclei/info

## Invariant
Rustfs - Detect

## Context
tags: tech, rustfs, rustfs, detect
cwe: 
provenance: nuclei-templates/http/technologies/rustfs-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/rustfs/console/auth/login']

## Gate
- word part=body values=['<title>RustFS</title>', 'title":"RustFS', '/rustfs/console/_nuxt'] cond=or
- status part=body values=[200] cond=or

## Embedding
5/33AjD1AATv7Avt/g0OB/IZA+4GFgnq+Rb19gDbCN4CARcG9uf+AQD59QftCg0D9QkWBfgKAwYlDxUG/BbTBQsU9vf+DQMR8yULBxLz9f/1Bff99QX6DR3/7foRCe7zDf0Ff/EG/wYOBtjoAv4V9Qjp/+b9C/4H8gUd8AEJDCQIG+sB8QYHFQjxBv4A+AP28g3zFu/t/yTgA/MEFu33Evb+/DAF0fUWCu7yEg/m7fHzBxAEAvoBGgIB7fIJCvH5Bv7//QEI+/ocEPUS2/jv5g72Bw0OCNQACBQOD/Pu34YA+/7w4v/0+QwWFf3AAQz76PcD9/Hr+BIAMggJ8wkJCfECCPAH+/j8/wDlEf4DAR4GDQ/3Dwfw4ez9AxkM8PYi4O3vEegAIw7wCQ3q8gMAFPoO+/Mg8gIb/wwBAv8W/pMKMA7z8Rnf+f/7D/kD+hkX///yCAVHCgr+BAMLE/z98v7tFgb26QT6Fd7xA9n9AwMBCxD4/yUBBfDu/wr9BCbz

## Metadata
- source: marked
- severity: info
