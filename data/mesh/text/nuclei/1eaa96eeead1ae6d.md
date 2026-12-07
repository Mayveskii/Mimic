# Slot: 1eaa96eeead1ae6d
## Domain
security/nuclei/info

## Invariant
Ok.ru User Name Information - Detect

## Context
tags: osint, osint-social, okru, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/okru.yaml

## Actions
- mimic:http_request method=GET paths=['https://ok.ru/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['| OK'] cond=or

## Embedding
5/D1/DHzEgAB9gLkDfoXCfgD8/4DBv/59hLu8P/f/f8KAg8D8vf7Bwr7//4CJQIW8QsZDfMcGAAOD/cI9BTSDPIEAOz5CBAL9xT1/gH//QnlGwrn9e4DEgcM+fkODf/vBgz0f+cG+vwT9e/v+QAC/vbsBPsSBAXz/Pca/gIUGQoGJv8M4v7+GRT29/cK+gPr8BMD//HzCBLr+en/Gv72BALy8iAEwfEfG/UKBQUDB/4HEwL/7wH88fQG6vAfC+b6/gH+Agv9CvgdEwH9+P8L8QLk/gn7Ee73/g4XBvr35Y8C9g7v6/j5Eg0UEunfCgUG7AYI9Av79/TyNBoE9P779d8SD/P/GPEB9QzuDPMJ7BcECgwbI/Pz6AD5AQ/+8+YF/Ob6Gfv8Jvn6Df0I6gIDA/Ye+/YJBvoN+Qv++u8YB5YPBhEA9RTe/+4OA/kB9ScO+vQPCwM3BgX+/AkGFff9/PYOGPry/gnv8uT5C+kAAQUECPjsDhIN9w305vAMCwXt

## Metadata
- source: marked
- severity: info
