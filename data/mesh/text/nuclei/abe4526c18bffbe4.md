# Slot: abe4526c18bffbe4
## Domain
security/nuclei/info

## Invariant
IBM OpenAdmin Tool - Panel

## Context
tags: openadmin, login, panel, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/ibm-openadmin-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/openadmin/index.php']

## Gate
- word part=body values=['class="oat oneui"'] cond=or
- status part=body values=[200] cond=or

## Embedding
8vcI/Bv8Bfv97QHyCQ0RFOocAfQL/Ar3+xnv7f3L+wn/8h8HBvkG9REFAP0NAg4L9wsVBvkYDxAT7fITBAjFGRELAevyBwDzDwQFDwn2Ef79Ffz1+Pj8CBfw9vkO/+j0Cgz/ee8P9vMQ/Pn7/f38/w7h+uD3C/Lx9PIa8/MVBx8F7+4LABsSDyb3BggABQDt2QT/B/D7/TP3Af8EGQYLEQvd9ioE0QUC/vL6FfD/+egKAAYH/uf0Evz2+PMHCtoE8Q8C9v/v8+kbHvwb6vz+3Ar34w4KHNkD/QoSEQQH1YH56xHq7QD4+gEPH/7c8PcO8vEBIfD++gEMPfoLAPoFAeUZFfcnBPj6CejRDQEN7woAAQEBFPP07gf0CBgJ9OgS8dvrI+L7Fgf9CwjzCPwO9+QiCPUX+PgTCv/88OskCp0uDAzr/x3m+OYIBPX79yIYCvj/9wM3CBn0/wIV+hDsGggIFvnyB/vnDe0EC+QG+ggDDfznDwkWDvr6/+0MGAHi

## Metadata
- source: marked
- severity: info
