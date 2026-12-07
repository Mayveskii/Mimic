# Slot: fdb678facccafefa
## Domain
security/nuclei/info

## Invariant
Kotburger User Name Information - Detect

## Context
tags: osint, osint-images, kotburger, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/kotburger.yaml

## Actions
- mimic:http_request method=GET paths=['https://kotburger.pl/user/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Zamieszcza kotburgery od:'] cond=or

## Embedding
7wXtCC38Gwb48RDj+QUTFAED/eoAAQv28hgH7//X/vgA+g/79gX6CAX6/woEHREE9A4RC/wZEvsaEgj9+g3EGugJ9evhBx0L8hUG8gTxAAXlGADg8e76CQwI+fUWA/L7Bxf/fOUG/vUS++j+//4L/f/nBuQgBAb9/wkdCgASGAwIHfwT7gH2Cx/t8PEL7wTw6xX1Fv7zDRLh+un+H/P4D//kBCEGy/wPJub5EAn5/gr1GAL98vQB8fQG8egdD/T9BwEC/AD/At0hEgAL7wEL5Qnf+AQABen8AAYQAP7654H+9Avj3gP6CP4HA9zTCgv/7QT3+gXu/Pr7OhcA+wcF+OwMBvIEDwD3/gnkCf0A+hb4AxkQD/z06fz8FRME8vUN9ev2Gun5JAX8Gg0I7BT+/vUTAf8U/fQP+wsC//EZBIwPGA4BABfeBeQLAff/8CML+fkQDg1PCu37DRcFDfT4BPgSJv/z8QD29+fpDOoCBgPwEPT0BhET/Af28v8V/gXw

## Metadata
- source: marked
- severity: info
