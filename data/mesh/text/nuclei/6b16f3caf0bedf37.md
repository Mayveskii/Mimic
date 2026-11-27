# Slot: 6b16f3caf0bedf37
## Domain
security/nuclei/high

## Invariant
LDAP Injection In OpenAM

## Context
tags: cve2021, cve, openam, ldap, injection, forgerock, vuln
cwe: CWE-74
provenance: nuclei-templates/http/cves/2021/CVE-2021-29156.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/openam/ui/PWResetUserValidation', '{{BaseURL}}/OpenAM-11.0.0/ui/PWResetUserValidation', '{{BaseURL}}/ui/PWResetUserValidation']

## Gate
- dsl part=body values=['contains(body, "jato.pageSession") && status_code==200'] cond=or

## Embedding
9uj7+Qb4Aw3k7w/xGv/8BP78EwsV/Qzx7xAJ8QS+A/v26+gI+P37FBX77gH+BQMVCgUDAAsK9e0DC/0UDCDXHgsTBvDsDv4PBBEXE//7+vzu/wX8/gsHDhf/+fkPAeAhJ+7df+II6vURA+/oBw4EDAroB+UNA/P9BvUA8vMDBhkVBPj/+QYJFBTpBPv9CwX1/CPxA+/v+THsIATvFBQFDf3s+yDu4e4MAvMECAf0AgP8CPUJ7/7wCvnu7gEUAuj08REBB/D8EeIhFfgM5Pny3/z27xIODuH88Q0L/vkH+Iry/PfY/QsIAAIDIe/oBAIT8/X7+vf9DhAINgwB9f4V/9IF/AcpGPzo/f/WFfED9RQGAAoFIP7w8f3y/xH77eH9APzyEOPzKPn5BwXn+AAYAPQNCO8M/R4H//8G+ugT86IBFwkIABTl1/z7EvkQ+Qog4Abn+xI0BAUDCh//Cuf6EQ0OBv0NDQsABfYZ/ukG/Rn+AvwEDQEME/HlBxP6/wr9

## Metadata
- source: marked
- severity: high
