# Slot: ad9f00e98b4ac6fe
## Domain
security/nuclei/info

## Invariant
StoryCorps User Name Information - Detect

## Context
tags: osint, osint-blog, storycorps, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/storycorps.yaml

## Actions
- mimic:http_request method=GET paths=['https://archive.storycorps.org/user/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['archive author'] cond=or

## Embedding
8fr9Ax/5Dwv+9gb+BgwTDQcB+vYF+wv4/Bfx9Pja+QAH9RD67AcJGhL6BAgDEw8H/wsSA+8aAf8JEQgE+QXLHOUE8+3cAQoH8Bn5Dw7tBQDiCwHm9fMECgUAAvwKDPHrCg75fwH//wUf/+nt9wEI//zvDvoZAQL3AP0W/fkRJA0GFAoU5AYCDxfj/fkX//318RD+BPT9BRnm/vb/Jv38Dw3zAhkEy/8hF/L1AwP/8wP3FA4M6Pr69fz78PEaB/T2AA78Axv7/fYICPUB7wD96gzi+AL3Aub7/RMTAPYI6I34/gna3AX9ARUV/ufcD/4R7wwAAPj49PoDKCIF+vv5+ewGDvYBCPvzCP/mAPgF+hIFAQgMHfAB7wcABQ8KA/cL+Oz/GOH+JAfzAwkF3hD89fQWB/4T/vQa+QIF9vEIBJ8EFgYG5hbjB/kaCfYD8SoLBfoOB/k6C/P0/wv5C/XtBQz/FwH8/wvw+eTsCPASAvUJAO/2CQ8Q/v0C6vIJAgPr

## Metadata
- source: marked
- severity: info
