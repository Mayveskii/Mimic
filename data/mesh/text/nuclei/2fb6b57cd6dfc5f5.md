# Slot: 2fb6b57cd6dfc5f5
## Domain
security/nuclei/info

## Invariant
SysAid Login Panel - Detect

## Context
tags: panel, sysaid, helpdesk, detect, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/sysaid-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/Login.jsp', '{{BaseURL}}/InvalidAccount.jsp', '{{BaseURL}}/favicon.ico']

## Gate
- dsl part=body values=["status_code==200 && contains(tolower(body), 'sysaid help desk software')", "status_code==200 && contains(tolower(body), 'info@sysaid.com')", "status_code==200 && ('1540720428' == mmh3(base64_py(body)))"] cond=or

## Embedding
6wQI8yT9Cv/69gbwDSkRE+wW/fsFDxLo/Bj87QTY/QHy9RcC9vgS/xQP8gcC/BT/+v8dAwoPAAT9+v4N9xHQGAr/AvP7EPz58BkNCAfvDwAGF/n19wX7DAj6+Pz3/+XkFQX2ewgL7PsQ//b5/vsF+QrlBOUCC/X38O8u6/4NDhYBEQP/DRoJESTz/Pn8ARfk5fjoDfP6Eibq9Qf9GwUMBQvp9isJ3AML/unxEP366ej7DRkO/u72Ggn+5/cJAN705AIC9wHt7/AmEPcV6fkB6gbs7BELDNsEBh4MBPn034H9+Qju5QQF9gITIv3R+wcX4foBAvP7/P8MOw4LAvoDCe0PBeoa9/n///fbEAUL9gj/CQ0FEPoI6Pf2CQYO+u0F79fxHukDGQb8CP/vAAcJCOYdAe4Z+QQcAP4E6u0UBJAcGBns/hf98eQJD+4L/CMcAPcH/gZCDQbxAv8QB/7sDfkGEP7l/PblE+73B+f3Bv4NCAfwCQ4OAff6/O4OGALz

## Metadata
- source: marked
- severity: info
