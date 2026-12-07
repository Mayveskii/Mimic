# Slot: fa8b5d3ddfef7dd0
## Domain
security/nuclei/critical

## Invariant
SpeakOut Email Petitions < 2.14.15.1 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2022, wordpress, wp-plugin, wp, unauth, wpscan, sqli, speakout, speakout-email-petitions, speakout\!_email_petitions_project, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-0846.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'status_code == 200', 'contains(content_type, "text/html")', 'contains(body, "Your signature has been added") || contains(body, "This petition has already been signed using your email address")'] cond=and

## Embedding
6OXx8v3yCvj79fkVFPv/+wDyAgIPAQr98QkB7vnOEfgD7gT79uzwEQcI/PMD6ffw/gcK8QMRDv0CFP8F/w7KFewOAvHyCfX78RIED/oFDAXyCgv8+/UBBxoF9uoV+un7/ffqf+QS8OgJ/f7ZAw/+/Rbu/AAUAu4HCf0NDBcDBhwTDwr99QYD+Pj5CQL95/cH9SrnBPb6BRv4+usMEA35+P709xgF0ewHBQv5+QP6/vgADBAe+w3/FPbz9QQZ/vD38f8G+AMKEOkJAOoRAgb/8AX9/BEIDvUH7w4CEvEQ+ZACAgX53gP3BxoEFP4CDPoH+AH9+vX+3hgIJxT08wkYEdINBO4OBQnwAgHkGv8HBQIMBA4MGSHy+fz9Bg37Aff7ABfoIwHiMPQAEAHs9v77Av8H/vEYDwIZDADz8PEU9KcKFRP5/gbZ5uPoFv8LAQUa9f748/QnGP0HEAURBPL0GP8IBvoA7/PvGAEE+vkR6wr/BQX7FBEXGO0OCAH+B/70

## Metadata
- source: marked
- severity: critical
