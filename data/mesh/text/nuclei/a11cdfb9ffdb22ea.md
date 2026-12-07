# Slot: a11cdfb9ffdb22ea
## Domain
security/nuclei/critical

## Invariant
WordPress Simple File List - Path Traversal

## Context
tags: cve, cve2020, wp, wordpress, wp-plugin, traversal, simple-file-list, lfi, vkev, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2020/CVE-2020-12832.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "{{rand}}")'] cond=and

## Embedding
79kE9xTyAgnvBxUCFALy8AIJ7/8SDRH08wUJ8v3A9N729Rf//v4ACg8V+QcG+gICDvT+9fwUBfwpCOoLAADEHvkF//jyDfYGDhUO9A719vf8EQH5BgjxCxz5+NokBujqE+v9f9MXBPYMBfTgBAQc+RzT9+f+C/8cB98k//8TIgsfMgEL+QUIAAUACu3wB/bu8y3lAA3t/CXv+uYMFv/5FgL05zcIzwsKAvP++/vq8gnuFv8R6v7wEhQb5gERGvPw9fYGEQwFGusj9/kf4+n55xDyBvwK8vP95BIkFuzkAYj57Arz4vb+5hUUA/HdBfYb3fsTAOnl7gsNPwkG9RUkCtYO+fr9Agz8EgHkBusC7h0ADvwICx3j8/P19vz6CwQJ9RTeH/P0GQj9BxjeCvf3Aw4DCOoRD/AcCAjf7vUL8owHFw/sBw7cCPr9Dv3z/w8TBwsJ/ABXA//4+AoDD/v+K+8JDQoLBOT0DPD/9dMGA/gOCBQA/BEY/ub3+hX8Ghv6

## Metadata
- source: marked
- severity: critical
