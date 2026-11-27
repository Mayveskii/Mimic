# Slot: e0dc78fdf7ecb2dd
## Domain
security/nuclei/info

## Invariant
Okidoki User Name Information - Detect

## Context
tags: osint, osint-misc, okidoki, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/okidoki.yaml

## Actions
- mimic:http_request method=GET paths=['https://m.okidoki.ee/ru/users/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Пользователь'] cond=or

## Embedding
3/H59y73GQb3/ALfDQASFvgM8/QHBQT99xz/8wDc8QAV9RIA7vv6BxQBBQIFGxIL9g0NEv8aFQEVDfwG+BHWEeoI+OL8BxEC9BvxAAH9AgvjEgHc+e/1GAsL/P4RD/HyAwHxe/X97f8T8ejuBAAF9fvuBfsaAwP5BPsYAv0QEAsJIAwC5/cIGh3n/PgRAQLw5wwDDfj7Axzg/vD+JwXwEv/78yoE0e0jD+X+FAv6Cv0EFAj98/n47P4F7PEoCvEABA0G9gkEBfIpHfwO7gAF8Ank8QH7FvD5/xEY8wH944EA8xLc2vz1B/8GDuHIBxAD6g4K+ALt9/b1MxYA7/v29e4KCfH3FQH76wjuC/P27hUFERUfHPn84vUBCAwL6uUO+uz3H+f8Jvf8Gw0B3wUH+/AZ+PgZ/gIL9/v/BfMbB44TBA789BbgAfAMC/n/+yYTBAALCQdGCPP6CBYHF/gC+AQLG/v08Qjw9NXxCu30AQcBCvHqDA4UAgHz4v0LCALs

## Metadata
- source: marked
- severity: info
