# Slot: fcc81c57f8deae47
## Domain
security/nuclei/critical

## Invariant
Ingress-Nginx Controller - Remote Code Execution

## Context
tags: cve, cve2025, cloud, devops, kubernetes, ingress, nginx, k8s, vuln, vkev
cwe: CWE-653
provenance: nuclei-templates/http/cves/2025/CVE-2025-1974.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['AdmissionReview', 'load_module', 'directive is specified too late'] cond=and

## Embedding
8tz89y/yDQTsCfL4FfUO/vH9+wIUCA316Qz95QjVAOcAEfgE+vX/9QkM4A0L7/kA+f8I6esMC+wWAvQJD/bAEgwd+PH1AfwOBxkQF/cKCfcM8fwK9AYDECwFDfke9/EFEwnnf/cPzfMZCPbuBQf3DQvpAfL//AMHG+UN9R8GCh73CgoHBvv9/RYI++/7DAH2+SHjBuvpBiXvF/UGHRD4/QDq+y8Jz/gaDOfx/fzh//P6I/MK6/sIDP0HAQj/CMrn4BId/fX0DN0sD/8L2f3s7fD58RIKB9QE9DANCvYF84YICuoF6AUA9vcXFf7iAfsf5wYK+uv28PsQOfwi7gcRGNMfBA0gDAMC/w7jJev28Ab2EQYBCQ/59/n6Bh7+7uUe8w8DKNwHKvz6EgvqAhIN+uYC+ggK+AYd+PsC8eUc/JjzDPD/CCXe5g7sA/D4Bhkj6BPv/v85GwkK7hMODfMEH/kH//UHEvzkCAT88+b38wD6+gQFBRkbCeDpBgT0DQL4

## Metadata
- source: marked
- severity: critical
