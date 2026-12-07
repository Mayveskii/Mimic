# Slot: 0c61ddb4d5bd8ffd
## Domain
security/nuclei/high

## Invariant
Multilaser Pro Setup Page - Detect

## Context
tags: misconfig, multilaser, setup, config, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/multilaser-pro-setup.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wizard.htm']

## Gate
- word part=body values=['Setup Wizard', 'multilaser.png'] cond=and
- status part=body values=[200] cond=or

## Embedding
6fjz+w7v7Afq9Bnm7hsRDfP/B+YfDA/s/RMF3AbLFOf+/gIA6/cKFQH46AENFRP8BQsL+f4HDvsQDAQLChy/Aw/49fPtE/wG/CMTCBsJEhoOAefq//wADAz+8+gJCfD1Evv0f/z/BQsH8fcE8wIXAw3jGOkCEhP+A+sZAfj4DiAABPoH+AMA/hD3Fwb0/ALt9BrdD+7+6xvnAQP4FPb8C//7DBUB1ecA++/rEQn1CPj3Gv0KAvr0Gwjz5/QFBtj/7vMQ+P/1++AkDvYQ4AL38gzw7QkN9eP9/CANFgjv3IP89Q/q8gEO7REaHf/U+wkB8vUM/vby5xcBMSMC6Q0L+/IdCAQBFwP8Ce3VHe/3FhAJEw7xGQkA1Av97xMOB+8h+PDrF/YJGAQF/Q774/cJBQoBAPoS6wIZ+fsC/AIu/Yz8LwvjDBbnDPHuDvH6ARwN+usHCv1IEOoHBQcJE/sDEwYLEgnqAgf0CunxENwICwP0Bf/uEQkNGd3jAAQHDfvh

## Metadata
- source: marked
- severity: high
