# Slot: 38fabd8e03d5fbd5
## Domain
security/nuclei/info

## Invariant
PayloadCMS - Detect

## Context
tags: tech, detect, payloadcms, cms, discovery
cwe: 
provenance: nuclei-templates/http/technologies/payloadcms-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/admin/login']

## Gate
- dsl part=body values=["contains_any(body, '<title>Login - Payload', '<title>Payload Admin')", 'status_code == 200'] cond=and

## Embedding
6gH//R7tBQTu8grmBwwGBg8WBu0RDPv7ABkD9/3ZA9oQ/RAP/O/5ExH49w74+w8F+wYc//cU8gYNCQoE9hTMEPsL9Pz8CRcQ6yQBARnp/Pj1CPv1+/fwGRYA6fUJEeXrAfkAf/AH8A4W/uzlBgULCgTu+t4GCfwA6v8d8fwDECr8C/wG5QsFFR3iAAjxAgDs7Az+Cev3+Sb5DPkKFPkACwP98TUUyvwJC+/yEQXs6e3+DRQGBvH/FgEB7PIHBPf2Av0C7Ab7APYeEvEQ4/0R5gH5BvwD/9X4FxkQ/esG8If4+Arp4f8IAggdDevF+/396Qv+AwHm7xcJMxIA9wj0Ce0REf0OBgHoAfjsFPX6CRf9AA3qAfgB7vAHAw8M8vUc5Pn2FOYSLQD2DgT37wQHCwkPC/ga9QEV8Q769/8ZA5wTJhPy6CHi7gX5EPUA9hsZ6vD5BgI/FfoC/BUPFgYF/QD2Ifv/9w71Ct/pCusA7AoEAf/i/R0PBu/6/gMIBBPm

## Metadata
- source: marked
- severity: info
