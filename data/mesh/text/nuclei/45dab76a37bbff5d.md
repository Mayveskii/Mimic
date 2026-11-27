# Slot: 45dab76a37bbff5d
## Domain
security/nuclei/info

## Invariant
GA Google Analytics – Connect Google Analytics to WordPress Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/ga-google-analytics.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/ga-google-analytics/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
9OMF/SLkEQTx7vsB+iYECQYE9ucODRP9AQn16gDc8+EKDgkL/+r+Egnz3w4MDQ8P2vAW//oa/gwiDAUHDw7NAPIM5P3nDwUH8wgHGxf1FAEOFgL99+P5BBD5BuT7+AkAAvb+f+gdAg4V7tnyCwMW5wr86+z3AiAG8fwj4AoR9RoQEgoE4g/1/SL9AAzyGgXu9i7XAvzw8xXu9vIvJwL8BvAB9BkcxgMC/vEEGfvo+PLyIQoBEf78EPr+/uoCFun27gYV+fv8CfoW9OYM6Qr15fv/AQQRAuoR8yHpDvj054Hv/BP15f3//SQYH/Hg/v78/QT6EPrn5AQJNRL+9v8J9+cWFvcLBPLbBvzqGAMD9fUIDPIVBw337grqAAgG+fEL3vjyHPIbFv7/DwgB4/oCAfgq+PYgBf8ZCgj2At4Z+KAQFw3m6BvpAfj5AfYGBQgCA+gQDgE/Bfr98A8ND+gME/ANIf4CCQEMFN78Bun8D+8O/AEA/v0OBvoF/fUA/wfw

## Metadata
- source: marked
- severity: info
