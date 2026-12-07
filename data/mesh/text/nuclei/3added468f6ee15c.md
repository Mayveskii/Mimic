# Slot: 3added468f6ee15c
## Domain
security/nuclei/high

## Invariant
Bigant DataBase - Exposed Installation

## Context
tags: misconfig, install, bigant, database, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/bigant-db-install.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['BigAnt Database Upgrade Wizard1', '//DB-MS', '<title>BigAntSetup'] cond=and
- status part=body values=[200] cond=or

## Embedding
9PH4+CPp6vn89w36HfkKFwIPBPMI/gz75hj46ATMCvAFABYH8vYB+woL3Qj8BP8EDwYcC+UDBPsrEvYJBBvfBwMF+d8BBf/9/CEa/AMGCQEUB+/s8u3tEA74B/cS/AH/B/HtdPUS9hwI/fDtFfwQAAvXCOQM/PQQBQUWDgH8/hsEDOsO7wAGAhUGHv/79gLv7w3xIvQE+Bv0/v38Cf7x+A4E8R8G1foEDQDvDO/+EO/7AgUIC/v6F/bh5/4CBucE7Pj99g0CA+kcEPQJ4An25fj2+Q/8D+gH/hkj///57oEH9ATf5gL38gcYFPvq9P8CCvn/Bevy7AQCOhP67gv6CN4X/fIY//j5/PnXJQYGBQQJAyIKIBj85Av/BxQZBOkC+gH7GOnzHPf5DxT9/AX7A+wQ/QAf/gAZDvz06fgd+ZUIGBHr9hLnBeX4AvX3BQ8JEvwO/vI0C/QF4RICDfQCBgj7EQX8CgDyCfEHDOgK/A/y/AX5CAcKB/b99/n3Gf3p

## Metadata
- source: marked
- severity: high
