# Slot: cb6ed60baa2d3a6f
## Domain
security/nuclei/high

## Invariant
CargoCollective Takeover Detection

## Context
tags: takeover, cargocollective, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/cargocollective-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['<div class="notfound">', '404 Not Found<br>'] cond=and

## Embedding
9vb5CyPnCwj17wbzCwcCFv4G9v/79/j5Bgz66Pu+BvUPABkE9fz5BhYB8AT1+wUO+g0V++4ACAUbCwUHCRbXBg/2AAL7ERMD6SMNAQr4/ATkDvTz8P/3BBn++gUdDeP3BAERf/QLBvcYAPPi/gkP/AjtDPMXCvj7AvkW8PQEBRsL//wK6fH6/RH5ABDw+Qzr6A35CPvp/CPw8fACHAj0Dvn26TX+z/0PAfHiDf/88vHxBA8Q9OfyGwb57f4HCvYE+Q78+Ab38/UWE/Ly5/cB8/r29QP7DeTvBRUJCfgG9Y4N8wrv5//zBAUII/7dAAAF/+4GAvH7+A8LNA4R/AUEAvIOBfQCAwHv/gbiFvbrDBMGDBQLDgn/6AEFBBIO9usL+PbqBu78Gwn0CRDrBgULCP4D+vgnAAoYBgwP7vITBaAGHA34Bibl+vH8EgT8+gIb+wQC8fVADQn8+f32AfEDEwT2GgMDAPL6CPrwDukY8gr4EALs9hH/Au0A/PgFBAr9

## Metadata
- source: marked
- severity: high
