# Slot: 0a3a3bedcad14e32
## Domain
security/nuclei/info

## Invariant
X-Recruiting Header

## Context
tags: miscellaneous, misc, hiring, jobs, employment, generic, vuln
cwe: 
provenance: nuclei-templates/http/miscellaneous/x-recruiting-header.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['X-Recruiting:'] cond=or

## Embedding
8AUE7xkA+v7x+AjuDuoJBOgIBv0ACAT7A/wA7Ajd+fX9AAwH/f8GEAsB7gABC/gC9xAD/wgF+Awa8PEF/v3WERXy9PHzCwfv6iELDAzuBgXwBfr3BvwKBBkF/gIHAez3D/0AfwQBBgcUBPH19PsCC//m/uz6CQjz/vQGAgL99Rf8CxP/9fH7AwH3+gAQ+AT07R/1Af0R6SbzDA4KFQL1BQXq8xkU2fMUBQH5//z6APgDFAQPEOruB/UJ7AMEC+r5+vwIAQIFDOYLDPEI/foP7A/96f0LCvH4Cg8WAvXyAZYI5wzv+P4O8hsPGvbnAv0G7gb+Dvn46RABIQ0K6P4AEd4HB/ABDAT2//T1EfPp//sJCgAMFA364fj2DRUG+PMG//j5CO7zDBP+BwfzBvwG/ugI/wIj8wceCvIE/wAL9KkCDggB9hLj8g0BDAL0+xod+/kI8vE8AAH/8wYS/wb8IP33CAYHCv/0D/ULCAQG/AHz9v32BQsHAOX2/ggN/BIC

## Metadata
- source: marked
- severity: info
