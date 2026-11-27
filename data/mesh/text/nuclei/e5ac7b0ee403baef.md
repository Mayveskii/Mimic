# Slot: e5ac7b0ee403baef
## Domain
security/nuclei/info

## Invariant
Racksnet Login Panel - Detect

## Context
tags: panel, racksnet, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/racksnet-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['My Datacenter - Login'] cond=or
- status part=body values=[200] cond=or

## Embedding
3QL/+xwEDgD+7wr7DhwRBvsa/PD/CRDtABPy8wHTAfX2+B0D+PP/CBkE/QcFBh8F8/4k9gYZ8xYBBvkN/w7KEgwG+/LqFQX69hocDgH6F/v9CAj29Pz3CxTs8P//+eHmB/7xf/UMAP4Q/fcA+foEAgTsAeoDEfwF6/Ah7/gOFRkSCv8ABSQLBBrz+fb5BBzm3wLvBvX0Bxn5/vYJHf8AAwbr/B8J0wwDAt/tDvn76e34Dg4E8OrtFxX75/oMAtX36fsB9wTz6OknHvYU5Pj55hX3+hcBCNsH/icTAvYD4ocIDw3s5vUA8gcWKQDb/RYO7/n5CfHuAQcMNQ4UAAD8C/QSDvYb9u33B/TWEwsH/wjvFQsLEgH/8frsEQ0Q8OsV6tn4D/D7FQr3BwD59gUR9+cY9fUh7wkkCQn/7+wcDJYeFR/y+A71998JEgEF8yAb7fEF+P9FCQcD+wIEDP/vBfMLEgXh7fPgC+n8DuT9+xAECv70DBgSBPLy//sHFgHa

## Metadata
- source: marked
- severity: info
