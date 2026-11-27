# Slot: f8759c3df5dcedc2
## Domain
security/nuclei/medium

## Invariant
Fantastic ElasticSearch Plugin <= 4.1.0 - Cross-Site Scripting

## Context
tags: cve, cve2024, fantastic-elasticsearch, wordpress, wp, wp-plugin, xss, authenticated
cwe: CWE-79
provenance: nuclei-templates/http/cves/2024/CVE-2024-13221.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(header, "wordpress_logged_in")'] cond=or
- dsl part=body values=['contains_all(body, "></script><script>alert(document.domain)</script><script>", "ElasticSearch")', 'contains(content_type, "text/html")', 'status_code == 200'] cond=and

## Embedding
7PED9BDu9QvyAhH+DAEC//0M+RIbGQzp4QgF+vvL/fEJAg33/Pj4AxkH/AMH+A4F/vsPAAASDwIb+fYGCA/XFQUO+uj2/gD96xcPGvfw/vz18wzxEvb+Bx76+d8aAPcKFAT2f+oD8eQa//f7CPYP+xnm8fX1/wUL+AMcBhUOBw0LDPoFAAwJAfoIDhHyBPn6+hf1B/jz+Azz/+8LEwP1/fz4AyUK0QYN8vMA9gL6Ae4DGAX98gnrDvz+/gMCCADm9gMOAf33BvAcDPsB9AgD+v8H8AIH/+b79xMLBfL/75rx/ATx9xMBBQQRC/n1AgMe4/YACAn47xUDLgsG8QT//tYJ/Q0JBvYAAwbtAfP89AEKAxIEEQIA9vH48A7r/PIB/BX5Huf0E/4I+BLu+QAFCQQCCf4B/vkN9vrq9OcI/8AEDAn09gnjARX3Efj9DgwQ+wj5CAM0GPUF+A76/+/wFAH/BRAHDvn2CAz3//ICAPr59gH69AYPCfvz+vsABRPy

## Metadata
- source: marked
- severity: medium
