# Slot: 3fdc4135accdf6fe
## Domain
security/nuclei/critical

## Invariant
Gitea 1.22.1-1.27.0 - Unauthenticated Arbitrary File Read

## Context
tags: cve, cve2026, gitea, lfi, traversal, markup, vkev
cwe: CWE-22
provenance: nuclei-templates/http/cves/2026/CVE-2026-59774.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/v1/repos/search?limit=1']
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "\\"full_name\\":")'] cond=and
- word part=body values=['chroma language-bash'] cond=or
- regex part=body values=['root:.*:0:0:'] cond=or
- status part=body values=[200] cond=or

## Embedding
7N/+Ax3g+/X4CAz7DwED9wUBCfoW+BT+9g3p9/K+/u/7DBQN9/UHCQoY6wD++vAWCPv/C/gF/AIUBPsAAw/cEAoV9dz///378BUVC/0E8f34BgcO+QT3FB37B/4nAQD/Evz9f+r69AoSE+7rDP0YAgXpBAABAfEM//4U+QgACBEFH/0Y/Q8FAwMBAPnuBPv+AgzrGgHvBQ3yAfv+CQbvBwLx9Sv95QITBvME/wj+/Pz8EAMU8f/3D/P68PIJCOf87O37APgABfIpDwkP5/3+7PkE9fj8At3/8w0O9u387JoC8fwD7vgM9wsWG9f7/AYA+e8L7Prk//8MLAn4+/4hE9wQ+foWAwENAgTkAwjyBf4KDwwOEgr19gYMARH4CO4Z+QbwHvsGHQXw/hH+++8I/gr9/+wH8fsN/wz58vQd8p75CQH/9wXp5wj2AP7yDgwaAgz5CPQ9/vj/7w8CDe8FEwECERAM+PDrBQ4A+uQG+/zsBAL6DRwGDfT6AxD0EgbZ

## Metadata
- source: marked
- severity: critical
