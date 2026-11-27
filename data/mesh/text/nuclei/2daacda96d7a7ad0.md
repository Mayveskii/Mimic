# Slot: 2daacda96d7a7ad0
## Domain
security/nuclei/critical

## Invariant
H3C ER8300G2-X - Password Disclosure

## Context
tags: cve, cve2024, h3c, router, info-leak, vkev, vuln
cwe: CWE-522
provenance: nuclei-templates/http/cves/2024/CVE-2024-32238.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/x-unknown")', 'contains_all(body, "admpwd=", "auxauthmode=")', 'contains(server, "H3C-Miniware")'] cond=and

## Embedding
/uD4ARTxCwf4FfvlBOsACu4CBAMP+gz+8w7+9vbL/Pb8BwH88gH1Af/+BvgF/gQCGPILDwUFDfIPAvwOCRnJERYV+9n9/vT+8BQEFAD4/O4LDgb2DeUHGwv79f4KBNjrGv/lf+f27u4n9xHx+PQUCxrvEAoODPgO+fkcAwr6ASX2F/0KDAz9A/gKC/b6Bvny9iDsAQ/uDyDv7fL+Evz1DA7m8CsG1AEFDe37+P318gQBD/YN6fXyFgIC5w0aHNz+8f4H9vb++OcvDP8N5AD15v75+goAAvQGBRECB/kG55z29PH5+g/9AvwRGvvd7BsX9P4aAvX98gQJMP0E7QwHC+4W+e4V//zz9/vnG/H4CQACIxYMGxQA/f3mEg8K7/cFBgDwHwH3IP38Ef/w8fb+/ff7AvsP9g8QCwHrAOYT8533/g/58hTo2v//AvsKABEd8fIL9v4yCuzz/iQJAv4CHQoX9vzw/vYACvkFDPEH+iLqAe73EA0cDufr/vsJDxL7

## Metadata
- source: marked
- severity: critical
