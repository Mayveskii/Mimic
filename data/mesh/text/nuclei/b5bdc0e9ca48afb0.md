# Slot: b5bdc0e9ca48afb0
## Domain
security/nuclei/info

## Invariant
Duplicati - Detect

## Context
tags: duplicati, tech, detect, backup
cwe: 
provenance: nuclei-templates/http/technologies/duplicati-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Duplicati Login</title>', 'login/login.js', '<h2>Duplicati</h2>'] cond=and
- status part=body values=[200] cond=or

## Embedding
2/P/ACrfBgz35gzzBAwQ+/kMAt4GB/8D9g797gHSDe73+Q8IAPT/CfoD9P/1FwQKBAwm//sHAgEPFA4KCBzXCAYK6P35FQMN8CgI9hLp6gT/E//88PwBGxXx9gAYBu/qC/4Ef/IDAhEM++3WAfcRBQjsDesDE/gB9Psd5PkACiAJHQUD6wL4Ex7s+//08gr37A0AE/z79CTz8g0JIPsBCf/8/DMJ1vcXBvLvEgz06/n3/AsKCe3tEwD68/QICuj+DPQF8QEL8P0NCwIH9f0B6QbtCQUNBdj6/xcS+v/37Jv97Avv5P0CBP0PCfng+woI9/EDAfju8RUCNwcFA/4M9Ov9FPAWBfn9DQDpE/HwDBEJBP78EQgE5gAO8BYH//gV6PXmFPAPJAHzEgnz8QH+EvsM+vMT/gESAQ8F+PQa9pgHHxDs/Bjg9/LzCvEI9iMN9fUBAPk4BfkL8RANHe/99/MCGPkI8Qf7DOTwCOn/BPoFAPrv7gYEAv/8+f0GERf3

## Metadata
- source: marked
- severity: info
