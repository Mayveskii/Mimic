# Slot: ca8500bef06afcf9
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - AdRoll

## Context
tags: xss, csp-bypass, adroll, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/adroll-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'adroll.com'] cond=and

## Embedding
++758QkN9gT+BgsHEgMQ9fQY/RUKC/ru9AAO4PvE9fD09Qv3+Pz8Eg4E6/P48xAIBQkOCgsNCe8UBvYJ+AXLGQAQBvr3CQcM8R0QGxDm+fgH+fkDDfsMDRsP+u8kANrrBf/sf/YKBgAP/Ov6ARIR/A71BOQADfED/PoOEAgGACT1BQH1C/kA+RAKC/QGDgPoART0GfL4/xX7BAgY/gHuA//l9SgF3AgU9uj29/Dh/v0AAfL8/+nuEfr4/gD8/Nf0/O75+wQGCegnBvDw+O757wfx9RD/BfcG+hMIA/IE85Du9Qjx+vjs+QggHvPiDAcC//kV/AP78A35MhcR8PkPFeUIEPQPEfj7DPfbCOwAEAQK/gbzIgcJ6hMBCf8D9+/7Av3rBfH7Ig/v8xby/vcEDAcT9/4I9/4S/vIE+/YeBaD8Cwjt+BHq8g/9Gf8L/A4FCgYD/P5DEv7y/SL+BvrzCxMBCgcDBvrzBvQBAekUDBX9BPv09RQY/+f7+Pv7Dwzy

## Metadata
- source: marked
- severity: medium
