# Slot: bf3a07d3a48d3adb
## Domain
security/nuclei/info

## Invariant
Telesquare TLR-2005KSH Login Panel - Detect

## Context
tags: panel, router, telesquare, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/telesquare/tlr-2005ksh-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Login to TLR-2005KSH</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
7f78AQ3zCw3x9gTzBhYLBgkA/fwKCBEFBQ8B7fnV9PECAAD9+/sE/A0LAv4D9iEEBPkZ+g4a+wIN+AgLDRLMHf3//+TyCv8C7gQZC/3vBwEGCwsA8/fv/A4A8uwD/NjhBwcBf/r//gUZ5/X4Af4I9f/qAfn9EAAF8PIf6gITEyEODfr2FSMQCSPz8+cH7wfu5AbxB+7pGCIA/AIHEPEICAvw8CAF2/77BO32CfMB5AD1Df778/LtBAb95/gV9err8fYI9fzl+OIpD/oQ7/oH9Q79/RISDfH5BxQGCf0I4Yf2Cgj39vYCBAAUKwbh+BgQ6gL9BgT7+w8JNQUTAv4MDfsW/PAW/OjwBvHXAf8FA/31FgsOBhb+9vrzBwcS9e8S9e8FHAELGv0W/AYA9PIJE+Mc/+0O9QUdBP3/Cd8K/qUXBwz0/Qbw+/EOGPYO9xYR9fIH+PgvBAn//AUH/f/kFP0RDf/k6wTmFvgCE+73+QUL9QD6FgwWCfbv+OkLDv/z

## Metadata
- source: marked
- severity: info
