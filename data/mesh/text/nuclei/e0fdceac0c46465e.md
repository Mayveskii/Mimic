# Slot: e0fdceac0c46465e
## Domain
security/nuclei/medium

## Invariant
WordPress PhastPress <1.111 - Open Redirect

## Context
tags: cve2021, cve, redirect, wpscan, wordpress, kiboit, vuln
cwe: CWE-601
provenance: nuclei-templates/http/cves/2021/CVE-2021-24210.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/phastpress/phast.php?service=scripts&src=https%3A%2F%2Finteract.sh']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?://|//)?(?:[a-zA-Z0-9\\-_\\.@]*)interact\\.sh.*$'] cond=or

## Embedding
/OcF+AX48Q/w9Q76+xIL9v0S+AMa/gXw8AX46/nM+vXzBBwR/fD/CwUA+gcb9REECAIU8Q4SD+8a/fwUFQGwGQISAQLu/ub+CgkM/gr9Bu4CAen4DPYBCBn6AtEh/OAJJwH+f9wK6gAgDAL5CAwZ8yLkBuj8DwwK+e4X+wkFEx0ZIPcFBgYA+gQTGezgE/z08iTWE/3x+h7r9ewMC/4IAQry8ij34hMH+/j//AruAPj+HAYF+Qny/wTz9/oaEu7Y5vUU/u7+Btog/vEI5gn79vXl8QsJ9ezy6hoeGe0L8Iv9/Qz66Qj+AQEODPH4Ef0g7/oGBesJ7xILNxQO5AsCCLoKCAYNAgn/D/7qDvntCQwQB/v+DRb0/QX29An8BO4O/BDqNPr1HQP9BgLoA/UHCPYXBv0LDfgfDfzl7+gY7JwJAxLxCxDV7wDrDvHwBBEG8gv68AU6AfXn+xEJ+ur4GfQDBgb3EwDzCf8NAOYE/xH9/AH8DgETAOj59Ab7EhT3

## Metadata
- source: marked
- severity: medium
