# Slot: ab359aa1d05ebcee
## Domain
security/nuclei/info

## Invariant
Gollum - Detect

## Context
tags: tech, detect, gollum, wiki
cwe: 
provenance: nuclei-templates/http/technologies/gollum-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['/gollum/assets/'] cond=or
- word part=body values=['var pageFullPath =', 'var pageFullPath   ='] cond=or
- status part=body values=[200] cond=or

## Embedding
8PYFAxXmBwnt8gvx/g0E/g4H+vwVBAkDABbx5QDV/fYF/wQN/fb/DQn88wUOFBL89f4WBPj++gAYGRn8+hzaEvIQ9fj8EBcG9R4MAgry+Pr4D/4E6O/uExH58f8QE+L0CfEFf+f8ChUPAebnAgQZ+wj8B+sCBAv98fwe9wH+/x8DB/r/6Qb7ChblBfb8+/729gf+DfHx/iXkBwoGHgcB//D79iUQ2AQLAuz0FwP5+vjtAAsIDu3+CAcC9PAOF/P8AQT+7QAD/vgdAvUN9QAG7P/4/OcKDdUHBAkFB+3t44/08wnt9vvy+P8MA/jc+RP76gEFBwDc9AIGMgsCAfP//uQLGv4JAAPxEf/oDvr6DBwNCwn+D/r38P7+BQsR9vMR7vLyDecWGwTxBB//+gH5/wUJ/voX4fsZ+BYBA+sK96IJJR7vARzqBgEGB+r+9Q0c+PX9BwhA//b3/w4MFfoXAwP4C/P+5gwJDNb0EfEBDfkFBgTnAQgSCfDy/vD9BBwB

## Metadata
- source: marked
- severity: info
