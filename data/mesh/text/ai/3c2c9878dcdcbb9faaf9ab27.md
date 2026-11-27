# Slot: 3c2c9878dcdcbb9faaf9ab27
## Domain
ai

## Invariant
AdminCore

## Context
  audits/                 # raw check evidence (gitignored)
ansible/
  inventory.ini           # bastion + managed hosts
  playbooks/              # verify, gather, close-exposure
  files/backup_qwe.sh     # hardened QWE backup (deployed: /home/backup_qwe.sh)
```

Operating on the servers? Read `docs/control-plane.md` first: all changes
flow through this repo and are applied from the bastion.

## Usage

Start a new Kimi Code session in this directory (skills/agents are discovered
at session start; project root is the nearest directory containing `.git`).

Invoke skills manually:

```
/skill:incident-response "API latency p99 > 5s since 14:00"
/skill:hardening-baseline ssh
/skill:change-management
```

Delegate to a specialist (just ask in chat):

```
Use secops-agent to review sudo rules and report findings.
Have security-auditor check listening ports vs expected services.
```

Or start the whole session under the orchestrator (v2 engine):

```
KIMI_CODE_EXPERIMENTAL_FLAG=1 kimi --agent ops-lead
```

## Sources of practice

- Google SRE book / SRE workbook (incident command, SLOs, blameless postmortems)
- NIST SP 800-61 (incident handling), NIST CSF, CIS Benchmarks (hardening)

## Embedding
AP4D/wH/Af8E/gAAAf8DAAD+AQABAAL9AAAAAAIAAP8CAAQAAQAAAAIAAwABAAD9AP4A/QAAAAABAAD8BP8BAAH/AP4A/wH/AAAA/wUABQADAAAAAf0D/wD/Af8CAAH/AgACAAD9AgABAAAAAP8A/QD+AAAAAAAAAAACAAD9AP4CAAEAAv8A/wD/AwAC/wD/Af8AAAQAAv8B/gD/AAADAAAAAAAB/wD9AAAA/wEAAAAA+gAAAgAAAAL9AAAB/gD/AP4C/gL+Af4BAAAAAf0C/wEAAQAC/wH/AP8A/AD9Af8A/wD/AAAA/wAAAf8A/wL+Af4AAAAAAAAAAAD+AAACAAEAAf8B/wH9AwAD/wD/Af8E/wAAAP8BAAEAAv0C/wH+AwAE/QP+AQAC/QAAAP4A/wEAAAAA/wL/AAABAAEAAAAA/wAAAAABAAAABAAE/QH/AgAA/wD8AAAA/wAAAQAD/wEAAP4YAAEAAP4AAAL8AAAD/gEAAf4BAAIAAQAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/projects/README_admincore.md
- weight: 1.00

