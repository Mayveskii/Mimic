# Slot: 9d0badc0d9af89ef
## Domain
security/nuclei/critical

## Invariant
CasaOS  < 0.4.4 - Authentication Bypass via Internal IP

## Context
tags: cve, cve2023, oss, casaos, jwt, icewhale, vuln
cwe: CWE-306
provenance: nuclei-templates/http/cves/2023/CVE-2023-37265.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/v1/folder?path=%2F']

## Gate
- word part=body values=['"success":200', '"message":"ok"', 'content', 'is_dir'] cond=and

## Embedding
9vPy6/zpBRP4AgT8Cgsg9/4R+hf/Cvnt7SkM/vXGD+fxC/v17/f/FRT68QL25QwfCwEQ//UZAesMEgwHChzDJQoLCvDzAfMD+AsLJfr0DO71+AD79gb+EA0L7+UcB+8OE/nqfwgG6uMK/uzuAAgH/CTwAe4GB/YJA/wlBBwGCCAEE/cBBAf5AvQFFPYBBAr0Dwj4FPzq/CrfCOr58hb7Av7yAjAC0gIY/QDw6fjqB/UEEuwO6vjuDhXz7AwR/uIC7/IU+wXxDe0xExED8fcC/wTw9QYKAQH89Q0OAtsN7ILx9QP36xDsBvkVGd72/BME+PAa9/Tz/RAIM/v77Q0UEeT8BwgWEgwDCvrmBvMKDgAD/xwAEAbv/v0AABHx7vAA+P31IPoBIPz0DP3x6+73/vcCBvsl8/cc9v37/PMGAqf3DwYB6hTl3QL3FP8KFA0GBA8C7/cyBekR9xP+Fe7xFwIN+wH6D/Tq+uz7/vkIEhsDB+n2/RsU//HjDg0DDRXv

## Metadata
- source: marked
- severity: critical
