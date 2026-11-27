# Slot: 19f9cb8daa672eec
## Domain
security/nuclei/high

## Invariant
ECShop 4.1.0 - SQL Injection

## Context
tags: cve2021, cve, cnvd, cnvd2020, ecshop, sqli, shopex, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2021/CVE-2021-41460.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['c8c605999f3d8352d7bb792cf3fdb25'] cond=or
- status part=body values=[200] cond=or

## Embedding
3t749xfvBAX27hIGDP0A/vz9AvsABwXo2wQO5PfKCfPt8/ny/+YC9gwD3ggG+AsOChUMAgIIC+8F/fwJDBvLEfoN9+75CPjy8iYIC/7yA/v6B/7zBwsDECL5AO0Y+O0JGP4Af/IB4/8HBAbyAfj7/xfq8/oKAPYDDwAEBBIFCBH9Dwb/6RIAAvwEEO3i/PXy/iTp/+bqBBz0H+EYEwj3BAXn+Db/0/MX/wj9/evzB/P8BgYc9wP2Ef789AUb//Tu7w4EAQILGPApDu8d8ffv5/PnAh8HAe4G7SIe/+cXAYoV8vLv+Ab4/A0HE//b/fwZ7PD//vYA8wD5OhP96Q4V/uMI9/MBAwb88QnlGfT3CBUcAhD3Fg327QIEARP69e0PBxDsKfflJ/z4DgbkAgwE/f4IDPQZDgIj7gD15/wVAKEIFwQBBQbe7uoC//cJBQ4O6RT4DRM1MwUN+wkCF+gCGwwUBwQLCfLgCvAQ+esB9AUKCRMK8w8WB/DlAAME+RDu

## Metadata
- source: marked
- severity: high
