# Slot: de7c9ba58adab2cb
## Domain
security/nuclei/critical

## Invariant
FasterXML Jackson Databind <=2.9.10.4 - Remote Code Execution

## Context
tags: cve, cve2020, jackson, fasterxml, rce, vkev, vuln
cwe: CWE-502
provenance: nuclei-templates/http/cves/2020/CVE-2020-9548.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(interactsh_protocol, "dns")', 'contains(body, "Error: Class")', 'contains(content_type, "text/plain")'] cond=and

## Embedding
4PYF9igE/BX/BQ75Fv4SBvUHA/0KA/nUEBIB8QDBCOYPAwAL/v36BQgP4g7z8AT+EPn78QEJB/sAGOcI9wrWI/8D/9/y+e8E9R4DEAD2EADU9P/2+goLDSQO8/QRAtsRCwj2f/gU2/Yi+e3gAgIF/xTr//0CCfARAv8ZBBMABx0BCgkP9vz9+g38Gur3+/Po+A7oAe3vASXyDvcHEA8MAQHuCSX+3PsUA/v4EAjyBALxEgQQAgT9FAoG/gwGAvL89w0S+/4IFOEoEQEP1O759f4L6fYJ8tgZ5RsGDOD5AI0N9/3u9fX4//sPEuTY8vgI7AAQCvHy/RkELe8J5wkREdvuBfki/A/zAwnZDucF6hr2+QcQCAT8Bf//Cxzs8vAJ9BLkEOHzK+4EEA7o/wsFBxUQ7QYI+gMT+fLr6QP5CaIIFwTtFBTP6g/rGAv+Bhsf+xUAAQo2FQMZ+Akd9v/8JwD7+PgBBQIAEgXxAAAK9/H8A+nsCSAKA/Dw+wb1Awv6

## Metadata
- source: marked
- severity: critical
