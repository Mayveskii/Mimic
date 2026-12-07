# Slot: 9cea1d1d6e7e1ff6
## Domain
security/nuclei/high

## Invariant
Nsfocus - Arbitrary File Read

## Context
tags: nsfocus, lfi, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/other/nsfocus-lfi.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(tolower(body), 'nsfocus')", 'status_code == 200'] cond=and
- dsl part=body values=["regex('root:.*:0:0:', body)", 'status_code == 200'] cond=and

## Embedding
APf79g7wF/jh8AgADgUPBvAA7vUg8xoO6xbz9/S4A/cECQYH8fEIDA4F7Avr8gMJA/kC6wkPBvkW+iAW+RHMChECBfHy//kA7w0aBgzu9AP7AfT1AhzxAB/v9fkk+fQPEAkAf+TrBQsTCPnqFAcf+QXkCQIGCu4LBP0D9AX7ERoQE/4B6/L6BA7u//UCCPEGABflH/7s+g/uCen7Fe/uDvb98Cfv6fYM9PT//hb+9wfvDBIG/ez7EwTv5/wUHuX0+wTx7v8WAO8tDPQZ+P/yBgnz+QP4AMr87gwN/fTq54z36t/o9P8S+xMdCev0APwI8ucb+wLcBwH6NQYU8fsUD+n1DPggCwoCCgbcA/j6Dhr4Cf3+Fw/55QIC8gkKFeQSBAjt//L3EALwBgwD9/MHFREa/fIZ+Qkc+wb1APcl/Zb2HhTt/xff9SLn/+7xAyIICBf/+PpF7PQL7hITABEPAw35/CMI8/YCDO34C9sI8f74BwP+Ax8JFff/CQ7+Dwzl

## Metadata
- source: marked
- severity: high
