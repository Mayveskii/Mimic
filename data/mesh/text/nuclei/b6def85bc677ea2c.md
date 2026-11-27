# Slot: b6def85bc677ea2c
## Domain
security/nuclei/high

## Invariant
CloudCenter Installer Exposure

## Context
tags: misconfig, cisco, cloudcenter, install, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/cloudcenter-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>CloudCenter Installer'] cond=or
- status part=body values=[200] cond=or

## Embedding
7+32/inu/gTx/hTuFe4QHv4KBfcY/RHw8hAD6wne8/f/AQMD/PAA/gMA4AgGCQgCBfsr+vL/9QUxDxACAB7NDQ/8COb3Cv4C8CgcCgH/+wEJGur78/v8CxYE+/QOC/EHCejtf/AB+BMU+Pn/EAIJAQXlE/AWEQwMA/QcBfP+ABz+AfYECP8JDA33E/0IBQju+hbuGO3y8RfuCP/3GgkABQrx6jUB0fgB//v1FwL2/+74AvsKCO76Eg325f79A9T66gX9/P/0/+AbGP/90gj33Aj5+Az/AusM/xwd/P4B4or68gbq9/UOAwgRDPTYAPkH+gEMEvTi7wwGLhT78w79C+IPAQED+wHzDvDeIPv6JALwBQr/Cxn56wIACxIMDeIG+vXrDPP5JwL5Bxjy8wP6CewF/wQb6xIg+PP+6vYi5KEAIwbzAwrn/v38B+7xABgO//YI+vsvAfEI8x0M+fQM/gL//Qn/AgUAFvgEA9sG9wvxCPoFCwcR/uLy/f79Evb+

## Metadata
- source: marked
- severity: high
