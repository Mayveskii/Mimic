# Slot: feb69ea190dab3c6
## Domain
security/nuclei/info

## Invariant
Codementor User Name Information - Detect

## Context
tags: osint, osint-coding, codementor, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/codementor.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.codementor.io/@{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['ABOUT ME'] cond=or

## Embedding
5fr79Sj2GAj15w/yAggXC/kL/OgPCgT49Bzv9/zV/Qoa+A378gwAFRD5/hj6EBH9/Q4W+foeBv4HFwP+8Q7DGuwM//HtEBv99BsCAxLxDQbhEgHp+PAAExL88fEKB/b3CRnxf/D27Psb+OvnAgcV+APwBO4VBgb0+wEdBvoOEhkAHQUQ7wsABiHy7eYR/w/55xnkEO/y/Rbl8t4HOPP+BwLp+iv6wPAWH/b9BQnzAgQEExEG9Pf/8vUP7OcXAe/8Bw8F/AkJ8fIeFwIY+/v/4gnmAwILA+j++hkT+vL+6Ir++gPX4gH2AfwDCNviAggO7AoC+/zs+fD1NBIT//gJ++MPEPX8Evj5/QPmA/b28Q4FAg4PG/ry7vv7EBMC+fAK/fb2F+ILJgLnDAr52BH0/v4g+f8R+AIQ8w0E9u8YAIQDGg/78x3aAPMMCvz79yUU/fsKB/5CBgUCFhcaEfD9CQX8Iwbx/Q3x99buE+oDCPwJBPXlBBIK9wPx8vIOCgfq

## Metadata
- source: marked
- severity: info
