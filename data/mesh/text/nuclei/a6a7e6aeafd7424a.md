# Slot: a6a7e6aeafd7424a
## Domain
security/nuclei/high

## Invariant
UFIDA Chanjet TPluse Upload.aspx - Arbitrary File Upload

## Context
tags: yonyou, chanjet, upload, intrusive, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/yonyou/chanjet-tplus-fileupload.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1==200 && status_code_2==200', "contains(body_2, '{{randstr_2}}')"] cond=and

## Embedding
6+wA+xDkAQvt/v79CAsFCv/r6/kX9gb99hHy6AbNB9/t9Qf19O8SDPwJ5vQC+QMHChEG/vIPAu4TCPH2BSTaFxMM9vX4Cd4OBSMTAQPe9AYDBe37CQEF/BHv8gQdB/MH/Avzf+D9Av0KC/7sDfcI9QEB/OP87/QD/OwJEPb9FxH/CgT5+P8KAA3pCgL+8/8KARr6FPzz9RL57vIJCwoBAAnz7TL43wEPBgDg9QLl9f36BwgC/vH+CwLn/gEHA98J+vT8BAn+DfYYIAQF+v31COr+9gn/FdsU+wMK/RPw/5EE8Ork3P/2+RomBfr49vwI7wMK8Pf38xESMSIM7AoRC+oN9gMLFxUDBQPRGfvr/hz+Cwv6GBkG/hgKCwIEFvAP8uXkG/AEOwgB9wT/+fABEBEO9vIQ/g8b9gwI/wgSBYX2BR32ACLn6wHyFPwADhIEBhLt6/5EBfUP9yADCAIDBPUA+gz97P3pDPjo/fj5DPvuCAEQERILCfYA+Rf//wz7

## Metadata
- source: marked
- severity: high
