# Slot: bfe5c85b23cbf3dc
## Domain
security/nuclei/high

## Invariant
Ruby Gem::ConfigFile Credential - Exposure

## Context
tags: exposure, rubygems, credentials, config, token, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/files/rubygems-credentials-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.gem/credentials', '{{BaseURL}}/credentials', '{{BaseURL}}/.gem/credentials.yaml']

## Gate
- word part=body values=[':rubygems_api_key:'] cond=or
- word part=body values=['<html', '<body', '<!DOCTYPE', '<script', '<?php'] cond=or
- status part=body values=[200] cond=or

## Embedding
8fT5ABDxAgLq9ATcE/0UBwQTAPUM/SPx+Qj2//jbBPr6+vn49/35EgT84AX1/Aj9A/ce9wUP9PwbDwIA9yTNCv8V+uf4BPQS7BsL/gIBCQH8F/T2CPgH/Bnw8+cFCP37FQPpf+8A+gAKAu77C/UT8xHvDfkDBAIGAwMb9P4MERYBCggD/gP2CgT2DQf+A/YACA/jEv7q8RjzE/bwBP/8CwLmACIB1wIBAvn///wP+ucB9fwDCPD6Du4P6/gCC+UO4PUK/Aj/+Pv+CvwD6Qnu9wXv+w8GB/MU//sOBfn27IYZ9wf57wcPAf8jCfz49/vz9Q4TCeME9wj9MhPl7gEAC+UJ+vUjDQUNDvLnFvz2Fgj2CwkL/xHr8Ab8FBMQ/OYI7/YCAPP1GwL8CwgA/QIF//sBCwIY/Aoh9O715gMS/acDHAP//Qfn+QADEADzAxsH8/EBABEs/fcM/RMbFA0H/vrsAwD0Bvr8CwcI+9EADxPnCvj9Fw8JDuz9APsCAvsA

## Metadata
- source: marked
- severity: high
