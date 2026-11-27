# Slot: e3caab99b670fe1f
## Domain
security/nuclei/low

## Invariant
Piwik Installer Exposure

## Context
tags: misconfig, piwik, install, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/piwik-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Piwik', 'Installation status'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
/fn/9h7c8Q/w8wTfHvsPGAIVCPUKBB3y9R4J+AzZAPX0AgkL6e78/QoG5A/9EgL+CfMeBAb/7vIrEQkH/hPUDQgOBfELBvj89yEY/wwECwcGEeHz9+4CFgsNAfAZ7wITFPDseesI9xQH7Ov9BfcE+RLhF+AJCQYEAu4Z+foGBRoIAfj6FQIAAAHzEP//9QLy9hXnIvvx9hbfB/v4Cgz+/AHz7yIA6fz9APbwEQTx/fYBAAgJBQH6GAv54PH1B+H08foNA/f38eQXF/j71hDy4g788w4MBer79hgm9+v25IH+9Afn7PkJAQoSEPnc/wUN/wkH//Xu7QQLIx/25xr1CesSDgEW/QcBBfrnD//yGgf6/CH7BQ/89goADAz+HPQB/vzzCwP6Hw/4DhTv/hH5/fwFAvsV8BAmCPIF7QMi55v/GwT7+xHw/+z0E+71BhsSAPj8+vw2AO4F+BgKAe8M/AgHCg3sAgf5C/v+B9T+/Q3qAAjsBhQO/t/3+QoADQL4

## Metadata
- source: marked
- severity: low
