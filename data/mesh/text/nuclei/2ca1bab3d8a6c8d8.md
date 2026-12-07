# Slot: 2ca1bab3d8a6c8d8
## Domain
security/nuclei/low

## Invariant
Symfony Lock File - Exposure

## Context
tags: symfony, exposure, composer, php, config, vuln
cwe: 
provenance: nuclei-templates/http/exposures/configs/symfony-lock-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/symfony.lock']

## Gate
- dsl part=body values=['contains_all(body, "version\\":", ": {", "branch\\":")', 'contains_any(body, "symfony/", "php\\":")', 'status_code == 200'] cond=and

## Embedding
8N8CASn1/wD17vIVAQkLFwkQ9wEIAQ3x+PjuBvTX9u308v4M6vIKBAcS6Pj3AAb7AwIa/PUL+fUXDf4N+hfNFf8BDOr8EvwU9ScX9BD29g8BBvn/AQ4ABAcF3OkYEvMIFATuf/IGCgEIC/v0AggZ9xbsCfgNCQQGD/0Z/QXyARIXA/D+AQf2/PP1Ee34AAziByHzG/3t7h/kBewK/gP/Dvjw9yL95eoFAfb0BhXxAfD+CQn/+uX7Bv3+9eoLDPUA9ADxAQ79B+oRFv4S5hH57REO+AgC+uIN9CIaEgLt74MD6Qfr9v7t8PUVCerg//gI7QoQBeTs7xXuIx3v8RD9/+sB+PMjAQEODP3nFfL5CwzwFBgHDA326BIEERAPEfoJ9O7rFvEAJQP6Dw3n/gTqEQv+AugaBA0kAukD6/Ic+5UGFRX4/xb27fYDFv3//QsAEQv28A09/OoC9iAOC/oG+wz09f/wC/TqCfEI+s8EDAX/CgoABBL+BPELCgELB/3u

## Metadata
- source: marked
- severity: low
