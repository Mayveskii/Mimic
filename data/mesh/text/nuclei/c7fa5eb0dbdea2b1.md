# Slot: c7fa5eb0dbdea2b1
## Domain
security/nuclei/medium

## Invariant
Sonarr Dashboard - Unauthenticated

## Context
tags: sonarr, unauth, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/sonarr-dashboard-unauth.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Sonarr</title>'] cond=or
- word part=body values=['Login - Sonarr'] cond=or
- status part=body values=[200] cond=or

## Embedding
/eL59Cfh7gXoBBTrCgAQDPglHPQYEQj97iPx5/fPBOP+EQ4P+PsOBQD78//6/AYMBPkDDAAKCP0dAPP8FRXJCRMI/OPpBgnw7B4oHPUGAgb2Ct0GBfgBAwkH8vQaBvD1Ff//f/ECA/sP//L29Q4NCQnfC/X8Evb97fkb/QAGCBEACvv8/w8C+RQIDg/q8Orx8RLpFvkH6Az3/vXvCgvz/gvYCCb90AcSDPrq/Qn4CAITIgYK9fnjHff75f8FHOTq6v8K/RT3/fkgHgAF6QH57gfq+gb/F9b6CwkRAvsD7oEE9w3f4PMO/xATEfDh+gv8+/wG8Pv16g8GPRL89/ALE98BCv4LEP73+fTmFwLbBgX/ARb/EwAH+Pv9AxYa/OQH8PDkB/v9JhH5AQME7fr+AP8UBQAd8/IgCBj+7+QuCKHrCgTt+Rnv7P/vFPjmECgVBQ0CBPczIPoLAgkQC/nsGAcPEhX0/vbhDAQACNYT/vv9/urtIAoUCuT+5QkGEvzm

## Metadata
- source: marked
- severity: medium
