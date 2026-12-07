# Slot: 70fbbaf8acbf309f
## Domain
security/nuclei/high

## Invariant
Codepen - Out of Band Template Injection

## Context
tags: ssti, dast, oast, oob, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/ssti/oob/codepen-oob.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(interactsh_protocol,'dns')", "contains(interactsh_request,'srv')"] cond=and

## Embedding
9PHq5R/9+gH98Aj0DfoNAfYP/AAQAwf/Bhf+8PLDBAj68/gI9QABEAcTAvr6CQj4+wgN/gIWCPQNFfkV9RvVBgUQBvz7DwMJCQsZGAf89gD3///5+/zy+xIc8vgV6+YLCPnjf+QL/AMODPPr/RkJAAPvCeP9GPL/++MJDgkFBxgDAfYR/ff8BhAFCPQJAf8I9wv1Avv29CjoDPEYCgX8BP3r8Rr34PwOE/zvABb5CfgDBgcL+QP9Awn/594P9usA7/wE/u8I9fEgCAQG9PgH7P/1+QsMD+f59AQJAf7445EB/Prh6AL68wwSGvze9/MS8foQ7u/p/wnxMgkI9fMXGfYYAQ4MIQP7DwTfJPX29w0C//jwEwH05wb4/xMEAugF9wbvGewAJfzwBPft+fwBCgcG9fUPFwIb/AgLBPsc958CHhH68Avn4vT/GvQAAg4P5vvx/wU5FQoEExkNAf0ADg8CBAXy8v/+CvUCBOnuAQ32DPv3DAIF+gcAAwHwCwYE

## Metadata
- source: marked
- severity: high
