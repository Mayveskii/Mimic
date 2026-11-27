# Slot: b6fef9d9c86efd94
## Domain
security/nuclei/info

## Invariant
GLPI Status Domain Disclosure

## Context
tags: glpi, exposure, status, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/glpi-status-ldap-domain-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/status.php', '{{BaseURL}}/glpi/status.php', '{{BaseURL}}/glpi2/status.php']

## Gate
- word part=body values=['GLPI_', 'LDAP server'] cond=and
- status part=body values=[200] cond=or

## Embedding
+fX1BSbn//7u8/z3ChP8FAMH//ga/RL+9hH+/ADY7vMA+/oA+fD7AhD08QcF//sMAfIZDgQQ8vofCvcDAiPLFPEM9PT6CvwI+BwX+iH39wsMH/j1+f8GEBEE8OQQ/uX9DO/6f+r2/BQUAPrtDxMPAAHpB+oMAfP+A/4XAfUPDA8SDvYE+ur/CRnz/fMI+PPq/S3tBvwFAivoAPP2FPwCDwLm+DkE3fUODfT/Bxb47vMJDwEM+OH/JPMD7Pr8DNjr6gwDBP32+/YSFQUC4QAF5wL27xQG++QIAAUNFO7y744A6fvr5gASBxcZBuzT/PYW6QcDBOD49Bn+MxL89PoGAOAPDeQHA/D8BfbgGuoOCA37BgMOFgHv8QLwFBcKDP4I8e39E/r+Hf30Cw/p9PoJBfsTB/0c9g8X+f8J++cNAZ0AFQX6+Brs5gP9HQAL6w0HBfsB/AE3CPrw8h3+DgIIAQX6EvAG+AgFC+wJBeobAwn/CPn7EAEAEfHu+PsJ+wf9

## Metadata
- source: marked
- severity: info
