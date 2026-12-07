# Slot: aae06fe29ea883bb
## Domain
security/nuclei/medium

## Invariant
Intercom Identity Verification Misconfiguration

## Context
tags: intercom, unauth, exposure, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/intercom-identity-misconfiguration.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']
- mimic:http_request method=POST paths=['https://api-iam.intercom.io/messenger/web/ping']

## Gate
- word part=body values=['app_id:', 'widget.intercom.io/widget'] cond=or
- status part=body values=[200] cond=or

## Embedding
7PL6ASXrCAXt7xzpCgAKGfUGDAIS+wv5ABMM7AjNAvn4BQsJ7/X5CAv69QUICAYHBQMfEP8K+AIjCwcFASbIGQsJDOzyC/v66iUjCBIEBvoFHe7v/e/9BBD99P0LBPP+C+//f/UK/gsF++v0+goC/grzDvEZChMABPQU++v4/RD8/fr8BwUB/gj3EvwN9/zw9R7uGvX57xnmA/H0Gwn0/xLm6TMI2vsMAvjwBQX2Afb9BggMBeX+F/kB8vsFEOTy6QcAAQX6/dYdDQj91A/14gf56gYDAeX1BxIeB/P08oH/5g3V5v4J/BILHf/U+AQH6wsG/QLp8QkIKg3+9fj/DesMCvIKEvzy+PfrLPjlFA/+EhnwIAsI3vEADhoYA+0M8u7vG/L4KgzsFQf3+/H1APsNAfol9g0k/fYA8/Ea65/0GBfs6yLd9f37Efn+AhcP/fYE/gE1A/UF8xsDBQIDAAT+Af33BAbzFfr9EeAOCAvxAfj/DREOCtUA9PgABPn2

## Metadata
- source: marked
- severity: medium
