# Slot: ff3d12a90be2bffa
## Domain
security/nuclei/low

## Invariant
Spring Boot Actuator SBOM - Exposure

## Context
tags: misconfig, exposure, springboot, actuator, sbom
cwe: CWE-200
provenance: nuclei-templates/http/misconfiguration/springboot/springboot-sbom.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/sbom', '{{BaseURL}}/actuator/sbom', '{{BaseURL}}/sbom/application', '{{BaseURL}}/actuator/sbom/application']

## Gate
- word part=header values=['application/json', 'application/vnd.spring-boot.actuator', 'application/vnd.spring-boot.actuator.v1+json', 'application/vnd.spring-boot.actuator.v2+json', 'application/vnd.spring-boot.actuator.v3+json', 'application/vnd.cyclonedx+json', 'application/spdx+json', 'application/vnd.syft+json'] cond=or
- dsl part=body values=['contains_all(body, "\\"ids\\"", "\\"application\\"") || contains_all(body, "\\"bomFormat\\"", "\\"specVersion\\"") || contains_all(body, "\\"spdxVersion\\"", "\\"SPDXID\\"") || contains_all(body, "\\"artifacts\\"", "\\"source\\"")'] cond=or
- status part=body values=[200] cond=or

## Embedding
9fMG9hzzCg3gAf3zEAwPCfkdEQUaESP5AhED+QTQ/Ov88QAZ9/b0BwYF9AjsFSH2BPYf/AQL7AYhC/f3BiPM/xUJF/D9DPkEBxse/AMNCwHmD/vw9fgB+R0P5/gH/v4LAvjnfPQG9Bn98+oHBQ0N7AvrBeQJEAAPBQUS8fH0CRQD9AP3CRETBAvzBv4NAQba+hXiHPj98hrzDQIBGQgL9P7x+BsT3P4I9vv4GPboEQAH9v74B/MIDP754foEDuTk7RME6wPz/O0TEfMM6BLq+P7v6g8O++D/7wwd+QME+YH6/PrnBvgED/ERAALU9QUK7fD/+Pzs/Q8ELx//+wMMGf0J+P0LEfP0B/TdHu35Bvf/Bgv6DAr+4vgG+RIVFez4APTl9/4DIAbpD/j48QH7CQIPBfkbBP0gAfrp5xAZ+KABIBHm5wzb+wbwIfkH+iwHAwDn8fU3BwEb+w4NCfv1Ev75+BPxAfb1HgrwENX5+gD3CAD+FQT7AfPy+gkIAvwI

## Metadata
- source: marked
- severity: low
