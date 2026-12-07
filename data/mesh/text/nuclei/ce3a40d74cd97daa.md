# Slot: ce3a40d74cd97daa
## Domain
security/nuclei/high

## Invariant
Groomify v1.0 - SQL Injection Vulnerability

## Context
tags: time-based-sqli, sqli, groomify, unauth, vuln
cwe: CWE-89
provenance: nuclei-templates/http/vulnerabilities/other/groomify-sqli.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=6', 'status_code == 200', 'contains(header, "text/html")', 'contains(body, \'value=\\"deneme\')'] cond=and

## Embedding
3OD4ARHnB+/8ABT8GwUKAP0G+vgcAwUA8hT97wTGFur8/AIH/fT/FggQ3vv99vsMAgwCA/4NF+wiGv8O+hPcFfMA/+zu/QP37RwVFwL2BgUE/P/x//71/gYL9AUS+PP8DAT7f+kQ3QMNDvnX/Q4EBAzgAfQXCvn/CPwUBP4KDxEIC/8P8Aj0CPz0Fen35u7+Axj8DfIC7RznAfAHEQHx/Pfm3y4M0fQdBQcA6/j57/UCBAsYCgT1EPb36wAWEuji+gQDAAIDAOklDvYN6v/75Pn++Qr7AfMO/hYdCvkN9I0U6/np2QD2BvwNGP3qBP0M9Pb0A//87hQBOAX17gEN/dUIAvzwAgPs9gDoGgQNCQ4KCQ0OGQbz5gQXASIDBOcJ5vXmGu/vKgn7BgL29gANCfoJDvoY/RAe9wfw+tsP/Z3+Hw718xHX5vUAFQIMAP4Q9P8IFQAyFQMI9QMYEe8GGAUHBgPw7PruFvkRCe0K9QX5BQf7CwwXEAf5BQsIAAfd

## Metadata
- source: marked
- severity: high
