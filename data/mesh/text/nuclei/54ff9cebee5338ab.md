# Slot: 54ff9cebee5338ab
## Domain
security/nuclei/info

## Invariant
Schneider EcoStruxure Building Operation WebStation - Login Panel

## Context
tags: panel, schneider, ecostruxure, webstation, bms, ics
cwe: 
provenance: nuclei-templates/http/exposed-panels/schneider-ecostruxure-building-operation-webstation-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Building Operation WebStation</title>', 'apple-mobile-web-app-title" content="WebStation"'] cond=and
- status part=body values=[200] cond=or

## Embedding
CgAKAQ7/9Qf///7+/RQMBOcXDAcM7gL7Bgf4/ADV+gIJ8xb4/wMABxH/BAkP/hj++wgj+vwRCQwE+/37+g7GExb2+Or8FvkC/gASEAT7C+7xBvn3CQTzChMI9/kB9O3kBAQFf+wFFAcKBwD+9vb/BhcCFef9AwUC/vseDAgBEAQFB/IIAQoLDRfsBQsO/Q3k/Av0/+z++S7/Af8CBgEQ8AH3ACUV1f0L8ejrEfPzAvL1+QoV9eryFvwD7esGD+QF+x4KDPbg9+khC/kE6xD++ff5+QMUCegLDQsVD/sF2o8B+An67/r9+AEdB/7c7f4X2+T++vkK9fsEJ/sf9Pz1BuQEBPsP+eruAPfmGgT5DPb8/wcDGQkN9gfpAg4EBO4I/e/4GPH7Hv/4Cgvt7Pf+9eEY//YY8/wVFwgM7PUZAKAJBgn77gfx+fv9Afr9/xYL/vYF9QE0EQn/9AUVBgXyC/IHCw4ABfHWBAACBu8K9gb1/fQCCwISEt31AfQGEQP4

## Metadata
- source: marked
- severity: info
