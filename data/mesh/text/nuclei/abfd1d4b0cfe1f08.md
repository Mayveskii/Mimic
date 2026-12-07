# Slot: abfd1d4b0cfe1f08
## Domain
security/nuclei/medium

## Invariant
Apache Kafka - Unauthorized UI Exposure

## Context
tags: misconfig, apache, kafka, unauth, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/unauth-apache-kafka-ui.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/ui/clusters/kafka-ui/brokers']

## Gate
- word part=body values=['<title>UI for Apache Kafka</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
8O78CiTrBwLl9gT0DAkSFPQRCv0aARDy8xUD+PrR+98C+fgF7+4H/gcA9v/v8QT/CwYQBAEPCPUeCQIM/x7SFfUKDtz0/wH//RwjCv7+/gMMGeoH7fj2BhEJ6/UL/PYG/QTpefP79QAFCPT4+QkHAf35EPMR9fsFBwAb+gQD+Q8BBvn6FPj5BAH2DgMD+wjzDB/1Ff/1AQ3mAOzs+g4F/vra8isE3wYI+gLqBgX4CPgGCvIS/+38FQfy5/r7C90F7vsFAg/9AeomF/r54gn27/7/9wXtCugOBh0fDwz49IEV8fjQ6PsBCw8cGvLpA/3/9wIE//v27gcPMBf24wMRCugBCfESB/j4C/beF/QECAMACQsAGxb78wL/GB0VCfMN9+r5FfL/Jwb+Cgv59vgUB/gJ/gQo+gIS4fUD4uof8p7wDxf69Qff7wHyGf72FCD8EfXwAv8yCfAHCRYICfX6FgcE+gnp+vDpGwUO9uAG+wbuCvv5JRYAAfDu9BcIBfvt

## Metadata
- source: marked
- severity: medium
