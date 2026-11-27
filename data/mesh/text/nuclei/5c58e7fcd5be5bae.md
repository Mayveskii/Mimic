# Slot: 5c58e7fcd5be5bae
## Domain
security/nuclei/info

## Invariant
Wix phishing Detection

## Context
tags: phishing, wix, website-builder, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/wix-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Website Builder - Create a Free Website In Minutes | Wix.com'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"wix.com")'] cond=or

## Embedding
8fr8Bin2DQL35fr2CA8VFQv3BfMJCAL2/xHx8fvbAfQLBBv8+v4IDQUE/AT/CgsOBQohFfcVHfYVCAkM/hjODv4U7e7qAwwA5hwRFQv59w3yEPrc8uYAChID8//6+Qz0Dvz4ceoOCfUc7+Dr+P0Q8QPq8uoOEAb2+f8oAPgECSkAFvIE7P8IDAjg/QsIBQf39AgODfTv/CPo7Pr9JgH9Bvz3ATMiyfgaDfbtE/n839/5FxUD/ev+BvwA9PAXGN3l8AUU+wUFCfsSCgH83/4V0wsD7AIF9+T0AA8FDfX/44H+8wPn1/fx+RgSD/vV+g8K7BT+9fHw3/f+NBsK3wf1A+MMHAYHBfX39fvmDvkA+BccGv0SFP3+8vIEBxIA/PEX89/mGOj4Nwru/hP33QQS9/ccBfIX+P8l+AsE+OYNAKP5Jxb29Sji+voIA/UABQ4iAP8R4/9DCfj7AhwP/vT6+wv8G/wB9AwBBtgBCfQRAwQL+fH2ChoEDun2APoKEP71

## Metadata
- source: marked
- severity: info
