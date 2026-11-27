# Slot: d62fdaac9b0c61d7
## Domain
security/nuclei/info

## Invariant
Squarespace phishing Detection

## Context
tags: phishing, squarespace, website-builder, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/squarespace-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Website Builder &mdash; Easily Create Your Own Website &mdash; Squarespace'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"squarespace.com")'] cond=or

## Embedding
++7qBivoEgUD9AX6BRYUEQYA/vsJDQ/r+A7p5PHPAe8N/RoD/PkLDgsD+AgDCAwI+ggYCPcmFPoDBQAL/QjJD/YC4eLyBREB5RYNFQEFCwzsEfbs5Or/Dhr69Af9/QDs/e/6d+8LCvkV5vfxAPME9Anq6O0PHwDw/u0m+/UBBSkICvIP8AsHDw7yBwMLCwEA+w8TB/T1ByTr9gLtKQT4/+38BTsRzPUUB+76C/QC8O36EB4KAO/6DAH48QMXDebk4QES9QsIEfcZFuH+6PEa1QYK6QD87+z29QoCE/ML3oEE8APz7AXyAQcdFwDdCAsN8gH69Pj06fv8OSAN6Bf/Cd4THBEQB/H1/PXc/vb97woSEfUSDP0A8PQNARDw+e4f+ODoE+oPMQn2ARD/6AQB8/ga//oZ+QAr6v4H7+kSDZ4FJBL76xrkBPIEFPcE/RAc+P0J/fhLDfT7BA8PBer+AgX3E/j8+QH5/9kIC/EZCBH1A/X1CBEYAPcSBPb5F/zz

## Metadata
- source: marked
- severity: info
