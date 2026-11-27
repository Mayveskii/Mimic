# Slot: afed07edfa72cfc9
## Domain
security/nuclei/high

## Invariant
Tasmota Installer Exposure

## Context
tags: misconfig, tasmota, install, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/tasmota-install.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/install/']

## Gate
- word part=body values=['Install Tasmota', 'Tasmota Installer'] cond=or
- status part=body values=[200] cond=or

## Embedding
8QDzCh3v9P/29gffDw8SG/oQBvAMBhvy/xIBAw3b/fH0+gQS5/P7BQMK4QryCQkRCfkgDvgP7/4gEwQHARjSEAoCBPb1EP4L9SQl/BQFAQMEEfLsAuoCDRP68fIWAPUNDPHxfu/7/RkA+vICAgERAQfoFucTBQkIBfYb/v0BBhMCA/z6AwsAAQbyE///+gDv+gvzIP/v5h/uEAD/DAf2Dgr38yYH2/YDA/j2HP74//YF+vsIC/P6GA388fIGA/Dx9QMF+Ar+AOkXGfkB1g704wry8AoJ/+v+CBAoBfz574EF7Arh6foA/AkMCgLbAAAE+wEDBvTo7A8OJyz65gf7BuoLAv8UBPP9/vboGPX4GQ/yBBn1Exv14Q0GAAMVGeDx9/7lGu/7KP73DwXu+ADt+gEL+PQb7wEc/PL89gcb9KH1JwXv7w3jCO3sDfT4BRIK+gb69PUwBucH8BIRBfUMBQL2BAn0+Qb3FfT/B9QF/gP7DQjyAA8MBur7+/UACvz5

## Metadata
- source: marked
- severity: high
