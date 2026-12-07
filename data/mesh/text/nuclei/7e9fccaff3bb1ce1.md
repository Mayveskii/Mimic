# Slot: 7e9fccaff3bb1ce1
## Domain
security/nuclei/info

## Invariant
Rapid7 Nexpose VM Security Console - Detect

## Context
tags: nexpose, panel, login, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/nexpose-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login.jsp']

## Gate
- dsl part=body values=['contains(header, "Security Console")', 'contains(body, "nexposeccusername")', 'status_code == 200'] cond=and

## Embedding
4QoXABoIBQn67QUBCg0JAOwNCPv98fLk9BTu8vzDBv3/9RcH7fry+A0O9wQD6wv+Af0k/BEMBvX8+wAZAQHCDQcC+tzpEAYS9CMAFxvsBAL/AgDy8PoEEyIEAQ0FAvD3Cfj3ev4A8gES+e3t//gGCg3jBO4GAPkJ9f0V8RQHAR4IFf0BChABDy36+vb0EQfp+g71EunzACfw//HzEPj5CgbxDywB2w/8B+jqFPjz8e/wDA4P/tTtFAv5+f4I9+Dy7wUK9vn5/fEmDwMW5vr75AX58wb/Cc8B+BoeCAD23YEC+AvY9v/+AfgWDfPf8wkH6/Tz7fz0/f4RNgoUAgP8BecJDvEb9wjz8wDTH/wDEg0BJRcCGAb1/foAEBoQ8eMF++70HOT7Jw//EgoBAPADC/AO+vIO/wcQCQYIAe4T/pwJ/RD39A3j7fn5BeUABBooBvwG+gNGDf8O8wAQCgD4BQP8EgT1/gHrCQD9BtwUDwoI/vbzFCcHBgAB9/0GGwDx

## Metadata
- source: marked
- severity: info
