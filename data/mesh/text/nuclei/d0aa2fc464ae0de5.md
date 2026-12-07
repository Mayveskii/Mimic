# Slot: d0aa2fc464ae0de5
## Domain
security/nuclei/high

## Invariant
AdminBro Dashboard - Unauthenticated Access

## Context
tags: adminbro, adminjs, misconfig, exposure, unauth, panel
cwe: CWE-306
provenance: nuclei-templates/http/misconfiguration/adminbro-dashboard-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/admin', '{{BaseURL}}/admin/']

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "text/html")', 'contains_all(body, "window.REDUX_STATE", "window.AdminBro", "\\"session\\":null", "\\"resources\\":[")'] cond=and

## Embedding
/OUBAiT2DPvy/g73DBAMGuYXCgUIBwj98hHy8/ja+vD8/REF9PIQ9f0B8AH7/wQI9vsVEAQaBAoZ+fEOCQ/QGxALCt3w/gPv5QwgFfoMDvkMF+4E/vIAA/0K9AMXBu/6Fv35f+sM/QUFDvb/8QcH9QboEfkIB/36/f8c/PsMBBkFCgELDhQG/AwBEgz39/rs9hLrG/T69iPyEe71BhIH/wTf+CQDzv4OAfL59/P8B/sGCQP7/ujsHfcG8wEOD9302fb0BQjuBO4gFPgF6BH57wny6wL7EeT7AAQOAgYM8osP7Q/h4v4C9QwiGPbm7g359/L3AAn9/v8QMQT19vf+Fur8APMMB/8L/OzgFgH3DO74CQwEE/oM6QX7Eg0KBN0H7ujaE/j2JA4C/P4M+PP98u0RCfYV8PshCQH26OIq/KX+Cgbl8xLu7QX6IfnqAhgGDP78E/I2E/cG/QwFAfXyDQMO+Qz8A/HhGQn8A94UBRL9EPb4JBIDCO8N9QQODf34

## Metadata
- source: marked
- severity: high
