# Slot: bdb5f2949de1dde4
## Domain
security/nuclei/low

## Invariant
WordPress ProStore <1.1.3 - Open Redirect

## Context
tags: wordpress, wp-theme, redirect, wpscan, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/wp-prostore-open-redirect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/themes/prostore/go.php?https://interact.sh/']

## Gate
- regex part=header values=['(?m)^(?:Location\\s*?:\\s*?)(?:https?://|//)?(?:[a-zA-Z0-9\\-_\\.@]*)interact\\.sh.*$'] cond=or

## Embedding
/+MIBA725wnz6wsFARL/A/4g5Psh+PT25QXu6/vQ+u3//xMN6+j2FRQG7gcQ9hwMBwYXA/kTEPIm8vYWHfrEFQIDA/7t/O7+CBYRDxD6C/sICufm/uj1DCD6+dki9+H6EAYLevERAPUkCQb9BgwY9RDcEt73/gYS9fsXA/wKGSQOEfL99RD1Bgb4HfXbFPbw+BfrCfQM9Sv97/oUIfgRBP/7+icG3QsK8+/6CP39+/oBBhUB7fn9Cv3x9QISI/DQ5OgYBekBA980CewS4gsG8/Tq8A30Bujv/hoiHu4J8IEB5AD24gAB+AQaC/v6GvcF8fwO/uX95hb3NyAW2/zx+skOHP//DQH+FgnoDu3xEhogA/8HGhP6/Qz1BAYLD/IH7AvsKurwHAjtEQvu9vAIBQMaFPMS++cxCfzr6OYQCZwBFxv1DRXIAe/9Def2+woV/BD69QU8GvLrBhkJ/u/1EgIECBn8CQrhAukD+tAVCxIHCQfs+/8PAODx8QYADQDk

## Metadata
- source: marked
- severity: low
