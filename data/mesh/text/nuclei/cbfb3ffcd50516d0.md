# Slot: cbfb3ffcd50516d0
## Domain
security/nuclei/info

## Invariant
Synology DSM System Info - Detect

## Context
tags: synology, dsm, misconfig, diskstation-manager, detect
cwe: 
provenance: nuclei-templates/http/misconfiguration/synology-dsm-system-info.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/webapi/entry.cgi?api=SYNO.API.Info&version=1&method=query&query=all']

## Gate
- dsl part=body values=['contains_any(body, "SYNO.Core.", "SYNO.FileStation.", "SYNO.DSM.")', 'contains(header, "application/json")', 'contains(body, "success\\":true")', 'status_code == 200'] cond=and

## Embedding
6vcLACfrCwj56RXz+AgDD/sRHPkMDfj1/BkI7PTd/vf/+B8C/fjy9wj5AhcAFAcA/gATCfUPBgscCAMKCiHSCQf+/e38E/4E7x4KCxD3AwMBCfXr9/XxDhn79AYOB+76DvQAewH9Ag8SBeIC9AIK+BfqFeUHCQcI8v8q+An4BxUHA/366gsdByfrBfMA9Qz57BvuAvAFChfr/vkJL/n7Bwv49yoT1v8PDfDwCATj+Ov+CwbtCPgCDAgD7Ov9A+PpBv/+8QAD7/IKCvcN6fv36gP9AAkJBdwMCxMKBv8E4IH36Afj/P4K+wkGBfvYAQUF8fMF+A7y+wQBJAgH/wMABuwQ//EE/fbuCPjoBAX1AggACgkHEf4B3ufx/wcTAeQF5u7uIPAMGwb7Dwfu7uH6/fkYC/0P9gIS+/749/YcBqQJFhvt8wfiBggDC+L+AhkW/gD4/QExD/YGABECEPkC+w0EGAML/gX7Dev+DesI/g39//cIChISBuQC7/n0/wfs

## Metadata
- source: marked
- severity: info
