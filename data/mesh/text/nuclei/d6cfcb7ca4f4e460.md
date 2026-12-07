# Slot: d6cfcb7ca4f4e460
## Domain
security/nuclei/info

## Invariant
Chartbrew - Detect

## Context
tags: chartbrew, analytics, visualization, data, tech, detect
cwe: 
provenance: nuclei-templates/http/technologies/chartbrew-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<meta property="og:site_name" content="Chartbrew"', 'Chartbrew allows you to connect all your databases and APIs', '<title>Chartbrew - Visuali'] cond=and
- status part=body values=[200] cond=or

## Embedding
7O79CC3v+wf18Q31AxX6CPgS/vMNDQb2CiT05AbTAeQM+QD++/QNAP765BDpCA8U8hIQ8vgS/vwZBAsKAQ/QEPYL9gvtEhL87REU+hD0+wb4A/7+8vvxDCMC6vsFBvP6EfcEfPYO+REd6ePrDwMC+wrqCeP3DwEP+AUl9RINGiX/DwgG6RT4DRrnBP/xCwXs5xL8FO7s+Sjf+P0QHP4BD/T29yIMzgETD+vpGw3r9wDzBQwQDfn0HwYI9vEDCwHv/vsC9fry9fcTAvgG7Q0F5gX1/v8F/t38AxoKCfDx74H3+xbe7Pf5/hIVJ/fD//T87+3+CgPs+w4BPAEN/P359uoHCfAU+/Xv+/roEvwGAQYECgQPDv/41gX7+xII+foS7vDuEfoHIgfxCRbw9voNBAAaAvQe+AIRBBX28+MWCpgAJx3x8B7n8/v5FAD76xMa+fkJFwE8IBD3+PYCDe4LEQYBG/768PoBE9Ps/vMI/gIO/v7iERUJCv/48fz6+hzi

## Metadata
- source: marked
- severity: info
