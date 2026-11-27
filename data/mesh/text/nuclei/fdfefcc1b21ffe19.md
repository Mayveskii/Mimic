# Slot: fdfefcc1b21ffe19
## Domain
security/nuclei/critical

## Invariant
NextGen Mirth Connect - Remote Code Execution

## Context
tags: packetstorm, cve2023, cve, nextgen, rce, vkev, vuln
cwe: CWE-77
provenance: nuclei-templates/http/cves/2023/CVE-2023-37679.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['compare_versions(version, "<4.4.1")', 'contains(interactsh_protocol, "dns")', 'status_code_1 == 200 && status_code_2 == 500'] cond=and

## Embedding
7Nzt+h75ARj5BAr4GQIED/0D9vwIAAn17wn82f3KA/QCDP4U9/XzIRwD4f4F+gn9C/wK8O/6BfAJ//oFAgLMChIE+v36BfUM+Q8SBQL5Cfrl/wMCAgr1Iw4D+fUP8uMOGfT0f+784QEu+93pFAYJ+R78EfIKIfkJ/wMK7xkDBSMBEg8S+hAQ9/z2DQUEBvLs7wnyGvTyDyHt/gECIhAEAgrxACv91vkFD+zz7gf3APf0Afkn5v75EAT+AAgC/+707BUY9PnuAOAiFAcPy+/t6wUI/AIKAckL9iIXCu8V9owF//D18f/z/wEjH/jP/f4gBvIMBO/s+BQBNAkG7A/+/NwcAQIVAQjkBgPaEuT67Bn7AAr4/gf0A/XvDg0B8vIZ/v37JOUCJwQNCgHqBBMPEvEP+ugR/wYl+O0B9AAW/JkFDfnqABfe1/0Q/OwHERQp6vv48gE3DAD+4CADAOoQCvMJA/4DEPb2GP36DvgD9QcCCff2+x8PEOnsEBbvEAHt

## Metadata
- source: marked
- severity: critical
