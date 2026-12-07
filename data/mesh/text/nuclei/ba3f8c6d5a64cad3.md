# Slot: ba3f8c6d5a64cad3
## Domain
security/nuclei/medium

## Invariant
Bitrix Site Manager 6.5 - Open Redirect

## Context
tags: cve, cve2008, redirect, bitrix, packetstorm, vuln, vkev
cwe: CWE-601
provenance: nuclei-templates/http/cves/2008/CVE-2008-2052.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}{{paths}}']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?://|//)?(?:[a-zA-Z0-9\\-_\\.@]*)interact\\.sh.*$'] cond=or
- status part=body values=[302, 301] cond=or

## Embedding
4tz9/xb3+CP3BgjxBBoHBPUkCfYMBP/3+Qzz9frLCQEA/RYB7e8G+xwVAhMA+xoIFgAW9/AUHvMV+PcGEu3LIwX89fn3BeoF9RIRCQcMC+X4BQDzAv0DFyLs+vsc+uQSIP8Bf+v+3wghCfDtARAb/R3lEeX+DvwH7O8S/QkJDSj9GvsI8vwRAAf4DP7gDP///xvpEQHsBhr19f8JFAX7E/X19zwI1gAc+t3r9u/08vH2Bw389Aj8F/kG8O4LBtfi/v0b8fTzAec3CP8ixPb72AIQ7wMLAuLw+yEgDuEn3oMJ5gL+6P4ECw0XFAbiCPkO9PwX+t3t8BL7SRYL5gcRC8EDCxIfDgD4/QLfEvn5/iD///wEERf6BPn89wbu8+II/g/qLfPwJfj3FAPxAfwPAOsJC/X+9/IZ/fPy5QQTCpoLCgv8AA7c6fAFC/D8ABkk9v3+/A89/gX44hMNCf3yD/kLCwIMDQ/lCfYKAPED/Qzv/O33GQUHAuPqBhfpFv3j

## Metadata
- source: marked
- severity: medium
