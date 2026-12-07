# Slot: 227beee72ccdadd7
## Domain
security/nuclei/high

## Invariant
Tenda Router - Credential Disclosure

## Context
tags: tenda, exposure, config, iot, router, discovery
cwe: 
provenance: nuclei-templates/http/iot/tenda-credential-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "http_username", "device_remark")', 'contains(header, "config/conf")', 'status_code == 200'] cond=and

## Embedding
9u37EBr1Bv3n8AP09w0mEgIMGvca+wz4BBH/7wDj+eLwBPr48foBAwT39xD2Fw78+PIW9v4P+gQZCw4E+B7JHPsb8fL4AxT78xAXDBP9BAYSGPMD/ucC+wz07vIND/XoEgHlf+0a9w4N8vvtBAQZ+AbrBu0LGQgM6fcjAOj+Gh0BE/gG9goICwbsAA7+///y8hr5GATwBR/l8+j4EPQEAgfs8ScGswILCP3wAPr/7PYGCfYG/+X2GusT6vD+/9342wAC7hAV+vYMCvYN0QUA2QsA9wMHAPIJDAwWCPzx6IIA7xTo5u0YBgAmGO7Z8g8N8gcPFfTs7/0JPgL/6gn/AeP+BPoGDe/xEezmGfkCGPwJDh0UDhb1/Pn9Hw8QEuEQ+OYDIOP3IwXwGQjt5/8JFfQU/+8TARER/fX/9ukI7o0MIA3m+g3m9AAIFP0A/SkS9u0HDQBDFvH++BwLAQX4B/r/9QX4A/j6CfL7C+H8+f32C/L4FRsSDvnhA/MSAA4E

## Metadata
- source: marked
- severity: high
