# Slot: ff01e3add02df38e
## Domain
security/nuclei/info

## Invariant
Speedtest Panel - Detection

## Context
tags: speedtest, tracker, panel, login, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/speedtest-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/admin/login']

## Gate
- word part=body values=['Login -  Speedtest Tracker'] cond=or
- status part=body values=[200] cond=or

## Embedding
2RX/FRoACvgC7wXtBhkCBQUHFvQE/gnt/xf75fTMD+jzAQ0A7P0GBw8R9QgOEC0D/gAaAg4M9A4a8AH9+Qy6EREJA/HvEPkC/SMFEw7qAwMB/e3rBPD5CiT4AgD0DeToCgICf/gb/BAV9vXq+gAcDRDiCOL5GfsK7PEt4/gJCyr7EPL6/yQFDSj2+P7xEBLi6Ar1DPH1Ciju/PX1IwYFDQTs+SsHzwYCA+jqDev77+PyGgsHDOTiJgj75+UQBeDo5xEB8wr/6uQlBA0T2vv9xQ3/8PP9Bd/z+SIUFPXt6oL59yzw7fIKCQYNIAHW+f8E7AnxF/zn/Q0HRgYM9fv5CesPEusU8fLm9vrhCv0PBg75F/cPGQ7z5gbeCQwS/+0X8NnkGPsDHwnxE/7t+vb/DP8eBu0MBAMUBQb+8OAZAJEdKR3l+yLj9Pf5IAIGACIb//EJB/RDFgQDAvwZ6v7vCfXzGwjt9/D8CvX5D+gI+O8NCenmByIMDfn1/PIQFQ7z

## Metadata
- source: marked
- severity: info
