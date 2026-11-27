# Slot: ed88da1ec40ffe89
## Domain
security/nuclei/medium

## Invariant
WordPress Media Library Assistant < 3.40 - SQL Injection

## Context
tags: cve, cve2026, wordpress, wp, wp-plugin, sqli, media-library-assistant, authenticated
cwe: CWE-89
provenance: nuclei-templates/http/cves/2026/CVE-2026-16959.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302', 'contains(header, "wordpress_logged_in")'] cond=and
- dsl part=body values=['duration >= 8', 'status_code == 200', 'contains(content_type, "application/json")'] cond=and

## Embedding
7tbz9RDqAQTwAw4JD/779xH19v0FBgj23f319fPG/en/8Rbw8fr0EwAR6AEE7gUMCgMC9gYiCPIcHfsTARLTJPQp+Ov7AukJERMYCQEAAff9Awf3/wL+Dhr16eEQ+fPtD/bif+4C8/MKBe3qBfwJ+xXiAv7/AfoDBu0TFgcCEQkJGQgL6xgP+vf2FvXo+vf26TjpFPL2ACnjFeQQEQ/8AgDz9iT02AAHBA8D+QL3+vb8HQwO8hb3FAX39/sxHvHy6/MP/gACE/IfCuoZ8/rz6wHx+wf8+fEB8iMbEOoMAof+9gTU5wr16hcFFPDqDfkV7vT3/fsF8g8RKBf59REV9+H7CfcUAQH0EQnbEgAH/AQR+wP4KBjz6gr1Ag/3CvHz8xPvKfjpOQcECgf19QkD9gkAAwIPAwMc//n03uIO7pv8CAj08wzf6fHvEfkZAwML9Qj//f0yI/r/BhsEF9z0IfcVBw4IA/jtFPAG9/EJ7gIQGw8V/QUQB/L7AQTqBSjv

## Metadata
- source: marked
- severity: medium
