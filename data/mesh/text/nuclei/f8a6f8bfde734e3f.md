# Slot: f8a6f8bfde734e3f
## Domain
security/nuclei/high

## Invariant
Uservoice Takeover Detection

## Context
tags: takeover, uservoice, hackerone, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/uservoice-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['This UserVoice subdomain is currently available!'] cond=or

## Embedding
7vzsACLsDggD9f0AEwQQEfv7+wv3AQP3BAsA5/TPBPgV9xz79vcMCxLx6wD9BP8J+QYZ+uIMEu8fFQUAABHZBwP8AfruBg4E5xkFDQz67QLkEfsB+PwDFhX//QgYCuv1/AL+f/QLA+oSCO/rAwoP9gnuE/wS/vv0AwkS7/UECh8JAv4R6AL4BgbzBAL68wjw8gjtAwDuCibq8/MIFgL3Cvf16iwJxvoE/Pfn/PX09vX2BQkN7O7wEA37/PkUDu/76Aj2//79++4LEfj16gMA+wT4+gADBvTsABMIDu0N8pn+9wjq5Q7q/wcHHPrZ9goO/PIB/voQ+hkOKw8O/gH9AuYJDQMR/gLv+APbFvnv/w8EFQ8SGxD36wX/DAz/8uMM7fLxCvQBIwgBAg8A8vwO7P4N/fEX+BAh+wkL6O4MAKoADR79CyHf9fwDEQn8AQ0SAwj/+f48Afr9/wAC/+cEGAbxDQUBBvfrBvX3EPAS/BIKFvPwBA4B/vL8BPwQEv31

## Metadata
- source: marked
- severity: high
