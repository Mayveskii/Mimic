# Slot: da5edb5d93dbfb47
## Domain
security/nuclei/info

## Invariant
7dach User Name Information - Detect

## Context
tags: osint, osint-social, 7dach, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/7dach.yaml

## Actions
- mimic:http_request method=GET paths=['https://7dach.ru/profile/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Информация / Профиль'] cond=or

## Embedding
6ff6+SD/If334wzqCQATFgMF+PMBDwHz9SL78fnZ/gQQ+xL+/QD/EAwD+Q8CFxAG9hYOA/Qh//kJC/oIBALKGPID+OzvBhUI9xb9+Ab4CAPrDAHt8eoCEhIA9fAQCfb1Dwvuf/YJ6/0Y6uztBP8E8AbmDPQU/wHs+gUf+QweDhYOIAIN8gQEDRvv9vAO+w338xT3Cuf9DBfZ+e0NI/sBEf368CMMy+wUGfD0DRAC/PUCEAcA6fP49P8H6P8eB+oA9Pv89Av4B/0aCfkI/Pz94hTqAQT5Bez6+AMV+/f86If/BQrb4AL3BgwXD9fYDAYU8P4I+Aj48e/xLRcC//gH9uUQD/IJEu/9/AboDe0A5RD7ChkIDfD36fr1DBUM+PQQ+dH1EOP5JAIABAUB7QMBAu4kDv8QCwgV+gsC/u0Q/JAHEhQA+CLj8+gREvcM/yEK/PESCv1DAwb8+RcHEe/+Av4IHAbu+wny/tjyFOoO/gUD/ffgCw0SABL18f0YCwnp

## Metadata
- source: marked
- severity: info
