# Slot: 1f2a0eff3d92ddb4
## Domain
security/nuclei/info

## Invariant
Snyk Ignore File Disclosure

## Context
tags: exposure, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/snyk-ignore-file-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.snyk']

## Gate
- word part=body values=['# Snyk (https://snyk.io) policy file, patches or ignores known vulnerabilities.'] cond=or
- status part=body values=[200] cond=or

## Embedding
/Pb7/TjwAPTd8AgDGv78Ev8K9f0I+CH0/gv8A/rOAeL58gf39O3zCgIT9//qAw31Be0J8/wG9vQiAvYE9xXQCgoMBfEPCPQH9S4WAhH68wL1EfHz+QD9FRD0AeQV8+f+CwHqf+wF8wIM8+n1DggM9Pr5DOoWDPH5BvkaA/MFDRIODPL2//kFBffxDfD98fvz/h3oBwj6ACTfBPkGBPvxBP799CYA9QYNEPr59xr6+/EABvcY8vEFGQD86wMDDfcA8uf4+f7/9vIbEQAT6A/37Rj68PgGA+4J9AQj9vbx84wH8Qzr4PX48RQTI/bZA/kK8woK+d36/BUFLBzz9RgTCuoACPgTAQIGDP3ZGfgCBhXyBRAUDRL15fwDEwsCCAAJAvEGGAH7I/72DB/rBAERHQ0TAO4g+xAl9vIE9/wn95D4CBHt+Aff5/D7G/MG8REMDxEBAvpPBuj55xkFDvcV9xD/CwYC/gLsCe/3BN4HBQrlEQv7DhoJAPP4+//68hn2

## Metadata
- source: marked
- severity: info
