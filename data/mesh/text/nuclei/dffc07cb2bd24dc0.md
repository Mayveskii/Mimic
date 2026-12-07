# Slot: dffc07cb2bd24dc0
## Domain
security/nuclei/critical

## Invariant
SolarWinds Web Help Desk - Authentication Bypass

## Context
tags: cve, cve2025, solarwinds, web-help-desk, auth-bypass
cwe: CWE-1390
provenance: nuclei-templates/http/cves/2025/CVE-2025-40552.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains_all(body, 'helpdesk','WebObjects')", 'status_code == 200'] cond=and
- dsl part=body values=["contains_all(body, '<span>Add File</span>','saveOptions')", 'status_code == 200'] cond=and

## Embedding
8vP/Bwf+DgzzBxP9Fwwd//UG+Q/+DAnn8h356/LOBu7vARzy/fEDBQrv6QYAAA8GFgQU9AUf+OAREQkKCP7GDQoEDurzBvbx2gsGK/H3FOv1/wEFBhABJR0E7eslBO38Iu7wfwEL8O4W8PPoDfMLEyf4DPT8A/oT8PEsDgoDBhUEHA/+BAgH/Qv8E+gUDgHw/w/eF/TnDybh/QIDCBUDBhv1+zAOzgYa+ATq//TsDv/8AOsd7/vzDgYG8/0D+eHo6/X69v/j+twuAAgQ9hD6+gHy5P8FAt/4/xIQ9/UH7YXs6xrz/Qfx/vUYHubd9xAL9/sG8v34BQkQMvwP+PcJAuIUCfkcD/T8BfbsAvP9EB/6+Rf/DhIJ7BL1BAPz9vz/AP78K+z0JAL09xPp9v3y/e4OBwAL9PUZ8fQK9PkTA6H8BAj97RXt0fb3Du0ECREQBv0BBwY4F/UA9woQDeXxIgAP9QbvGuHmEQH2+u8O+Rbu//rv/xAZDdjyAwD9HhT+

## Metadata
- source: marked
- severity: critical
