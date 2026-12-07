# Slot: bada61dceee38429
## Domain
security/nuclei/low

## Invariant
ImpressPages Installer

## Context
tags: misconfig, exposure, install, impresspages, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/impresspages-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['ImpressPages installation wizard', 'Configuration'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
7/j9DSbt7w337gX0CwQSGPYOCvUcCBzv8xD+8gbh/uj9/QMN9O0M/PoC4AwGEAsJBfoaCvH1+vckB/kFBhrLCwD6+/DvB/8C+B0jCBIECQAJBvLqAfQKEBQC/OwJA/f9E/T2f/APBRAO7u8DAfsM+AjuDuMEDgv4/PgXCPD7CB75AO8CDQz+AQEAEPwCBfr07hPwHfr66BruCfwCEfr0AhH94yb+yvkFAv/sEwINBPcMAQb+CvX8GQn35fIGEeLy+AYFBQP++egeDPv63g/85Qj95QoJ9+wA+RYgEPTz9Ib58hLj6QcM/hEGDvfXAwAM9/sGDPjv7Q8NKyH87gsCAuIPAvcKDvn8/vrkGgIAFAv9Ahf7Gg0A5Qj4CRYHCOf/A/jnFO7zJAfzBAzq9AT58gEJBPcV8QIXBPUD7Awm65j3IhDt7hLiAfkBCe/tAxMP9/sJAP42D/D/9BIB/P0CAgr9B/z6AwD2EeoPC9sQCAv0DAPvBxAM/+fz/fv9G//u

## Metadata
- source: marked
- severity: low
