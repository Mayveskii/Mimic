# Slot: d7397a6dbfba3bab
## Domain
security/nuclei/high

## Invariant
Private key exposure via helper detector

## Context
tags: exposure, node, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/private-key-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/node_modules/mqtt/test/helpers/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Index of /node_modules/mqtt/test/helpers', 'Parent Directory'] cond=and

## Embedding
8/X0+hrpEQDy6gvpHf4OEvMIBv4PAxTn+An9//vS/+0FCP8E/ObxBwMH4Qb9Agbx/fYSAvEVCvckBwMMASrUBw0MBesICg0R8xgaCAkEAQH9Ev/8+Pr/ARr85vkKCAQDFfHvf/oP9QgI+vP1/wIT7AXsCfcWFgj/DvwSAv4G+xX3DQD/9w75/QL+Ev8GAvzv+xfvHPrqBxTtBPXrFf76CAfs+S0O3wkL/O3wDwX9/AD4/AQD9+T7EQD98AD+F+j45wT5/v3+9/IeD/sB2AT77QP+9gkBAe7//xoSB/Dx8JPx7wPw7u75BP4VF/Ls/QMI7wAR/fP05g/+NQf15Pz9C+n9BfIc/fn2/fTeEev2FQ7/ChAJCgzt8fT7FgwDB+sF9vzzEu/2KwYBERDx//n1DvcCCfkZAxcd+vH94+8Q9aD+FA7wBRTl+u30F/f5+BMIBfUNAAc+Cev/AhUP/wQPAwcBAgb4BAEEEvrxDN4EAxT4DgX7CxAGCvP7EQAEBfz5

## Metadata
- source: marked
- severity: high
