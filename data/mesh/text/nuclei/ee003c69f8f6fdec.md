# Slot: ee003c69f8f6fdec
## Domain
security/nuclei/info

## Invariant
Zomato User Name Information - Detect

## Context
tags: osint, osint-social, zomato, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/zomato.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.zomato.com/{{user}}/foodjourney']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['| Zomato'] cond=or

## Embedding
7gUC/Bz7FQzx7gzyDgwJB/YCAvkCBv/4AyQC/Prc9AoDAhvt+g3zEhAH+RD9DwcH8hYTAusiBwQSEPcG8xLOFvIA6uzsCBYC+hD6+gvt/QLoEf3n9vABJBAJ+vkXEfT0BBPzf/D/8gYOAvDt+wcK8wb1CewY/QX39Akn/wcVCBf0HgML7Ab/ERfy7fYP7xDx6hf7D/X5Ag3e/uoCJfnyFf7w/SQMxPsgDuv9BAXy/Pv2BwoG8/798vQL6ugdB/j4/QT6/goCA+8hEf8F/fgD8Art/wb9CvEGCwkWAAb74Iny+RHU5gbtBgscBeHkCgYY6gYD8v/z+/f1Jhz79A7w9uX9CPb6DQIE/RPjCwz/8hEIDR0NE/r65/71DAsM8u4I+ePwHOsDIvPvGAME4Av1A/cdCPcaDe8T7QYA/fQf7pQD/A7y+Sfa//cKBgME9SYHAvsLAQFGDvb4+w4ND/ID8/kEIQf+8Arr78n3DOMHBgEC9vrfAxQQCAn8APAKEgHq

## Metadata
- source: marked
- severity: info
