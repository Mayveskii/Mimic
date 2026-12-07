# Slot: 39b9bbffd8fe2eb8
## Domain
security/nuclei/info

## Invariant
Ring phishing Detection

## Context
tags: phishing, ring, security, iot, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/ring-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Home Security Systems - Cameras, Alarms, Doorbells | Ring'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"ring.com")'] cond=or

## Embedding
8O3zAx7uFgL66gkCCAUaBgj49/MOAf78Cxb27O3RAv8DABL+AfsJFg/39wL8ExAL+v8hFuwfEvcXGRUL+RnSC/QZ/+zxACT77RoKCgPp9AbrHf3x9OrxERX68QIAAwP0Bfbvf+cHDQEX9uzf/QgU9w/t/fERJgHt+wEdAvn5/SoMEur75gf2EwXf/QIF/Q7qAhUXEe/qARjY+Pr8HvwFBuvy/D0Tt/v8Cvb4FAP87ef/DA0H/O/8Bvr39+sfFt/07QgJ9AkHB/wVDQIC2f8N1fcN+P8N++LtARwLBeoC24Hv+fj35P7kBQsaGvTT/hwD7BEE9v7y6fD6OQn89vX0COIRDAoT/fzj/fPlBO4DCAgQC/4MFgoH8/EKERQG9+oZ/dn9E9z2NAzu+SD53wYLCPogAuwc+wsm9wz/A+kRCZsKLhzy8ybj9e8KBwMACA0Z9PsX+wtCBvL2Bx4OBPX28w72CQL/9AEHA9wGFPcP/wsD+vH3CBYPDvL++Pz5CAHx

## Metadata
- source: marked
- severity: info
