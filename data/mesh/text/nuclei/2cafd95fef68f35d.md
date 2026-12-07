# Slot: 2cafd95fef68f35d
## Domain
security/nuclei/critical

## Invariant
ProfileGrid <= 5.7.8 - SQL Injection

## Context
tags: cve, cve2024, wordpress, wp, wp-plugin, profilegrid, sqli
cwe: 
provenance: nuclei-templates/http/cves/2024/CVE-2024-30490.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=7', 'contains_all(body, "No group matches found.", "pm-")', 'status_code == 200'] cond=and

## Embedding
9OMG8Av6/Pz7/gcBFQrk/v/1/PwD9wjs6QUE7/XKEPL1+Qf+9PYAChQL7A4G8QMEBBD+6w8eFgISBO0Q9A7SEfoX+PcC/vX+/woODPsCCAwCCgb1AQEMBCkHAt4S6+sFDPPkf+X/6/YND+3jBP777hDk/u8EAfEGAfwWDRwMBRoDGQsF7wsK8wEDFvnv/v/4+DflEfLr+SbjDd0TGQv//fnu6C0G2fUR+gsA/f33+//zFwYN/hL1Bv38/f4WB/Dt8Pz/8v75FtwfCukO9Qj17Qz99hz7BO8M8xkVDukUAYsA/e3S9QAE+RQKFvnq9ggR6PvyCQH28Br8OBYC+BYWAdkZ/ewF9Qr1Ag7fFfoM+QcKFgT+HR355wj1AAXqBe7//w/pKfP0GwP0Df7o/wT//AESAwMIAwwZ8fLv6d8Y6538Chv06gfk7+XqEAIL/Aj17BANAAE0GA4DFBMQHO/7KAcPCRICBfHxFv0QAOsN+AUFEhQA/wgPCvP0Bfr6+gLx

## Metadata
- source: marked
- severity: critical
