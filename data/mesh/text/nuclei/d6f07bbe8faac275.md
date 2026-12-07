# Slot: d6f07bbe8faac275
## Domain
security/nuclei/medium

## Invariant
Apache Airflow Configuration Page - Detect

## Context
tags: exposure, config, airflow, apache, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/airflow-configuration-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/airflow.cfg']

## Gate
- word part=body values=['[core]', '[api]'] cond=and

## Embedding
6fTzDCPyBBPx6QDsBRIWHfwcAfESGSHkAiMG/QbeA+sD/Af+7/r0Aff85gXy/xoB/Pkk9/YZAPcV/wrz9ybKG/MG/+38CvYM7SETDQX6EwsLCO/p9PsNBBL/4uADBvb9EOv1f+8K/wsN+d/2BgMN/RjpDe8CCgAF/fEd/AUDFBQEB/38C/wACxAAA/r6BAng5RnkDvPu+iboC/QBEgT9CQ3u6yD/1fwHAgHm/fv++v0DDwoNA/EIFBf42fD6DNf1+gEKAhABBewgEPgH2Abx8PT59xP7BuoP/RYRDf7t64Tt/v327vsLAAoZEfvZ9wML6O4UEuzn8A0INQ796wHxBfkFAOUJ9vgLB/TZIOr/Bgf0DBX3CxQC9AACFRARC/Yc7vDwD+7+IP4PGQfu+wj1DvUIBe4o8/Aa8/IE5/sXBZf2Gxjq/hflA//tFvr++S0F9/r3+flCDvD/8hgCExX/D/j7+v/0BPj6EPDz+9gOBgT5FAkBIBcWB+3oCwMDBRL0

## Metadata
- source: marked
- severity: medium
