# Slot: bcfdb6bd9e403b6c
## Domain
security/nuclei/info

## Invariant
Redirection for Contact Form 7 Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/wpcf7-redirect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/wpcf7-redirect/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
5u4O/gj7ChTr7AAN9xAE/QUM8f4QDv7y9gf85/biBvcDEBgM9dv/CwTyCQAHDyAQA/IZ9f4RCAwb9goDG/3HD/UC7+v3Cf4G7BcOAgoCEfkRD+rv/erz/wnpCuAG/ez8FPMFauoX8QUJ8O3tBhEM5QDs9fsCCwj26vob8/0FBiQUHPP46AMM/w4A/wb2Bv797R/cEPIGAhz17PceI/8OFf/98jcNyPkG//z1Ewj68u31DBwBBQMECQzz9/QWFOvo9foF9QEOBwAVAOMN5hAH5wb8/wQcBfX79h4MD/H8/YH1+Qvz4/QKChQTF+3t/QQY8fv7+fT37wsENxD45voN7M8HCvcDDfT+BwfnFfrp8w0LDfr9CAP7/PHfAgcJAf0C9AHvKOX7FA0CChD87AAAHe4oBvURCf8jCQDt9ewa8KMIGSXt+xzg+uruG/cNAxMIAO0I+Pk1BvP7/A4K8Oj+Bff9AQ4E/ff1FObsBuwBHgsS+wr3DAsf+f/5/AMMGwj9

## Metadata
- source: marked
- severity: info
