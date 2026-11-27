# Slot: c5ebcbd0e2a659a3
## Domain
security/nuclei/low

## Invariant
Reflected Odoo - Open Redirect

## Context
tags: redirect, odoo, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/other/odoo-login-redirect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/web/login?db=asdf&redirect=http://interact.sh']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?://|//)?(?:[a-zA-Z0-9\\-_\\.@]*)interact\\.sh.*$'] cond=or

## Embedding
7vH+/gDw/RH26/v6+xgL/eMk7/sSAP374xH+9fDRAe/u+g0Y9voDCB8H+PsHAxYSB/4NAfAKG/QP+/4SDg3UDgD0AAT3/PPw+QoOEPz7/fn8E/XsFAIA+RkE+uoc/OTyCwsEf/oJAAIaCQzzAxEb9AzrBwD0AO8B//ULBgcPGx0DHuPg+wP+CgvkAQr+/P3+AQjsC+4FCyPt6e33CAYXDPPt6yv44wYa+vL5BQXrBvkA+gAF9vLtBwoF8PIADOfd9vEU+fkF/PQgD/kU4gf/BPsA4woIEO/09AsgEfADBYL1/QgB2PwQBAAVEfH9BAMP6f8g+eMR8iPyPRgL4wj5/tMMEgkNIPYRFPvmDf/r7xUI+gUJDwH6APr1CwMM+uMO+AzvG+/7EPv1BgrvAfofFPwPDfMI+u8Y9fz5/AAU/6EF/iX/DBzi7OYMC/gI/RoV9gn77xUpAAD78AwV8gPvDAMY+xH2CvTsAvIABu3+/xEB+fvmFBMM+Pne8BAJHvrm

## Metadata
- source: marked
- severity: low
