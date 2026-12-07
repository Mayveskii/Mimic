# Slot: cba4b2f8a3e5aceb
## Domain
security/nuclei/info

## Invariant
Action Controller Exception - Page

## Context
tags: error, debug, log, vuln
cwe: 
provenance: nuclei-templates/http/exposures/logs/action-controller-exception.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Action Controller: Exception caught', 'config.hosts'] cond=and

## Embedding
3/EJAw38ABn0+AL0/BsaFPYHD/QGCR724w0E+/7W++0C9QD69gYADwYQ8wEK9w0JE/wH8/YEAfYU+gAVCgrU/wb+DgH/BPP/DCcWDAIHCvwBBPbyBwr9BxAD+PQODOP6C/vpfw0BBAXyAu3t9fsN/wTnDPMJDPjuAvQT+PL7Cy4EBgEO+/r79g4BAP0A/e3u8wnyBPcNACf3F/z+Ev0W+QL29h8F2/0K7wT3AP77/f8OCAAUD/z+DAsH8wUWCejp6wj4+PvzBuYsDO8J8f3rBu3+5Q0b/uUO8RoOEO8EDZX+9fnu7PX/+gUeFvvZ/foG+vUEA9v58gb9MRMA+PoJCvETBfMXBPr99/fjEPoAAAb5EAP/HPQL7gUJCAwDEPEO/w33CwjwJQ32BAnw5QAQ8/oQ//sQ8fUI9Pb41wMSArH6DAXr+RTu+Pv/DfP69iXy+RbvAwYmDQIO9xIU+wH6GQYMBAfn+wDrEQf7DtP8AgcEDfLoDQcQB/Hm8AoOBO/3

## Metadata
- source: marked
- severity: info
