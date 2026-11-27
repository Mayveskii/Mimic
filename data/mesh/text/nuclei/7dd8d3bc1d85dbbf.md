# Slot: 7dd8d3bc1d85dbbf
## Domain
security/nuclei/high

## Invariant
Oracle Business Intelligence Default Login

## Context
tags: oracle, default-login, vuln
cwe: CWE-522
provenance: nuclei-templates/http/default-logins/oracle/businessintelligence-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- status part=body values=[200] cond=or
- word part=body values=['createSessionReturn'] cond=or

## Embedding
Auv53iv4/g4N/PAD9g0KCPgIC/YB9Qrr/QwE+PDPAQUG+wwE9P8OAB/u+gcB/xIUCgscEvsQGfkaBwAH8guyH/759f3eA+zu/xMaGwbzEArqE/L1BA//BR7t/O0CAPT6CAzyf/YF+/IW9PzbD/v8BBraBfAODgAFB+8Q+AAEBBj8Au/37/n9AxXp7ALt+vj2/RL59v75BCTo9P8HEw7x7Qju/yUWyfwP+vz5Bwv8APUZC/0Q/fPuBvIK5fwE/e0I7QAT+gn08OIcLP359AH68gT08QAM8OP96wMR//wf54IL+gXo9fcK9woYJPni/g4J++sBCfj53QsTKgAT7BEGENkw//At/e8EBP7vHPEA6P0K9SblGwn07O/uEQ4A+fgL6wH9KNXzHQjhDP4D+A0P/eQdCuovBActAAT98e4qAJoHFQADBhPa3u8QBAUN+gYh+PsN8/oiGf7l8xsDERDuFwgRDAHoBwLvAugDD+UT/QwAGe0NKgUBHNz+6BP+G/rx

## Metadata
- source: marked
- severity: high
