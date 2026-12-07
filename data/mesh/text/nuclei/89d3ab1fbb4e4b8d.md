# Slot: 89d3ab1fbb4e4b8d
## Domain
security/nuclei/info

## Invariant
Frappe Framework - Detect

## Context
tags: panel, frappe, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/frappe-framework-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/about']

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(to_lower(body), "frappe.csrf_token", "frappe.boot", "frappe-web.bundle")'] cond=and

## Embedding
5/z3ASr49w7+9gPsAA4REvwTAu8DB/r0/yYF5P7KCur1+w0B8/YDBhEBAQv8CQn/9wcRAP0BDhcH7wESASPCDQEN9vABEgUK8ywX9A3f/wUABvP+Ae4BCQn45wz+BOX0EAEEeusUAgoL/eviCPgMAQPZ/uHzEP7v8/4d8/wRCh8PFe78+g4NFBP8EwvyCPnl5gz5DOzw/jDq/f4CEQj9DPoA+zcAwwALD+0BBv708PPuGR39C/D3Ewn0/d0S/OAIAAgO8Av//PsrGggA5wT+4Qbv/wITDOD0ChUIDwrk4oEB9Qfk5v328AgTHwHb+QME4O/5B+7d8gYKPgfy9vj9+fAMAvgJ+/sD9fvWEBEG/hb/Cv7+GAAD5QQDBBIWAvgl8ffnGu0DMAz7Fg/x+PUHFfIP//ga+PwMABoC9+sV+o4XHh3n/h/ZBfH8DPoH9yAiAPr7AwFMBfv7AQEKBe8DCfDkGfb+8Qb5D+j4AtcKBfb6DQfs+An6BgD9EfwQDSTr

## Metadata
- source: marked
- severity: info
