# Slot: 6d1e245df6bed9df
## Domain
security/nuclei/high

## Invariant
FacturaScripts Installer Exposure

## Context
tags: misconfig, facturascripts, install, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/facturascripts-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['FacturaScripts installer', 'connect to the database'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9fz3Aibt9ALx8gnyDgcTF/kNB/gRBBfz8BQCAg3j8ev1/QMK6fEI/wT95gP5CgMIA/oYA/wM9P4jEQgEAR7TEQX+Cef+DPj99x8XAwwCCgMEEOv2/u0GCxEF+vQZBfsME/f6ce4J8wsK9ev7CP8J/gjsDukV/woJAvsfBfUCBxL8Afz7AAUAAwj2EQMH//zs9hLpHAHx7BrlBfr5BgT9AA/z9h4I4fMGC/bxEADyAfMIBgUKD/T0GP/65vX/C/D08/4HBAIG/OobDPsB3Bb85Az39AAGBu37/BYYBPL47IEJ8QXk8Pv/BRAHCfnZ//wJ7wH//vLt8xIEJR/56wz4EeoM/fUQCQD7AvPuFf/6Ewb0BRcJGRD86wj/CA8FDOv4/v3jE/rzKQH4AQrz+fz6+vwEAfwY/AQdCO8B9/0Z8KL6HQrv8A3rA/f3GfT2+hUJBP39BPk0CO0N9hz/BvwDAhP5CP7xBQT3FPsEBt4M/AP4Bg33/Q4EBOb79vT9CQH5

## Metadata
- source: marked
- severity: high
