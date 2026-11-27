# Slot: 01e3eb3f0de8cb9e
## Domain
security/nuclei/info

## Invariant
Revolut User Name Information - Detect

## Context
tags: osint, osint-finance, revolut, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/revolut.yaml

## Actions
- mimic:http_request method=GET paths=['https://revolut.me/api/web-profile/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['"firstName"'] cond=or

## Embedding
6fH4ASD2FQ7w6fzqBgAJBPoD8usEBw3t+R/38vrWBgIGBRn39f0MGBL3CAcGFgYL/xQeCP4cHPcQCwkN9QzCEecDAefvAR/57BD//Q7wCwH6D/Pj8vMHHRwA+/ofD/b4DRX4f/kH7/8b7Of3Df0E/wXtBfkM+f/q+QQW+PYMEBAEKwcL5v8BEAzlB/UO/gP57BL9D/fzCxjs7eEDJAEADwP4/DABzvMfFPXuBwD2A/n4+g0K8/kA8fgO4+8LBOf2A/sF+hEC+fQZDAQH8gQI7RHtAwj7Aef39gsRBf796oT59gns2gj0/wwOF9jcFwwI7vkD7Pzw9gUANw79BwP+9OcNCfoOB/0D/gLx+/n47woPCRENFw367vgB8RAN8vYD5ePyEt7/HgPvCg4H7//1+PUWAP8QAvgZ+wcBBvEaAo0BChcJ9xPn7+kQB/UE+B8T8/0KAf9EBvv+8AwRHPb1BfUJJ/vyAgz19NnzB+QSCAoKBw3lFBAP+wYG8f4JEAnp

## Metadata
- source: marked
- severity: info
