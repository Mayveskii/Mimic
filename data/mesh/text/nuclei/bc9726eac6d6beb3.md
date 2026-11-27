# Slot: bc9726eac6d6beb3
## Domain
security/nuclei/info

## Invariant
Rekognition Image Validation Debug UI Panel - Detect

## Context
tags: misconfig, exposure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/misconfiguration/rekognition-image-validation.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Rekognition Image Validation Debug UI</title>', 'Optional Parameters'] cond=and
- status part=body values=[200] cond=or

## Embedding
6gEI/yL0Cw/k9/3mDR38DwMJ/fkMDRH59xAR7gvR+fP28Av77/X7+QgB9Of/CQb5+AUk8wUL/QoOBAULDBnbDwj9Auf2BAAH8xkUDxP1B/8EIfXv+f/vChvzCO8E9/P8D/X7fuz9AwwL8/IE+AMA+g75CAH7Bv79D/IP9wEDAxoBBv7yCBMDER3+Ag4FAwv15xPcHvjtARvkFPz4EAIMAQ7z7Bv78QT7C/7lCwbu+P73D/cEAO7qGQ399/MQCe/v+gX/+v3u7+grGgUD8Ajw7f7z7goO/vv4AhQOAgXz5IH78g7j4AoMBvMJHAPcCeoB6/EA8wT77h0BOwgE/f8FEPoQBeYW/gEBAP3TEAb5CgfvCv38HQP+2gD2CxkHAPENB//oGgADIgPuHAjx6fkCBAIBDAcNAvwd7Pv96vcW95j5CRn0ARP07uD2D/31AR//Agr48/81A+7//AkQEP/9DwYAA/jo//j5FQf5Ed8EEQf2/fz5AxsRBuwDBAUCEATt

## Metadata
- source: marked
- severity: info
