# Slot: 7ccfc37512eda9fd
## Domain
security/nuclei/high

## Invariant
OpenVPN Access Server - Configuration Exposure

## Context
tags: openvpn, config, exposure, misconfig, vpn, vuln
cwe: 
provenance: nuclei-templates/http/exposures/configs/openvpn-as-config-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/rest/GetUserlogin', '{{BaseURL}}/rest/GetAutologin']

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/x-openvpn-profile")', 'contains_all(body, "-----BEGIN PRIVATE KEY-----", "-----BEGIN CERTIFICATE-----", "OVPN_ACCESS_SERVER")'] cond=and

## Embedding
8un0/DPvEg/39gvuFgkXFvMDFQENCxnm9gcLAQnc9/Px/fX98+j2BxAA3wL4BBH/AP8i/vgbA+0aAfECBiHNFwL+A/n3EvcR9CQYEQUBDf4OHfruB/4FCxj/4fgZ9vMPHe7wf90D9wgUBfb8BxcA9g7vB/cMCw77B/cG+foKDxEGAfj2BgYN+w3/B/oDAf/l8SbuEvzq9ynwDOr4EAn9AQ/w6y8J2O8M/+znDAD6Bvf4AfcE8Ov5FQfw4vwACtfg2fwFC/f+C9wfD/0O1Qj12PH/6Rr0CeP46iUaDfrs5Ij3+wDs8/QGBQATGffZB/4Q6wUMCvj1/RYRMwQB7QT9BegECwMlAgMFBfDfIfH9CgjxBg76FBn26/X6Fg8R+dwS+ffxH+vkLgv8BQDe/v8EAPT88fkk9xUf/+/66+kjA5oKHArvCw3q9PYDE/f6+CcRDf3zA/43+gUA/Bb9BQcCBggB+w7xEO39C/gE+9QC/R72CP8DFRUEE934B//4BAf6

## Metadata
- source: marked
- severity: high
