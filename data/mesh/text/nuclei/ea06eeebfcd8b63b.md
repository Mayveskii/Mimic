# Slot: ea06eeebfcd8b63b
## Domain
security/nuclei/info

## Invariant
AWS EC2 Auto Scaling Lab

## Context
tags: exposure, ec2, aws, amazon, panel, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/aws-ec2-autoscale.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['AWS EC2 Auto Scaling Lab', 'EC2 Instance Metadata'] cond=and
- status part=body values=[200] cond=or

## Embedding
5vUGDB739P/38BHrAxEUEPYX/f0QBxPy7BH46wfLDuz5Bgn4/OoC/hYK+QECBCIJ/AolAAn6+QUV+AMG9R3MHAwR9en7DA35ABskBPnpDf4B/eL1+PUDBRr/+Ob5BOnxAPAEf/wQ+hQS8vX+APoSA/7uBfYGDgcDAQQl6P8PFhr+8uMA+hH3DwjpDwj/FfHg+R33D/HoBCDsBAMPBQT1+v8D9zYDw/UKDRcHEPP7Bun2DxcSC+kEEALp4fEQ9fAM9A8HDQIF+fQwHgwN4AAD4QL48PXwBd77+xYQEAT64I8G6w7q9AECEAcXFQPW7Pb45foIGvTt9AUMPvD4+/30/fD5//wM9PzyB/LfCwIJCAPnChbrAAIF2//3ARIG6ucR+uf+DuYNLAP+APvwA//6C/QXEAgo7wQW+vv+4/AaB50TEQzl/xHq/vD2DfcMDCoWBQYCBvdPHQkQ9Qr/DvsL6un1+/j2A/QABff4A+MD8v8J+vH9CyMaAQT47PgPAgX+

## Metadata
- source: marked
- severity: info
