# Slot: 9e7fed0be5ad3fdc
## Domain
security/nuclei/info

## Invariant
RDAP WHOIS

## Context
tags: miscellaneous, whois, rdap, osint, misc, vuln
cwe: CWE-200
provenance: nuclei-templates/http/miscellaneous/rdap-whois.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.rdap.net/domain/{{Host}}']

## Gate
- status part=body values=[200] cond=or

## Embedding
6voG8yTyAQTm8AzZFv0ACvYQ+f0JEAr8+RL65gvI/vL8AQwEAQMCFBL4+QMAFPsNDBYOFPoPEfciDvT9BhDWFQkECvfvAPsC7SUM8f/wDQ7mEPXd/vX5BiAK9/MV7/8CHfj5f/H/Bwka9+fb//0DAfrnFuYUCAP59vAYAwYKERYKDAQF7foLACLfAOkIAPf58iDvEQP3Bi/0C/gMIQENCArr7kILyfEdGfP0Cw347wUDFxcM7gLqAe8D3goKEfb38BYS9vz++fYdEvYA8ev65wj26An7/9f++hQMDgLv64kC7Pvj5vYF+h4NGevX/RAk8wIB/fj28fr1NAsS7wcD/OgHD+gLDvP/CP7dG/P26hgJBwYNEwz+9fcBBAoE8+77+fMDGPL0H/31Agjq9gIN+PoOCP4nAPwoAPz/8/8bAY8HFhXvAB3d9eYWGPf79BIi8PgD9AU8/fL08hL/Ef0AAwoHFAMO9wToCtMCF/v56gT8DPPzBwkJFvPw7wQF/gDu

## Metadata
- source: marked
- severity: info
