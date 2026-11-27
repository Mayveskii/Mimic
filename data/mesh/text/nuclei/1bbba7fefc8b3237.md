# Slot: 1bbba7fefc8b3237
## Domain
security/nuclei/high

## Invariant
ChurchCRM - Setup Exposure

## Context
tags: misconfig, setup, churchcrm, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/churchcrm-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/setup']

## Gate
- dsl part=body values=['contains(body, "ChurchCRM setup wizard")', 'status_code == 200'] cond=and

## Embedding
Aff++iLt7AD19BHwFgMXGvMTEPMOBxLp9Q8H9QjdAfP9/gkL6un8BwcA6Pj+CQ/+CAEUBPkL+fsVDQEB+RnWEAUBAe4AGvoMAB0Z+xD/B/kGFe/u9vD4CQ4B8/MACPUHDPjtf/QG/RER8vcAAgMK7grhE/ARCwcBDPUX//b0BRcJ9AMBCwIDBg/zF/cC+/rw+w/rHfTt8x3pCff7GAj9/w337yUI3/YEA/jzGfv9BgL4BAwJAvvyE/r94Pf0BOf99/X5BAoCBOsIBf/53gn74A4B6wYF+/UD/QwcE/j58YQR8gru+P4MAwkQC//iAAH79P8L+/nt8gQAIBj5+w37CecDBvoMCf72CPHbHf74FgT2BQz1GA/04f7//xoLDeQI/PzzFfEJGgoGCwvn9fP6//4B/foc6gkT/+777gQb8J35JQrv+w/y+fL7Df3wBBkO++j8BRAsA+wLAxcNCv8H/QwB/Afs//31GvINB9oPAhny/Pn6GBIIBOj6BQbwDf34

## Metadata
- source: marked
- severity: high
