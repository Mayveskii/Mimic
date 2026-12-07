# Slot: 5e6fc65ccdde443e
## Domain
security/nuclei/critical

## Invariant
WordPress MemberGlut < 1.1.5 - Unauthenticated Privilege Escalation

## Context
tags: cve, cve2026, wordpress, wp-plugin, memberglut, privesc, unauth, wp
cwe: CWE-269
provenance: nuclei-templates/http/cves/2026/CVE-2026-12394.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "register_nonce", "memberglut_register")', 'status_code == 200'] cond=and
- dsl part=body values=['status_code_1 == 302', 'contains(header_1, "registration_success")', 'status_code_2 == 200', 'contains_all(body_2, "wpbody-content", "Administrator")'] cond=and

## Embedding
8Ob18wjwCAH99QgFBAMA9/kQ6PUG5Qr/+Afp6fjL+/v8ARIH/v/2HQMI6vYO+AkM6wYS9gUiD/8WBQELBfzNEAEe+Or3AgYO/QwcDwT/BPkEAPQBDvAM/Q4A8OAWCvMCC+3kf94T/fEUBfz9/PwGCxPpAvMF8vcNB/cTAgAK/RcfG/8VCAEC9/0LF/jxCfj1/CznDQED8Qjm+vAKCw3x/gPz/ykG1woR/wAL+QX/AgkAFfwT9QT4Cgf8CfgaHN332O4HB/r1C+oXCvoJ6woA8/309vL3/PoE9hEU/+4I9pYB+/Xk4g349QErEvH8DRIK9gEI/fsC9AMNKRH/8/4TAtoBB+sBBwf9BwrtFf78Ef3/D/MNGx/29/z0Agv7+fUQ7gb4K+j0HgH58ATu8e70CwsJ+vUM+ggSDfnx8ucWAaP0DwoLCA7R3Pb1FPcDBBIB/P4A+wA8//79AhEBDu78Gff9CRPvD/X2EQwCBuMNAAsGBgoCDQgNA/ED7PYCBAzw

## Metadata
- source: marked
- severity: critical
