# Slot: a1bc63d4bc1a7dea
## Domain
security/nuclei/info

## Invariant
Ruckus Wireless Admin Login Panel - Detect

## Context
tags: panel, exposed, ruckus, ruckuswireless, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/ruckus-wireless-admin-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login.asp']

## Gate
- word part=body values=['<title>Ruckus Wireless Admin</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
8ggG+yHxChHw7wzv/xwJ/vkUAgwHDgj1+h/1/vrXBOn5/Bj49vkMBQQH9/3+BxQL/Pw3CwwZAwYO8/8J/R3MGxQMA+vyCwX4/AYODxX1FQcDGAfw9vT/+Ab4/AUA/e3mDAb2ffgP/AcJ9PD46goG+wHxCez9EfQB7ecx7vkODRwFEe4IFCQGDBsI7wcA8xHj5wDxDPPsEyj7CPH9EggV/gjyBiYL0gwBAeruAu735+v5/P8C6e8FCgIK9fMQAdP96QMK/Qnn7OglBfkL6wD25hfyAxMEC9z+9BgQCPj/1IHz/RLe6vz+B/wXLfnb9xML6/n/AQH39vcIMQgS//3uC+0RCewV/+ryE+nMFwIFAwb4Fg8BFf8L6/zrHAgO8ecP/NPxJPkCJg/6Cff3+fwM/+sWCOgWBgEVCAH56d4aBJQSHBf0/Q3x5uwHEvP/AiYc7uoO+vw7AxX1+wwUCQjsCvcMDQTk+fPmFvTuCNv3B/0DAPz6HRcG9PPz/fYMFQf7

## Metadata
- source: marked
- severity: info
