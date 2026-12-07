# Slot: a6b63fccfe3a729c
## Domain
security/nuclei/low

## Invariant
Umbraco Mini Profiler - Exposure

## Context
tags: umbraco, miniprofiler, exposure, debug, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/umbraco-miniprofiler-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/mini-profiler-resources/results', '{{BaseURL}}/umbraco/mini-profiler-resources/results']

## Gate
- word part=body values=['StartupProfiler', 'var profiler =', '"DurationMilliseconds"'] cond=and
- status part=body values=[200] cond=or

## Embedding
7vwBAST4+wT08wrnDgYDGQEJBPMJ/BIB/RAK+wfLDev9+/r+/On9BAIM7wH18xDm/QsbAQUM+OoZAvgECRnUDgIEBO75FQIH8Rsc/g4PDQ3sDurnBwD8AxX57fYRBuv9G/P1f/IG+gcDBuzz/wYNBAbhEOsNAAkHCfYVBQYCABoCCAn7BQv7+Av6EP0JAvju9BbhBwbn8SDaDfYJEAYD///78ib+5P0PAvH5DgbrBA36D/ECDfD3C/wA7wQOAuDt9vwA9vX+4+4fGQIR8RXv8g//6QYBCO0FBQoWCvH/7o/17gvj8fYHFP0NDf3a6gH45fwLF/Lw/Bb0LR36BAH5AgH8+vr+CPoECALmCOf/Ev4BAxPyDhH14fz4DRAHB+f7+QDkEP4OJAHyEAP/9f35+f0A/P8UBf4a7vL9/e4a9qb3Gwfq+B3uAfv6BwX+AiX1+gEDAfQ7AvcO8yEPEw4RFP/0B/ztDf77DPYFGd8E/fkABP0ADhQJCe/7BAEF/vUK

## Metadata
- source: marked
- severity: low
