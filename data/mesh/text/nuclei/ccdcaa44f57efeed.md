# Slot: ccdcaa44f57efeed
## Domain
security/nuclei/info

## Invariant
SonarQube Panel - Detect

## Context
tags: panel, sonarqube, sonarsource, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/sonarqube-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/sessions/new']

## Gate
- word part=body values=['SonarQube'] cond=or
- status part=body values=[200] cond=or

## Embedding
7Q4B8R35AwX37QrmCRIOC/kuDO8SFgfq8Cj96P/YC+398xgM9vsLCgsOAfr4+CYC/wAO+AgL9/4P+wAIBxLCGwwa7+v2EQPy+xwgBBPsDQP4Afv6+PQMBQX29u/6BOHnEgAHf/kP/PcN/vH9C/YR/gnq9e72A/b56+Yo6P8TGxIBA/DyCywRCyz+BA/7+A7o5QjkCev0Bin7/frzF/sABhP8ECUH1AcGA+vqFff76PICIRAD9enkEAP36PAJAuj0/RwXAQfz5+UgFPUY7/j87gby9A4GINYBBxITBPnq4YH/Bgvc4PgA/g8GD/7S8v8M3P/9Aevt+BUMPx8QAfn5CugNBfQK9ff0+vDYDAMFBgj1ChP+DfgD8u/hChQX7PkG8+LrEfL8GA37B/798wP9Ee0WC/shAPYTAAr46uQdD5QYEh7xCR3p/usAEegC+iwcAAkF9wlAFhD5BAMICwLuGu0GGgDq8+HoCvMECuL7AfkJCv7xEQoZ/Prx+PYUGg/u

## Metadata
- source: marked
- severity: info
