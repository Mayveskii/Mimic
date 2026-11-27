# Slot: edbd8bdf1fc10959
## Domain
security/nuclei/critical

## Invariant
phpVMS < 7.0.6 - Legacy Importer Authorization Bypass

## Context
tags: cve, cve2026, phpvms, auth-bypass, unauth
cwe: CWE-284, CWE-306, CWE-862
provenance: nuclei-templates/http/cves/2026/CVE-2026-42569.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/importer']

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(to_lower(body), "importer", "phpvms")', 'contains_any(body, "Import Configuration", "Database Config", "Start Importer", "WIPE OUT YOUR EXISTING DATA", "importer/config")'] cond=and

## Embedding
7OECAA3r/Qb6Dg7+AP0E/fkLAQb5AP374xH4/vvH+vUC/hcL5eoKAQn28/b46xMLDf0NBgEQBfkUFAH8E//NF/cF/O8F//ED3hkJFgH/CAQE9Pb+CP78HQr7+OQdFu0CKfXxf/oE8egOAuHsFAQMBinyAvMFCPsL9/AlBwbxARUFGf4J/wEaBgABEfbyDP36/hruDPX3ByToDPgc/wXyAhDl+jIC4v0OAQDwAgLn/PsGC+8C+PbkDf/w6P8HAuwH2+0E/f8JEtEiCwQM6AsL7gL/9wL9BOX59yEXAPsL+o/98wbv+QT0CBEFGuf1+QsICvcN8fn8//8FJAzvBAsR+NwOAfAGFgfwAv3vEvr+ARf7+gYSEw/1+Ab7CP/z8/4J8Qz4Hvr9JwP9/hDj+QUBEAD4A/gN7QMU+wL77/wd+a3wCgcC7xPh3/UFEQIHBQcTEgH0Afgy//AI/BQKAuL1I/kTCgb5E/PeBe4K9d8L/hr1Df3zBBkYCf/8AADwEB/n

## Metadata
- source: marked
- severity: critical
