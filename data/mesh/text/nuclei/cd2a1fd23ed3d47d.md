# Slot: cd2a1fd23ed3d47d
## Domain
security/nuclei/info

## Invariant
Cisco Finesse Login Panel - Detect

## Context
tags: panel, cisco, edb, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/cisco/cisco-finesse-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/desktop/container/landing.jsp?locale=en_US']

## Gate
- word part=body values=['<title id="page_title">Sign in to Cisco Finesse</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6AYIBRTzEAcN+f7wCQsND/YRDf8LFQnvART65QDKBvwC9yX18/0H+QwI9wEIBB8LCv0m+QoM9QgN/gEL/BbAGgsG+vnqCf7z8Q4VEBbzAQL7C/z//fv1BBvsAQT6CerwHvzxfwAS/gMP9f/3CPgU/xXbAO4CDgwA+fYi5/IJCRsGCu73ExgBEyT4/fcL/BXl6wPqAOzuBxvy/f8HL/sL/wvpBikK3fUP+Or2Gfj24/r6Fv4O+OruE/cE5/ERAtcD6hEK7gnj8uUkEfoT5AP02gLz9g8HCOb4+CUGBfn+44f2AxTv4v39+wEKI/zZ7wYK4v0BCgnq+AsYMAAC6AQDGOkQBOgh+ev4+OfWCQUKBwYAEgMDEAP49grwAw0P6fMU+uDvG/UIHAXy+Qnx/foGDPgY9/Ic/gobAwX+8+gUA5QbEhAFAwzp8vUJBfgO9CcZ8fIJ/fk2CQDu+AgK+v3yB/gHC//s+fT+Geb7BuX7/Ab2Cv34DBUX//nwAvwKDgbw

## Metadata
- source: marked
- severity: info
