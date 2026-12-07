# Slot: 093ec38f7ecafacf
## Domain
security/nuclei/high

## Invariant
Announcekit Takeover Detection

## Context
tags: takeover, announcekit, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/announcekit-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['Error 404 - AnnounceKit'] cond=or
- status part=body values=[404] cond=or

## Embedding
+fj5DRzxEQn//v31Df4ZFPL6+AABAQT/DhMH7gXJCPET8xgB8fbyEBD5+QgBARED6wYh9fIAE/caDhASARHUBgD6+/0ADR4D9BsC/hIH+/7uBu/o9wH9GRv3+/Yf/+D2/gQEf+oQ/f0Z8OvuCPoY+wjtFfASCv7xD/8O+vAHCxsOAAMI6vL7/QvxA/n48gz06g7oCALtAiTl7+4BEwn3Efz38Cf+yP8M9+zhBQD48evwBA8N9+b5Gwr29/YQDe7+9Qz+/AP8/vUMF+r95QD4+gb07gcGBePu8BcECfcN8YoO8AX14g3zAwsJJfzV/QIP/vsJA/z/8wcNLRMU/P0O/OkFEAAP+QHw+wLhGvPvDBcIEBgVFw/16fkEBBP+7/AK+fTrBO78GA/0Cgvw7vgU/PoQBO0f/xQa/wcO9vAdBpn+ERb6CB7c8gX2DQH3/AYY8vcM9/tJEv359AQJBPUCCAn4FPoHAPwBBvj7Cer/9g3wCfLf+w8EC/D8AfQGDA/7

## Metadata
- source: marked
- severity: high
