# Slot: 6ddf4af72ffbe151
## Domain
security/nuclei/info

## Invariant
Peppermint Helpdesk - Detect

## Context
tags: peppermint, helpdesk, tech, detect
cwe: 
provenance: nuclei-templates/http/technologies/peppermint-helpdesk-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Peppermint</title>', 'content="Ticket management system selfhosted open source"'] cond=and
- status part=body values=[200] cond=or

## Embedding
+ekI+CrnE/3s3An0Cv8VBgsX8e0BDQ7x+QoG9vLPDPYLAhMJBuv/CBMK7QX6FgsM9PsY+wQDCgAZ/RcQ/BTTCvkI+wYEEw787x8A/hTx+Pb4D/b6/vX3BRn/8vwL8un0BAUCf/AC7/kN7eHzAgAOAgjy/t4QD//z+Qsf7/YO/Cr/EQQI7wf6ByLjEPb48P/v5Ar0FwfwDBvbBgwKG/75DwHt8yUN1f0IAPIODQr48ecEChQNCPMPFwb6BOsHCvD+/Qb8Afj/C/QNBfoN+A364QrxAQAMAe4G/hoMBPL74oT57A7r5wH4/wQYDvfDEhEP8vYFA+799wj/Mw8E+AkGAun7DPEI/QP8/ADpEe4IAg7+ARL2Avr84e4DBA39AgEO8OTsHPYEKwgLCxP49gkP/PgR/ucN8/Yb+AfxBfUbAaIfJBLsABTg7PX4Evb++wYXAPX+BAlLEOz1CwERCvT5/P4GG+/x9gn+A+bi/d8C/ggACwD3/wsFCPX4/QP+AyAA

## Metadata
- source: marked
- severity: info
