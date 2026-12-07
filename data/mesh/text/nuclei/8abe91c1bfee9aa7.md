# Slot: 8abe91c1bfee9aa7
## Domain
security/nuclei/high

## Invariant
Apache Kylin 3.0.1 - Command Injection Vulnerability

## Context
tags: cve, cve2020, apache, kylin, rce, oast, kev, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2020/CVE-2020-1956.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or
- word part=interactsh_request values=['User-Agent: curl'] cond=or

## Embedding
8OX7/CL5BgbfBBrrFPwIFe0KBv8SAxjo7gcC9QzEBeHx8v0J8QgBDCIE7/0F9wIBEfMQ/AsOF+QSAwMT/g7RDvcLDfDtAfMG+xMH/QMC+gH4+P789g38ChkP8AIV++EKKffhfen56fwbDvrvDQ4N9gz28u4bCvT8Ff0Q/w4JABcUCugHAP/8EwT5DPfuDPf99BPwAfjqAyzjGPcOBQn2B/zw5CML4PoaCQv/+wD5+vj7GgEP9A/5Ehj73AMD/ubu/QYO9u8GE+AtFfoP1/EF3+QC8gwD/uUN5iEPEAUA7YER+frqAQH0/wENFufOCe8V8fj+/fv3/gYMLwIC5woXAOkTAgML/wL+8fXhC90C9g8EERT5EhP97/Yf/hoC89YT9QzyD+v7M/X9CwbqBvwJ+vIC8vcY9REf//D79PIfA5sAGQcDBgfO4AUAEvP5Bhsa3hHhAP8yEPz4/iD6+u8GFAoS+/r6A/oDEAAS/PkP4BL2CfwBAhkVG//p/w/zCBDl

## Metadata
- source: marked
- severity: high
