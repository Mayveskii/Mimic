# Slot: b2e12a5cb5ae46ed
## Domain
security/nuclei/high

## Invariant
Hatenablog Takeover Detection

## Context
tags: takeover, hatenablog, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/hatenablog-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['404 Blog is not found'] cond=or

## Embedding
+f3oDR33Cgr+8AP0BwYJEfcGAP/69Q70Bgn88/TKCPMY8hoE8AHzCRH49gYCBwYR7/wQ+O4GB/cbDQUNCRfaA/78/gXvEAwB/BT+FhAE+wntB/bu/gD+GRn9AvQlA+7uBQEUf/ILEvsaBPLo9gUI/g/pEPAMCPH3+PMZ9v4A9xsUAfYL7vb6AwTxBAf06w704gnyA/7tACTr8vsLEw72EAbw+CMC0foHBPnu//z07/oF/gsN7+3xFwTw8fUHDOr+6gT5AAT/APMQBuXx8fsB8wb57vn7B+vt+BMJDvEI6pL58Az55Qbw/BAIGwLa/wsGB+8M//QI8QoGMBsZ/PgB/+QWCwMS/wDwCfjdEP/w9QkLEBYPIwoD6Pb/BhIMAuoHCPDzDPj9Hwf4Agzy+PkX7/AL+eIa+wcjBwkS7+8WA6kCGRj+DCDd8vsEHQD1+AcP/QEL7fY8E/j3+wD7AvEIFwr/Cfr5BvICDwD+E+sOAAX6FPbvBhAGBOsC+O78Awr9

## Metadata
- source: marked
- severity: high
