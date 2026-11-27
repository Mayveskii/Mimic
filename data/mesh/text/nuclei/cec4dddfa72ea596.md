# Slot: cec4dddfa72ea596
## Domain
security/nuclei/low

## Invariant
Vtiger CRM - Exposed Directory

## Context
tags: vtiger, exposure, vtiger-crm, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/vtigercrm-data-exposed.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "<title>vTiger")', 'status_code == 200'] cond=and
- dsl part=body values=['contains(body, "<title>Index of")', 'status_code == 200'] cond=and

## Embedding
+QADCyH2/gnp7gnsEAMaGvoOGf4J/BPv9wkABwTXBPQBAQ769f/89g0L5v/+CAr8A/caAvoN9fUh+gQG+RbaDgMD+O/7Ev4D+Q0N7wj7/v71C+jsEv0NBxn78+0T/+35FBH/f98AAgL9APn/Dw4T6QfdB+ca/Pf0AwEU8v0BDxMG+/QD+wD5BBXxBfkI//rn/Qb7DPXs/yXvCO75BgL9EP769jDz3gIXCu0BDwP8+PD6/vsF+fAFEgYG2gr5A/YE+wP0CwQJAvEZDf4M5v8A3RIE8wQE++8F/A4UE/T47JAM7gzr7wP3/fwWEOvVCfAk9fMLBe/w/RMKKxTsBAf4Bu0G9PUNBPvuA/LjHvn6/AP1Cg8FEgjq8QMG/wYKAPQJ9/37DuzyGvX0AQHoEQAKAgUOC/Ua/gwVCvv76/YZ+6j2Dgbs8wfuAvEKEfrwARYKBQUJ/gZEDPb88hb/DfoBDQD0DvYFB/rxFPALDvMNCRb8BfbtERUC++7y/gIEAf4B

## Metadata
- source: marked
- severity: low
