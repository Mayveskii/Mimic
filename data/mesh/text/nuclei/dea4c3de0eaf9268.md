# Slot: dea4c3de0eaf9268
## Domain
security/nuclei/info

## Invariant
Laravel Backpack Admin Login Panel - Detect

## Context
tags: panel, backpack, admin, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/backpack/backpack-admin-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/admin/login']

## Gate
- word part=body values=['Backpack Admin', 'backpack_alerts'] cond=or

## Embedding
+AgJ9SL9DAD37wL3+SERCPgj/PcJEwb48Ajx/PjM//Dw5xQM/gcF+AYO+vsE+RYK+f8nCg4J9hED/vwQAwvAHQcL+/bqDwX0ARUPFAz6DwD7Av/8//QDCwTu8/MNDdb0CgP4f/wQAgAH9/n9/wEEBA/r8vDyEuwE7N4i7vgPExcLC/oSBg8JBQ38DwP3EhLp2fX6COv7Eiz6Be4NFv0JDQnuChMD4gUDBuftAPv//uz/CPkD/+n2Dw0R7u4WEN349fUH/Qru9OYgHPEL7gP74QXy+hb8B+D8+RAKCfb96IkEDhXg9gYD8gkPFAP5/hcJ8en1Av36Af0SMA8F+wD4D+wf/uj9C/P/FuzdBQAF+QH6CgwEAvj+9vjuDwEU8OkN8NHoEer4FRX5EAH3CBMP9OwM7/ck9PkXCgYA7OYdAKQcERD5AxP0+uYPFvn/AB4T8gj56PE2CwgK+gMNAfv2FwEIFwHw/PDrGOvxBNwIBwoFEfbmERYM/vz0//ULEf3s

## Metadata
- source: marked
- severity: info
