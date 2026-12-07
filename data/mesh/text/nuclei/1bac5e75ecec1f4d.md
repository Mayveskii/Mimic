# Slot: 1bac5e75ecec1f4d
## Domain
security/nuclei/medium

## Invariant
WordPress SEO Redirection <7.4 - Cross-Site Scripting

## Context
tags: wordpress, xss, wp-plugin, authenticated, wpscan, vuln
cwe: CWE-80
provenance: nuclei-templates/http/vulnerabilities/wordpress/seo-redirection-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['</script><svg/onload=alert(/XSS/)>', 'settings_page_seo-redirection'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8en7AwgC9AnuBwcEARUC+fge7fsfCQjh8AX38fjY++j4BBIQ+PQHGA8L+gMN7gMQ9gMW/wIhDv0jB/UJCgfPHPwR9vjpA/wB+hoMFAv4CPMKDPHvBu39AxsF/dgU/O/3FQEAdfYZAvMM+eX6BBUR6Qzm9unzCg4I8/YZDAcUBBkGFfz9Bwj8/v8AFvjzBfv4AxrhE/sGABr16egXAwD7+gME/C8P1hIP8vz49/Hq7vADDggDAu3qIAL99/0MGPjd5fcaF/4BB+QmDvX/5gUU/PoE7AcG8fX37yEMGNwL9YHu8gv74gQCCRsfEvDpDvwY5AAJ/+oJ2gj/LBkN5f8EBtULFQX/CAP4Cf/mE/fq+hT9CgT6EQsJ7vnr/gz///MH7gn4Iv7vKgkDChPr8ecRDvslBQUH+PkdBPHn4N0E+KL2HBrt+R3S8wb5HPj8/hIHAP4L9fA3FwH69h4D8/ABD/wBCQ7xDv/kC/D7/ecVBwoDBRTrBwcU8+T88wYFCwPr

## Metadata
- source: marked
- severity: medium
