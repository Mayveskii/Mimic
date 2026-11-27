# Slot: b7351fd63babcdbc
## Domain
security/nuclei/high

## Invariant
WordPress Spider Calendar <=1.4.9 - SQL Injection

## Context
tags: time-based-sqli, cve2015, cve, wordpress, wp, sqli, wpscan, wp-plugin, spider-event-calendar, unauth, edb, web-dorado, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2015/CVE-2015-2196.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration_1>=6', 'status_code == 200', 'contains(body, "{\\"status\\":true,\\"data\\"")'] cond=and

## Embedding
7+T58gnmAP75Aw4RDRP76/H8/f8W/P0E7hYH9PvU+PD7+Bj7+QP3FvsI8wkH5gII7QER/g4UAvgWCfYXAQzRH/AU8gH3APb7DxIWBwr6BP74+wb4CPL8ABwP+OsT4v35Ffv1f+EI5v4ABPvV8gkB/h7dCQIKBAEVDOoREwoOBxoODRT+9wsRAgH8Fuzo8wP2+ivyDvPy5xHyCuMaEBfw8PgBAyQK1/YW//z3A/X0CwP4Bg8N/Pn3EvoA9wIgFf3l9v0K+wMBC+Ic7/sNAA/69fry8w8E+/QH6hX8DvcOC5v9/fji8wbtABIDDP/2+ggE3gX9+QIS2QsDIxv+4gID/ef6Bf39//z0AQbhEfoa9AIMCf0MFRbz9Qf3+xjz/vcDBQLkIfvrLAb2E/j6/gkF/f0WAPcLAwsS/wP24PUJ5psHGQb78u3n7uX2CfoJ/wr79gEECP84JQAADwoUEOLuEwADDQII/P3qFgX5AfAD+QsMDQEEBAYLEvL7DgUC9BH3

## Metadata
- source: marked
- severity: high
