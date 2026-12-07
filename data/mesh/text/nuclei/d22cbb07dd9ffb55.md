# Slot: d22cbb07dd9ffb55
## Domain
security/nuclei/medium

## Invariant
AEM QueryBuilder Internal Path Read

## Context
tags: aem, misconfig, vuln
cwe: CWE-22, CWE-73
provenance: nuclei-templates/http/misconfiguration/aem/aem-querybuilder-internal-path-read.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/bin/querybuilder.json.;%0aa.css?path=/home&p.hits=full&p.limit=-1', '{{BaseURL}}/bin/querybuilder.json.;%0aa.css?path=/etc&p.hits=full&p.limit=-1', '{{BaseURL}}/bin/querybuilder.json.css?path=/home&p.hits=full&p.limit=-1', '{{BaseURL}}/bin/querybuilder.json.css?path=/etc&p.hits=full&p.limit=-1']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['jcr:path', 'success'] cond=and

## Embedding
8PPzBxPr7wPt8AHmDwQaCfwRCwIIDRby7hwO6v3K/OsCAQQI7vkRBQj/9RUOCBQHDwEECvQCGAscCwMEBRnOEvv8/Pb3A/X/+B0WDxUMCgfy/+j6FvMEBR/5++X3Egj9Bvn7dgcE9QT+CvPuBQEG+Bfu+/YRCe4QBP4DAAH3/w0F//v84QgA+BL3Ge71/fr47wzq+PH39xr8+fn9FBL5+wz76SQE4vANAv4EC/z5CPcHA/wO8/ACHwrv6QQDBPwCAQAA7hYLEOglFPYT1vjw7Ar88v738+7yBRMWCer18IH97/7oAPgI9gwGEvblAfYB/uoO//Tq9wgFLAoI6hMQEvUCAPsLDgX9+vzpFfD49AgLBg4CEgMB7Pv/CQUnB/QQ6/n6GPABBAT4AQzu6fP9/QIX+egL6woWB/v05QMf66X3IQnr/BXkBAAFB+XoCxwRBBH/AwA5CfkV8RMNBwULKg4W/v8EAPj5GOsB/fH0BQ77/QAHGBIXCtfp8wH6BvLv

## Metadata
- source: marked
- severity: medium
