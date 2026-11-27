# Slot: e6ceb4b5c6e3faeb
## Domain
security/nuclei/info

## Invariant
Testignore - File Disclosure

## Context
tags: files, exposure, disclosure, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/testignore-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.testignore']

## Gate
- dsl part=body values=['status_code == 200', 'len(body) > 5'] cond=and
- regex part=body values=['(?m)^[/#\\*\\.]'] cond=or
- word part=body values=['<html', '<!doctype', '<script', '<meta', '<head', '<body', 'application/json', 'application/xml', 'text/xml', 'image/'] cond=or

## Embedding
7/v5BiT7APfr8Ab5BwINBQAC/wQRBQ/2+w8DC/7QCev8+QkD8On7/gf+6/v0DQT2AP4b/PIF8fMeBvcS+RjQCv8B9fMBDv71/BkVCBTz+QHwEwH18/QBDhQD++oT+ur4D/b4f90BAA4L9PvsDAoX+wHqAesPDvL1DQMXAP35GQwBB+oI+//6CQTzFAP//wL0AhLvDvf7+yjT+/P4DvgDD/vv+CX42/sNEfIA9g/w7OwKCvwOAe73Ke4G6gD/EvIC6vzyBAcK7v0ZDwgP8wcC6Av79/4EAeQK/gQnDfbh95L77RL47fcF/QoND/DnAeYKAAAPAOD4AxMIMRv2+AQL/t0TAOYZA/MDAP/gE/QKFAn8AxUBDxjl6vQBDhwUCPwC+/nuE/EBHPvwDBDx/P0CDQUTAugq/gIlCQME+/cW+ZfyCg/x9BTu+AAEDAQG/RIPBRP69fRAB+r48SITBAIH+Qj+D/YB+gAB/u39AesN/A3zDP7zCBP8A+f//f4OCRnz

## Metadata
- source: marked
- severity: info
