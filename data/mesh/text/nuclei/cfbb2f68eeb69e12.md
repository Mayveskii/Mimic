# Slot: cfbb2f68eeb69e12
## Domain
security/nuclei/info

## Invariant
RDWeb RemoteApp and Desktop Connections - Web Access

## Context
tags: panel, workresources, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/workresources-rdp.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/RDWeb/Pages/en-US/login.aspx']

## Gate
- word part=body values=['<title>Error: Unable to display RD Web Access</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6/QD+x78+Qrt6w71HxAV+/AL/AgQDwns9iPz5AjR9e7tEiUE+fjuDwrz8Qn2CRUWAxIV8/gNDg4UDQUO+AnHFxgL7+z17AUB8xYWAvD2EPUFDgf6/Q0DEB//8vUEB+H6Dv/5f+wU+vQWAAQEBQ8R/AHlEuj2DQEE7vsd+foNGhYB/QgPBxMLEyXwBfgEBvn05hn4E+z3BiH//fT+FvsVAw/s8y8FwQ0bAfvzEPP59fzuAwsT9ff1Evr+7P8IBePs6gAcAQzo9+UnEPEa3vrp6An68gkDFtT3FSQZEwD78IQE9gTy/Pzx/Q8jJvLO8fgW7+f6APLq/gECO/QD7w0M+tvjDPUVB/vu//7fDQMK+x/98xEBDQMC+hPtDBgK+PwX9/v9IN4KFg4E/PDw6w77/dofBvweBu0g+/795O4f9JMPDQHT8hfn8uQGGOz+DSQZ+/P2/gpBDBQG6/0FDuYCAukCAwft/gHuD+P0/eft+hD1//z3CBEJD+7zAhACEQP7

## Metadata
- source: marked
- severity: info
