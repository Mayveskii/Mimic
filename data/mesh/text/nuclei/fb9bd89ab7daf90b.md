# Slot: fb9bd89ab7daf90b
## Domain
security/nuclei/info

## Invariant
Netsweeper WebAdmin - Login Panel

## Context
tags: panel, netsweeper, webfilter, vpn
cwe: 
provenance: nuclei-templates/http/exposed-panels/netsweeper-webadmin-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Netsweeper WebAdmin'] cond=or
- status part=body values=[200] cond=or

## Embedding
8QAB8yP0Cw798BP/GBYWA+MOAuwTBRjo+/v47AnaFfnt+w389+0CARQG5AId/hT88/cu+wgaAgQN8v4K/RHHHwkF//reGP8G9Rb9Gwj//v4AFgT7FPzzCAXz8/wTAvPtDQD+f/kLEgAMAQX2CQn++BbsEuYBFQby9QMfCQEbAxcNDPEOCCAVBxru+e0A+wLo4A/tC+r7+DHxBfELChEH+RbrCCAIzPn36OTpDPTv8/QCCwsO7OTkGfAH/fcBBdj56AMFC/7wAtwfFgMj5wb16wj35RgECtD8BhYSC/cA0YQM9QoA6eby/Q4dFgHU8/0Z6fT+BOoNAhAHOAAk9QwRCuUb/fQR9uf5DffQCgwH/APyAQYFERH/9gThEQsO+94J8uHxJ/nuIAIPBwPo+/4F99gk+vAV7gcfDQEJ6OMSDp4SDwzv8g/w6+MQC/0F7yEK+gwQBvgyBBsI+vkLBAnzIgEJ/f3aDevPFfgB+9wJ/P0RDQL/FBkZDN7uA+YMB/EB

## Metadata
- source: marked
- severity: info
