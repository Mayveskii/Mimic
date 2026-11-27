# Slot: 01fef30be1b3bee6
## Domain
security/nuclei/info

## Invariant
PyPICloud Login Panel - Detect

## Context
tags: panel, pypicloud, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/pypicloud-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login']

## Gate
- word part=body values=['<title>Pypicloud</title>', '<html ng-app="pypicloud">'] cond=or
- status part=body values=[200] cond=or

## Embedding
6A4E+x77Bvn//wrsCBkNCfQc7vcHDw33+hMG9wDU+P/8/R8A9wAP/hT+9QcQ+hn9/vYlCAEO8xL/9v8H+RXDHBcG9uT+/gUB9xsGCQntBwQFEvHz+uz4Fwrs9+r0A+j0Ffz6f/sH7QoZ+QDu/vcP/hTjB+3wIfUE7+Up9wcSCxsHDPb6DhkOER/vAfb2BBfo6AfwCe3+ByH79Ab9IPkNBhPr/if+3Av99PDpBPf24ubxCRUG+uTsFQf+7fkO9N3x8v776gfz7+ctF/YS8QED6hX0AxD8C97/ABgUAff13of6BAD36wEH+AAWIgbm9g4d3wf4CPnxAwIINhML//j/AuQU++wO9eoEBfjYAwwECgH7Eg8EFPz88/3qDQ379/UT7druIvAPF/z/EgP4/vcFD+kIAfke8goM7gAJ4vElDI8dEhP0ASH3+PQE//kC+iQa+foE9wE5DPz5Cv0RDvr5/vgDD//p9+7pB+fxB+ABCQgJDvz3DxwdA/8B/gIBEQDs

## Metadata
- source: marked
- severity: info
