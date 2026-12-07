# Slot: 22dd3db29f7bfca8
## Domain
security/nuclei/info

## Invariant
Mautic CRM Login Panel - Detect

## Context
tags: tech, mautic, crm, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/mautic-crm-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/s/login']

## Gate
- word part=body values=['<title>Mautic</title>', 'var mauticBasePath'] cond=and
- status part=body values=[200] cond=or

## Embedding
5w3/AA/3GQ726xHq/BUPA/4XA/MLBv73BRP76gDU8O399yv88PwEAwv8A/UC/BkM//sUAAcP/QwL9QIOBh7HIAcE++vvDfr86RUU/xXxAgD+C/Tn+Pj8CA7s/vv++uTjFBD0f/4E/PYPAfwAC+4NAwfl+PYFBgEK9PEk5wQIFCsJ//YFDh0QAhHw//v5DBPx5P/2BPb6GTXz+P4GHP8LChD8+S0H1goP/enuFvL53evwCQ4I9fjrDg4E6vEP++H8/QQQ8xLu9egVD+4P6QP77A3v/wwGCt8BCRMN//0L548OAwzs5fgCA+8OHgHh+AAO4QH1Cvru/Q0RKQz5BP/3AecL++0S+/0FBuvmEwb7CgDxARIFE/D86Pft/g4N+OgM6ev9DvUKHwv5BwL+8vAVEvgaBP8X/vsQAwP69/Ad+5kkExv07Qnx9PQOEwH9/CYc9+kM//Y5CP//Af8VCgb8BPUEFwDn9fvmFeb4DtoAAgb9AfPoDg0NBfHqA/4cFwXy

## Metadata
- source: marked
- severity: info
