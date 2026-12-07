# Slot: a89ab04d23ceadae
## Domain
security/nuclei/high

## Invariant
SequoiaDB Default Login

## Context
tags: default-login, sequoiadb, vuln
cwe: CWE-522
provenance: nuclei-templates/http/default-logins/sequoiadb/sequoiadb-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- status part=body values=[200] cond=or
- dsl part=body values=["contains(tolower(header), 'sdbsessionid')"] cond=or
- word part=body values=['{ "errno": 0 }'] cond=or

## Embedding
9OkE8xn58vsGAvAABBEOCfQT/QAA/hDn+RPzAfPPDP4I9wD8/PL+Dh/66gUB9AsOEAgXDOkJBv8bBQcP7Qq/FwQA7gfuDPXv/hQaBQb7BwnwBP/4DA///Qb8AOwTCef7Fwj9fQcO7P8F/fjkDu4DCSHZB+gOAAYOCQET7xH+BxADCOoJ7AD0BRft+wf68/X67gnrB/f4Chvm//0NB/z78vz8CA4R2QUVAuzqCwn0A/QVEvcc+O3sCvoC5/8ED+4G8/IL8woF/+sdLAsB+gXy9wTy8gEDANr58P8bB/kC4YEQ+AHz7/P+7goTEgPh/BUM8ucGAfX78AgWGQoD6Aj9E+If+/AWB+YC/wfoF+0G/goG+iX2GgsB6fPzFQkC+/cR7vj1HN30Cf/7CRAC+wECBd8oDO00BwYlCAAA+/Am/aYFDwIGBhbm8vIPC/4Q+w0ZBAIA7vQfCfvw9xr7HP3yFw4NBQTbAejbFOkJDOEL+Q/+EP0IHQETFuXz5wQLGAPz

## Metadata
- source: marked
- severity: high
