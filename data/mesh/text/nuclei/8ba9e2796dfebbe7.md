# Slot: 8ba9e2796dfebbe7
## Domain
security/nuclei/info

## Invariant
LLDAP - Detect

## Context
tags: tech, detect, lldap, ldap, iam
cwe: 
provenance: nuclei-templates/http/technologies/lldap-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>LLDAP Administration</title>', 'LLDAP requires JavaScript'] cond=and
- status part=body values=[200] cond=or

## Embedding
4vMK+izjCv31zhIGBQcNDwEGCPcZFAz++hAO5PvX++8M/AgA+/L6A/3y4gH9/wgH8QoWDQMJAf0RBAYI/iPNHAAP8Pn/FQoP6BIcBg3q//8DBgD2+wUFEhT57f8EEur0DgDrf+EJ9REDBeToAP8MBAbqAdgJCfv66QIO5vj8DCQSG/j47AUNCx/h9w34Af338RvuCf32ASXhBgALJgIBFAT89jX5x+oAEfT0Gwzq6//qEAUD+PD0FQcM6+wMBPf98QUC9vkFD+kSCv0S8/n36v4A+Q4RBtkBCBoECe3++Yz89g7T4fgF+BMVFP7Y+QkI+QcO8AH4+Av1NwcHAPoS++YNAOkMDe3kC/nbEe30BQ8CCQLxE/oI5vjt9hAJ9fsZ6ez4E9MPIgfv/w719QADHAMQAu0c+Q4VAQv//vsT/ZoGIhfmCRHg9QT5C+8W/gMTAPEFAQRBAvUIARP0EPMOE/z0KvQA9xUHCuD1Bu/8AQMT/fb4AhUECfLxAQQI/h4F

## Metadata
- source: marked
- severity: info
