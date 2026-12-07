# Slot: 124decfcf61c8aa0
## Domain
security/nuclei/low

## Invariant
Tekon - Unauthenticated Log Leak

## Context
tags: tekon, exposure, unauth, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/other/tekon-info-leak.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/cgi-bin/log.cgi']

## Gate
- word part=body values=['-- Logs begin at', 'end at'] cond=and
- word part=header values=['text/plain'] cond=or
- status part=body values=[200] cond=or

## Embedding
8QHw/R3m+wfuA/nyAAYbDO8FC/UU8xD8Ahf9Cf/N9fHx9Q0V9PQDCg0Q7Or7+BT4/hAPAQ0LAuoY/wT9+iDcDgUH8u4EAAwH6BUSCAb89QYCCvb1/f4FDgf39v8aDuz7FwkDf+n//AEP/Ojp+wIT/g0EDOsYCPD9D/wg8u8G9QkBBvb0CQcA/wntCwAB+P3t/hn2HPn16CDx9gD2CwoD+Qbl8zH85gALB97uAQLw9P0C8wEb8vL1EQYL8gUPEvX79fvvAwb8BekgHQAA3hP33wAI7AMGBfIEBQgb+fvv8oQD7wTp2PH9Df8YFvbX/wb/9AcK+PX46gYDMQYC7/kHCekAD/EWCO/u/PPnE/fnBg0CFB4LDw8D6ggNDBEKAPAL+fTwJ/z/KQ/6Bw/85/cEB/kRCvAm8QoW+P3+/98eBqD2AQoG+BPp5vv+F/P4ARf+9wAGAAUxCPQO8iITDfUQBBQPBP7x9efwDAz8DuMP/AfvB/oDJBsXCuYA+wj5/vnu

## Metadata
- source: marked
- severity: low
