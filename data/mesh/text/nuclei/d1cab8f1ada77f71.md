# Slot: d1cab8f1ada77f71
## Domain
security/nuclei/high

## Invariant
Tautulli - Exposed Installation

## Context
tags: misconfig, tautulli, install, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/tautulli-install.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/welcome']

## Gate
- word part=body values=['<title>Tautulli - Welcome', 'Tautulli Setup Wizard'] cond=or
- status part=body values=[200] cond=or

## Embedding
9gIA/RP28gP96QfbGgQbGPwe8fUNBgv07Q/89g3O9Oz8BQIV+OkE+Qf86gQCDPkDDAIdEQQK6AsgEPkVAxbQ/BEGC+QGC/8D/hog/RAACAQR/fT+BPL4FhoF7usKAOgFEfvye/wA/RAS+uv7CPoO+AnkDu4G9+4GCQEZBfgD/wUC//P+AwEBBQ4HFfT79/Lu7hHtGQb/4gXuBvb5BQb1DAXq9SQE3voGAgUGAwfuBPECBgsBB/r0Bg726fj99df66goCBw8DAPgQGQX81v/27xEE/Rn+COcM9xgfA/Dx6IEE8/fr4wP3/QMOGu/cDgUWBwENAe3s4wAFNhwC8RP2Ad8GA/gSAvz6//joGP8BBRP6AyP/GRD05AwICg8QEez//vbvFvsDGPT9/QbwAw38+f8I9u0X9/sYCf38+wwb/ZT4Fg7w+hHj+vXyCuz8AA8QCf4B8g07B+4J/RUQF//4/Ar5CADuAQn5G/IH+uP/AhLx+gb9BxYVBuD69QH+Dvnm

## Metadata
- source: marked
- severity: high
