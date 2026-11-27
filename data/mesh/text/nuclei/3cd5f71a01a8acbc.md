# Slot: 3cd5f71a01a8acbc
## Domain
security/nuclei/low

## Invariant
Production Log File Disclosure

## Context
tags: exposure, files, logs, vuln
cwe: 
provenance: nuclei-templates/http/exposures/logs/production-log.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/log/production.log', '{{BaseURL}}/logs/production.log', '{{BaseURL}}/production.log']

## Gate
- word part=body values=['Connecting to database specified by database.yml'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
+v3y/zT39vj0+AT5/w4JFvkCBPgS9hPw+Aj0BP7VAOT88xAF+PL7BA4J8vrxAQYA/AMhBPML+fEeBvkKABXNBfwH9/P+C/P6/h0SBBD47AH8GfLr/QUMDxf/8/AM/e/9Ewj3f+//AgUJAOv9CgAc/AT1C/AYFPkFEAER/fMBEBAK/+z7BAb8/AbrDwQK+/7s/xbyC/Py+SPn+fv2BPUBDAflACn/2/0aG+v9Ag/k7f4IBvgVAd8BHPj73QMKGO/17/kBBhYD7uoYJP4M5hD67wH+8P4HAd8LABIbB+3m9Iv8/Ajt5vH7+wkbDunN/PsM+QMT/ef4/BkHMQ3+9v4A/NoJCesb/Pb6AfXcE/b1+wzvERcDEw3p9AH/DhcM/gAK8/fwEfj7HwTqCxLt9v4HCgEOEPwj/vsbDAH++OMg+pjvEAzy9hDy+P8MCvcICRgJ/hED/Pk8Gfb76hkOFAT/Bgj+Cvz+9/P1BPj4BuQG9w3tEQn3DwkREO73/QQD/A/w

## Metadata
- source: marked
- severity: low
