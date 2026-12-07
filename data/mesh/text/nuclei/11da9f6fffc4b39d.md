# Slot: 11da9f6fffc4b39d
## Domain
security/nuclei/medium

## Invariant
Frigate NVR - API Exposure

## Context
tags: frigate, nvr, iot, exposure, camera, config, vuln
cwe: 
provenance: nuclei-templates/http/exposures/apis/frigate-api-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/config']

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")', 'contains_all(body, "\\"cameras\\"", "\\"version\\"", "\\"detectors\\"")', 'contains_any(body, "\\"mqtt\\"", "\\"frigate\\"", "\\"birdseye\\"", "\\"record\\"")'] cond=and

## Embedding
/vL59jTqCxDq+Ars/wQSE/n+E/QMBRf19BEC7AHXAfn5Cu0H++j+Bw336Q33/Qj2DP4l7vIICOgUDRQDCSfAGvAN+PT0CwkH6B4hBRzuDvf+I+L4CPT7BR/z4fYRCu38E+37f+8L+wMQ/fji9AoCCwnsCeoLAwP4AfckAQIQGBj/AAb9//wSDxbq+PXz/gHu/xv7FwTe/CnzBu4ADgPoCgfjAjYJvwQJDPn3Bfzw/Pz2CQoB9Nb9AAAJ8PsA8/fq4hoG/Qf8/eAUAgcV7QgA2gAA9wAABuIC/QkKC/f074MI6hTm4fgOBf0d/vbO+goF6gQFDPfn7BAQQQsE+wP8CeAOBP4b//PuDP7mLuPsEQP2ABzj/Qvz7/AEGQwQ9uMd7AT5GuzzOAfsEAXvAQMBAf4LFAUa/BYp9/4L9OgRCZsFKhL+9gfl8wb4GfIC/B8N+fz9/gc7Cu397ScDDv8GAAH7Egnw+PH6GwAFEfER+/rv8/QGAxr0Duz9BQMF9gr7

## Metadata
- source: marked
- severity: medium
