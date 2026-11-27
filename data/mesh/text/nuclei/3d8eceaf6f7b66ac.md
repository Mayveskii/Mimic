# Slot: 3d8eceaf6f7b66ac
## Domain
security/nuclei/medium

## Invariant
SAPControl Read DEFAULT.PFL - Disclosure

## Context
tags: sap, sapcontrol, soap, config, disclosure
cwe: 
provenance: nuclei-templates/http/misconfiguration/sap/sap-readconfigfile-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['ListConfigFilesResponse', '<configfiles>'] cond=and
- word part=body values=['ReadConfigFileResponse', '<lines>'] cond=and
- status part=body values=[200] cond=or

## Embedding
BPIL8R7r/gD28Qzw/v8EFfUW+AMt/vn0AQ4L8fbN9/LnFBD/5vgFB/b95REUBhEQ/PkDD/sV+wMLCvsFCRa9JvYF/Qb0EO/86hQUAQ/0CiAUEt/24+n3CBAADOX7BukCCA30f+798QwQBQn9A/YE7xDkCPQKBO8EEv4KDQMJCxv9JvT89gUGAwwBHgX3/ewE7xjx+egX/BTk8w/1GfEP+gID8hwL1fT/A/HoAAjq7vkQBAMG+PINJf8E8/IL9N3/9v7+/A4H8+ULJOsI+Qrj9RT1/RP6AdkQBwEL9Qb78oYG8O3iAvsc8hMSFejy/gEH9/IJFe308gX5LBgS+wMEB/wO//QTAP8iBOrgBPAE/+8Q6wX2Ggj0/vMI/wcjDucA6+X0EAb2FvjwDhv36vL+Bw4T8fsP/PYg+/QHAPUw9pX+HgHz/Bjz5QkEE/PxCw8TGQr4BuM0DPfw/hgRFhAKEw31/QEEEwME/uzr+uP37w8FEwT1EhEMEucD8QbzDfz9

## Metadata
- source: marked
- severity: medium
