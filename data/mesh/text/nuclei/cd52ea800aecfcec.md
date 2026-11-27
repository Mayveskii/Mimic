# Slot: cd52ea800aecfcec
## Domain
security/nuclei/info

## Invariant
Aim Panel - Detect

## Context
tags: panel, aim, ml, ai, mlops, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/aim-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Aim</title>', 'Open-source, self-hosted AI experiment tracking tool'] cond=and
- status part=body values=[200] cond=or

## Embedding
6AgKBx79Efv+8AfnCRAOFvgJB/IB/BP6Bhj52APSBvUB//4G8/QA/BkG/P8FBBUF8A0P/PYJBQ8K+wME/Re/Dv8FAubzEQT9ARET/BjvEfwFBvj/+PD6DRT58P3+APPzC/n3f+8L/QUT/u7y+/gD8QHl/+sKAAzt9/cj8/wMESkMD//3/RMOESDuCvv8ChDo8R/8B+78/CnyFuoDBvT8Cvzw7iYF0/z/BgP8Ff4C7fLyDhQEAd8GDAj88PYN9eQLARAF+AYB7+chCvgO4fgA4xvs9QP9BNnwChT/Bfnz6o/89BDi7vkNBwomH/re9AMN5fj2FPva9wcGORMHCf4EBPEEAPYe9g/vDAHgCw4IARQCFP8EA/AQ5Af3BBQT/ukV7ur2Ffz+KAr1CPvt+AQEEwEKCAIa+P4aBgX56+oV8JIeIiHi9BTb8fr3FfIC8x0S/vYCCAZLDwf3AvsFBAzxAQL4FPX1+ff0Eev2CeQD+PgF//7rBRUI8vYAC/wKDwbj

## Metadata
- source: marked
- severity: info
