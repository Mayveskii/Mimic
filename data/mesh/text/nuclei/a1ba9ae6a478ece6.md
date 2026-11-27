# Slot: a1ba9ae6a478ece6
## Domain
security/nuclei/high

## Invariant
Omnissa Workspace ONE UEM - Path Traversal

## Context
tags: cve, cve2025, omnissa, workspace, airwatch, traversal, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2025/CVE-2025-25231.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "service_name","api_key")', 'contains(content_type, "application/json")', 'status_code == 200'] cond=and
- dsl part=body values=['contains_all(body, "AdminUser","Uuid")', 'contains(content_type, "application/xml")', 'status_code == 200'] cond=and

## Embedding
6+kB/RXtAQ0DDwPh/gIE9u0RAgACAhjyBRn17gK+AekDCAYL/vv+AQ4L6QDy8w33/gAK/e4PAvcICfMED//FHBEFEeYBCfz99xEKFPT0DAPgB/kG+Q//ECL8+vIRE+3wCPn1f+QDBPkLDPrh/gEWBhbr+wABBfYEBuAY9gINGhICDBf7+/0EHRD6/fj//hPv+BP6/QPr/iDyCPb/DQ/1EPvn+SsH2QQgAvr35/z7Cv3xCPkQ/wIADwoC9gIL/P77CAwICfQIEuE0CfQe4ffw5Pfi+/oNDPf6BP4RAvMJ9pX07BDp+wD+/esfDPPmAxUK+fEMDfnp/AsPMfwO+BAAHen2DQoJBP32BvnoA+j/6g4HAfsODgbxAPv2+wP79P4PEAb9F+f+GPL1BQHtGPYJ9grmAQIMBPwW6AD69fsTCLD3CPj/7v3v7+/2Bvz/BhYmARL1FAcxB/j38gwDEP35HgsJ+gUOB/XxBwIBB+z1BQbpEPL7BgkU/vnsAQQDDPcG

## Metadata
- source: marked
- severity: high
