# Slot: 37f6c34fbd8bff7b
## Domain
security/nuclei/info

## Invariant
Endpoint Protector Login Panel - Detect

## Context
tags: panel, endpoint, login, detect, endpoint-protector, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/endpoint-protector-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Endpoint Protector - Reporting and Administration Tool'] cond=or
- status part=body values=[200] cond=or

## Embedding
5A4IBBoDEgX/7wL2+SYSA+4dA/UL/QbsARb15wHaC/TnAA4E9fcO+B8M7/QMBBgC/Pw1AwsL9v4P+fwKABbFEgEG//X3Fv/29CASEBfzC/35CQH88fMFAhX7AAHz/O3VD/byf/cK8/gO9fP9/vwMDAToCd4FEgL7+/Ia5PMRECMFCvP6ASIPIBz6+v0ECwzi5wjwC+3sBTbqB/EDD/wABBLvACcR0gkA9uzvF/7x5fD+BQwH8t/oDgb35voR+tby7AQJ9Aj46eomEP4X4wMB3Afl8gsOBeT3/BYaBPf54Yb3/w/m4vwE9vkfIgjf+wQN3Av/DfHw//wRPRkLDvv6D+4YA+wY9u75BvjVG/4JCxD8HgEGEf/+6f/uEQUQBegL9eLpH+/6IAXyCAUCAvEAB+sQBPYk9ggVDQj+9eYY/5EVHCDs/A7w6O8EEfYB8h4b//IQAfFADgz0/v8LBAr0CAIADw7x+O7vDvH8C9X/AQYIAP7oExARAvjxCPYTFQv0

## Metadata
- source: marked
- severity: info
