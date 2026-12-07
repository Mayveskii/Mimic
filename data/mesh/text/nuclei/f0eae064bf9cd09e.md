# Slot: f0eae064bf9cd09e
## Domain
security/nuclei/critical

## Invariant
WPGraphQL 0.2.3 - User Creation

## Context
tags: cve, cve2019, wp-graphql, wpengine, wordpress, wp-plugin, intrusive, vkev, vuln
cwe: CWE-306
provenance: nuclei-templates/http/cves/2019/CVE-2019-9879.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', "contains(content_type, 'application/json')", 'contains_all(body, \'UWHATM8\', \'{\\"status\\":\')'] cond=and

## Embedding
7Obt7AsB9RD7CAT1DAf2BfX//Pv+9Qzi6wX+7wbQCf8C8Avz/voCCQMC9QQJ9gb/APoN9foPFvse++wE+ADNG/wU9+/6APsACwUVDgDwA/zyDAYAAvvyDRD6/Okj/eb9Furwf+8A7P8Y/Ore+/wBChTkBuoJ/f4TAQMMCRIOChIDDQQSAg4C8hD/GQX/Cfrs8iLoDfvw8R3uCfcTFgz6EQTw5zP/0P8RA/j2BPzyAAL7EREN8QT4CPYE8fsfDvv08gQKCf35CeQj+AYL2gAD6wP3/f/6COAF6Q4cD/QN85P4/ALx5fr3+wwSIPnf+QcW6+/58PH26xUKNQb58AME+NMPCvEW+AYDCfrdCfsCBQEJAAwQGgz/6gj4Bwv49PAQ/A7tMfL1IwkDDAru+gH29vIMBQARAwYbCQHu8OYJ7J4JERX7+g7v6fT6FfwKCQwO+Qv+9gcyGwQCDgcJCuX+HgkODwH6/f/pEv8F+vQG/RQGEgX/BgQEFu72Cf39EQzu

## Metadata
- source: marked
- severity: critical
