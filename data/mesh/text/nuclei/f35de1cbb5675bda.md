# Slot: f35de1cbb5675bda
## Domain
security/nuclei/critical

## Invariant
Klog Server <=2.41 - Unauthenticated Command Injection

## Context
tags: cve, cve2020, klog, rce, klogserver, vuln, vkev
cwe: CWE-78
provenance: nuclei-templates/http/cves/2020/CVE-2020-35729.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/actions/authenticate.php']

## Gate
- word part=body values=['poc-testing'] cond=or

## Embedding
8+/y6BzlAwLxDx/yDPwWBvEFB/wKAw3y9Qn1+gHNCuz59AML9P/0BBwJ+gEF2gIEBQMFCAwOAPEFBwAK+wzVDPwM/ufpBwMI/A0PCvAFBQH89vfz9gr3DxcM/vAd6uYLGv/rf/gA4fMMCfDm+gH8CxTr+fcVGvAMEe4S+xgH8hgEC+4MCQIA+g8ADfT2AADy/AzzEfTz/hbxDgH2BQb6Bg3rCST36AAaDP/4+wry7vkAG/8R9QHnHAnt6QUHEOH86/QGDAP8D9g1GfwI2vwA9fv7+AgI8N4P7w8Y/PgL9YgF/v0B7gMJAQQQDu3a/A0U7f0F+PwF/QMSMAcI9vgZB9YPEPwfCwjx//bdDPjx/Ab6BA/2CAz18vkDCRn76ucW9gL4JvT8LQLyCgj6FfoU//YAA/cO6wkW9P/z/uAm/qX1BQv9+Qne2QH3FPwL9hMM5BbhCfssDAX4AxwIDvj2IAIVDAPxBffpFx0FAfQJ4BTuCgH/GhAWDfjrAAPvFRDo

## Metadata
- source: marked
- severity: critical
