# Slot: d5b45d89c3cdcaf7
## Domain
security/nuclei/info

## Invariant
XSS-Protection Header - Cross-Site Scripting

## Context
tags: xss, misconfig, generic, vuln
cwe: CWE-79
provenance: nuclei-templates/http/misconfiguration/xss-deprecated-header.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=header values=['(?i)x-xss-protection: 0'] cond=or
- regex part=header values=['(?i)x-xss-protection: 1+'] cond=or

## Embedding
7fcGABf29P/k+gvwDgcNA+kbEAYRFQLl8w4O7/7UBdPs/gr+//MSEwgB8/7vB/UN/AUK/gUD+w0QCfQM+ArRHAcL8/v+BAMA9CYOJQ3pDQEGAff3B/0DBhMM7/kd/uv8FQHvf/wN+RIP7+nzCfz/9hPj9PDzDQYE/vMT/gMP/BbwDPsHDAT8Ff4IFPIO/e/2/hzlEQP7+hPz/+0L+v78AQv8BSYS2wMQBATqAfjs/vUABAb+EvXfEgUA7wT8CPLu8/oPFgEPB+8rGvj95AcK7AQG6wT+8fUOACQVBO/+5YHw7fnn9fn/9RUcH+/Y/ggT4f4J9Ov06Af+Mg0P6wQKDOQGDvUMBv34/ProCffvAAYA/Qj4KgwK4/z6AQoS+OYN9f/rD/oAGv8ADhjy9vAXCgcG8v4R8g0d8+7o7P4h9Jz0Ew7p+Bjm6hP6IAL7/hkGBwES/PhAFAcI8RMOBfb7EAf5BxDuEvfuCfT+/OYKCBD0+wjvCAsIDOX2/Ar9+g32

## Metadata
- source: marked
- severity: info
