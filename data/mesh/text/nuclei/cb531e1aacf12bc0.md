# Slot: cb531e1aacf12bc0
## Domain
security/nuclei/high

## Invariant
GeniusOcean Installer Exposure

## Context
tags: misconfig, geniusocean, install, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/geniusocean-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/install/?step=1']

## Gate
- word part=body values=['GeniusOcean - Script Installer', 'GeniusOcean Installer'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8vb5/int+gTq7RbzDgERIPYRC/IaAhf1/AkJ+wra+O33AwIM8O76/AcD5QT+FgcBCwseB/ES9wIhBfoCBxzQExb4BezwFAAB7xcXAAgACQULCOvxBu79Chb+9+oWCvwNEvDvf/QP+xIG9fX7BAYS+xDpFucUBxEC/vEgBPX9BA/6+/n8BQUJDgn0Dv4HDP/qARLwFvry7BPsCfn5Fgb8DgX38iYI2PP9AfbyHgD0BvD/CQoLC+f1DgP09PD/Cujz7wYJ/BD18+MQDfUB2RT34gb87AMEC+X++RQjDfnv4oL97AHd5wX5BQMNCQLb/f8P+PkLBv7v8wkGLCYE7gv2GeUFAfUKAPf1CPPpFPr9GwH4CBr3DRP+6An7DA8TDer5+f/qFOv/LP/5Cgrt9vz08QAH//ce8PseBvYC8vwZ9aMAKw7v+RflBAH7CfPyBQ8S/gD9+QEyCOsD/B8O+vYO9QAEDPztBf/vEvIIBN4C9QL5D/74AxAI/+/79f/9EP/4

## Metadata
- source: marked
- severity: high
