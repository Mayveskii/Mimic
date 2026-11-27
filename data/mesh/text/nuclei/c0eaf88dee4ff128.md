# Slot: c0eaf88dee4ff128
## Domain
security/nuclei/info

## Invariant
Lob API Test

## Context
tags: token-spray, lob
cwe: 
provenance: nuclei-templates/http/token-spray/api-lob.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"id"', '"description"', '"name"'] cond=and

## Embedding
4/n+EifoBgTw8/vnBAoSDPoJ9uoIBv/z+hwD/xDTFuwBAg0I8ej6+xj98wEJCgMf7QkY8v0JBfwWEP4e7BPMD/wR4AoCEQj8DicWBwkDAwrz/QLyAPfuBx0IB/QOCPL7DPP8f+UD9PUI8vreDAcX+g7w+dANCPn2CwEA5Qb+Bxr9DvQA6e7xAAryBwUE/QAD7gL4Ffv98h/mCv0MDhQEFwH67xr13f8ECP36Dff87vwFIRUgAfb/EAYA8+8OBOgJ7gX+8QT3DfQiCQsO9QcE4w/6+fkGBuX99foPCPvx7osH8Rf56Pb6ARURCenYBvwP5wMW+ePz4Ab9Nw3z+P4CDOoJC/IFFfnlBv3RHPP9Agnw/AgCBwj+8AQIAQsQ+wMV4wDzFfYDFwX1CAv0+P3/AgoD+/olAQUl7gUH9QIU9Zv+HR/r/yXt5hENDPTs/BUJ8O75+AQ5B/cECB4Z//4LAfr4C/bp/gcEF/0E+ef0/fr3A/P3AxsOEezqAwXxAg4E

## Metadata
- source: marked
- severity: info
