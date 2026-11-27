# Slot: b1b9adf1b8d28aa2
## Domain
security/nuclei/medium

## Invariant
SAPControl GetEnvironment - Disclosure

## Context
tags: misconfig, sap, soap, env, exposure
cwe: 
provenance: nuclei-templates/http/misconfiguration/sap/sap-getenvironment-disclosure.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['GetEnvironmentResponse'] cond=or
- word part=body values=['LOGNAME=', 'USER='] cond=and
- status part=body values=[200] cond=or

## Embedding
BvMPCTHtB//69/7rCgEKGwIWCgcY/gTu9QgA8Pvj/vDzDwkB59779gkB4/b2DxkG9vUSC/AOBwYUDvEJChXFGgcC9/sADv7y5xMWCwz+C/8HIfH2++0CDR4LA98MAfoBEv3zf+gJ9QoK8vAMAf4I+A7n/e4RCwX4HfIdAggDCxn+Bfb18QYD7hX+CAgDDPrv7Rf5Ce798ins+wn5Fvf8BRQD+i8N0vUTF/7vDgrkBO/5EAAG++gCJhIC9/AMA+r09w8DCw74/fkRC/UH3hT06QP07Bn//OkaCAge+v3m64f84gHh+/4C8gIPEvblAvgV+gMID+r/8RLxNw0E+PQICeMD9fsP+ukbDPfiGO/9DAL6+xMDGxAA7vQTBhATAeL35+7zE/L4GPftEAjx6/j4/PoV8wQV9QEdAfX/7+ks+6bxFhHm8A/m+Pn+B+7uCQ8VFQAFB/kuE/oG8RIRCAcEBgX4/Q3+Afj7B/f5+eEN9A4J/wf8BBYOAOH48AX19QME

## Metadata
- source: marked
- severity: medium
