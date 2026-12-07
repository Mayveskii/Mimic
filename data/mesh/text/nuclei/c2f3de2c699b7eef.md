# Slot: c2f3de2c699b7eef
## Domain
security/nuclei/medium

## Invariant
Readarr Dashboard - Unauthenticated

## Context
tags: readarr, dashboard, unauth, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/readarr-dashboard-unauth.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Readarr</title>'] cond=or
- word part=body values=['Login - Readarr'] cond=or
- status part=body values=[200] cond=or

## Embedding
+ur5BCDk7v/rABL2CwgQAvQZEvUSBQ8E/SL08PXJAuP3FgkM9/4VA/z57xD+BgEMBPn9EwsMBwsR/PABDRbODgkE+O7sAxX95xQhF/UHAwH7DuMG+vMD/w4C9/UfAvbxEP4Af+4C+gYMAPzz7AsR/QTjEPUIDvkG7wINBP/9Chr9Gf0B8w4ABBP4Cvvz//fv9Qz1E/QC9RTvAfb1DQT8/BDd+hf+1AIQBff7/QQMEQQBEv4G+O7oJPIG6/oGFOvt4/cE/Qf8+fYcH/gN4wDx7A/g/AD3Dt3zBgMPAfj78IUC+Qnm7fkT/gscGPLp+Bbv9/MB//7x7AYJMhf+9gQNFer+C/QRAwL/APXjFQPuAwECBQ3+GAAR7gcI/xAeD+cP+e3yC/34FwADAQsH8+oD+P4TA/cS5vcVBhIA6eop/KbrEwTx7Bbr7f/3Fe3hACUbCQMGG+48E/AMBAgMCvrxFREJCRIDBQHmHvz1BNP7+vwCD/joHBIJCuIC8AIBF/jq

## Metadata
- source: marked
- severity: medium
