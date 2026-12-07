# Slot: 22e5a2ced87dddf0
## Domain
security/nuclei/info

## Invariant
GLPI Panel - Detect

## Context
tags: glpi, edb, panel, glpi-project, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/glpi-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/CHANGELOG.md', '{{BaseURL}}/glpi/']

## Gate
- word part=body values=['GLPI', 'glpi-project.org'] cond=and

## Embedding
8wv5Ch3vCv/u9QHsABL/EPcXAu4VBwb6+CT15QTO/AIB+RQC7gP6/AD7/QEPBwYO+P0aAwMX8AoP/P8MABbRFv8X9Pb6DgsE9hYHCR3uCAAKC/n2/O75HBUC9+3+CensD+QGf/EBABQR8fr6AQYL+QrkAOj7AfH86P0V7fYIABYLD/oBBhD3Ey4C+e0BDgLo5RTtBvT6Ah35/wEGGfwCDAP7+jMH1PYDAvn5JAL75/T6GgwIAOr7EAXx7uoEAtgC9BwS9wHr/PEXCQQd6vQG3wX4AAcIEeMDAhQGC/3t4ZH2+g/r4Abx+w4LF/zZ8AUV3QL4Bvfn9w0DPBIGBf4EBPMFDeoKAfH+9/LeDgMIBw/9Cv8QCvkJ5wft/goU9P0Z8OfzFvoNGAbxBAHu9PsD/v0NAgEc6wES+xL/7+8Y+pkiGw/rAg7u9/ICC/kI8SYb+/ALBQVGEP7u/gL5BPr8A/gBIvzz6v/9FN/9BOL9C/wDBgPsAhELBQP1DPkLBwL5

## Metadata
- source: marked
- severity: info
