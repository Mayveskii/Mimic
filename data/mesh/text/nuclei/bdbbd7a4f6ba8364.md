# Slot: bdbbd7a4f6ba8364
## Domain
security/nuclei/info

## Invariant
OpenNebula Login Panel - Detect

## Context
tags: panel, opennebula, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/opennebula-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>OpenNebula', 'OpenNebula Systems', 'target="_blank">OpenNebula'] cond=or
- status part=body values=[200] cond=or

## Embedding
9QX9/xgDDAf57v/3BygIAPMSBP8J/Bb49CT17AHQ+gPy5xML7fYL/hIH9vkOABoK+gAbAgoP+A368+0PARbIFwsI/ezwCwP7+wkHDQv0AwH9DQbvA/oBDRXv+PMH+OnuGgr9f/UP+wEa+f39/QQIBxPh+vD//vsC7usW7/oMEBQIA/ADDikKEyb49wD+/xTh4AjxCu3xDyzzAfoAG/8MEAn4/BoF2QoG+/H4FPf9+/T7AAsE8ebpEQT46PYP/N/t8wf97/zx7esvFAQj9/8E4RPt9A4CFNz6+BYTAAL62of0CRrn7P34/fYKJgHb9gQQ6gH+D/7w9wcPOxQQ+/v9BuQZCfAh/vr6APLZDAkCAgoCCw8LGPb36/7yDAYR8OQR9d7qGfICHf//DPf4AvsT+eMNB+oY+v8TCQkG9uoVEpYdBRb5/xfw8OcFDO0H9SceAPMC+gQ9Cgj9+wMMBP7wBfv/E/3w/u/pE/X+Cdr/DAIDAvfmDAkRC/jv/PYHFwfj

## Metadata
- source: marked
- severity: info
