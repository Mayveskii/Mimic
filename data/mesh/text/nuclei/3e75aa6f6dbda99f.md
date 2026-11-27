# Slot: 3e75aa6f6dbda99f
## Domain
security/nuclei/info

## Invariant
owncloud Config - Detect

## Context
tags: config, exposure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/owncloud-config.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/owncloud/config/']

## Gate
- word part=body values=['Index of', 'owncloud/config'] cond=and
- status part=body values=[200] cond=or

## Embedding
6+rx9izrCgHl6QjyFQoMEPgT/+8IBwTv9BIF/wHfA+b3+wj59fTz9gz38An9BgwA9Qgg9/AQ+PsMFQT6+yvQEwAP8vAAD/4Y9xoQCgQBCQ4AF/T5+v0IBh3+8O4R//kOD+ntf+4G9ggSAO/1CAEN+wfjAO0HCwT6DfEc+gYJEhcADPD++AsHDgn5CQb2BQLt+xHuFffj+RzsCAUDEfn6BwEA+Cj81/0MDfLiCP4E9/TvEf4S/PoCFAb16fYMCeP8+PL69gUEAu4TFfoB3gbx8Q/zAA0AB+8P8hkTCPHz4Jn49vjw7wEQBwcWE/Lk+QEI+/sOA/Xw+BH+NA78+QT4DOgD/PAO9f8GDPvhHfH7FP/tCA78Bgj67vf/DgkP/u8Z3PLsDfMBEgMCCQ3s9gj6Cfj/BvUf+BEXAQL/8vAd/ZwGGhj1Cx/19fn3E/H7BCAABvT4+v84BvMQ+xMHDfYECfoD+AP3/P7+DfXq/dgDBw7zCgr/CBkR//X4Agr+CQP9

## Metadata
- source: marked
- severity: info
