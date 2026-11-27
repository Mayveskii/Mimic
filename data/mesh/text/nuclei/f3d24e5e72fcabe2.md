# Slot: f3d24e5e72fcabe2
## Domain
security/nuclei/info

## Invariant
Code42 Panel - Detect

## Context
tags: panel, code42, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/code42-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/404']

## Gate
- dsl part=body values=['status_code == 404'] cond=or
- word part=body values=['<a href="https://code42.com">Code42 homepage</a>'] cond=or

## Embedding
0w0ABx4CDwfo8wXxCR4IDvsZ+PISAwr1/Sbv6v7LB/gB9x368fTx//4J+P34ABII//8M//oY+gUVB/IT/xbMEwsPA+T2DgME9BsWBRDtDP0AC/vt+fD0HBT98+r3++XuEAEHf/wJ8v8Y+PX9/P4A/gjp+ukCBfD+9/Um6QoLAyUFBAH8EB0EEif7B+kCCAvz4QTiDeT5ECf29/T7FvYLCxT88zH/3woAE//0DwD76gD/GhYL9uXtEhIG6fQI/OIG9BgM9Pvy8PAmBfUc7PUQ5wn28gcNA+UH/xUKA/vq7IEBBA/n5AP5+gUPK/vZ5gEN5/0LBvLq+gwQOQkKCv31BvUU/ukT9/n//fLhGfkE9BL6BwUNE/sB5P/vDAoZBPMS++gBE/QAGRDyBQrr/P8EBP4ZBvkT+AMUDgEE6eUU/IwVFRXc+x7q9esDHP758yIQ7PED/fVECxPx/BYBB/X2Bfj9Gvby7vztE+TsCOv7BQL2/QjnAwwX+vv7FPkHCxPv

## Metadata
- source: marked
- severity: info
