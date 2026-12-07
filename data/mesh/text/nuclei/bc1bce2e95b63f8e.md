# Slot: bc1bce2e95b63f8e
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Google Tag Manager

## Context
tags: xss, csp-bypass, googletagmanager, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/googletagmanager-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy'] cond=or

## Embedding
+vD87w/+/xLsDQkSEwYN+/4TBAwRBwHx8gcL8vXP/tn9Agj+9vYGCg4D8PP49Q0A+PwLEPkSAPYdBP0P9w/RFPsW8vj0DgIP7RgQGAfy+gb89fH4DvcHEBMRAecm+eTqBwHjf/MSCvkR/+rsBgoVBg3tC+8HCAML//kPDBIK+x/7AATv+w0HCRL5DvH7B/zvCBX0F9zp9hP+/QQRBw30/v7x9yQI2wYF8enlBvDh+PX6Bfj7/vHuEPns/fP4/Nz9/eoJ/fH1+uQjCvzr7fAB6AYB+gz2Afz7AR0U/e0U4Zb1+wnr+fjmARcbFuLrC/UOAw8UBfj26Qv1KygA//8IB+gUEfoJGPvzBPDkCvoICf0C/wr4GAkI8Q/5AAP2AfQB+QfsBvIFIhnuABT1+fP0Bg8YAf8M9AIL/PEM9PIZ87MDDAP7+Q/q8RL6E/YK+QwBFAIJ/AY5CQr/BSIUCfTzFwkTChr/Bg71Bv/0Ad0DBRD4AfPr+hAQ/+kE/PgCCxb0

## Metadata
- source: marked
- severity: medium
