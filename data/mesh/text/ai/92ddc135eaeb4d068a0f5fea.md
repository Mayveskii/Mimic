# Slot: 92ddc135eaeb4d068a0f5fea
## Domain
ai

## Invariant
AdminCore

## Context
# AdminCore

Full-stack operations control plane for Kimi Code: project-scoped agents and
skills for **SysAdmin**, **SecOps**, **DevOps**, and **Development**, built on
SRE / NIST / DORA / CIS best practices.

## Layout

```
.kimi-code/
  agents/                 # custom sub-agents (project scope)
    ops-lead.md           #   orchestrator: triage + delegation
    sysadmin-agent.md     #   Linux systems administration
    secops-agent.md       #   security operations
    devops-agent.md       #   CI/CD, IaC, releases
    dev-agent.md          #   software development
    security-auditor.md   #   read-only auditor
    incident-responder.md #   incident command
  skills/                 # loadable workflows (project scope)
    sysadmin/SKILL.md
    secops/SKILL.md
    devops/SKILL.md
    dev/SKILL.md
    incident-response/SKILL.md
    change-management/SKILL.md
    hardening-baseline/SKILL.md
    postmortem/SKILL.md
AGENTS.md                 # routing table + operating principles
docs/
  control-plane.md        # where things live, how access works — READ FIRST
  services.md             # hosts/services inventory
  checkup-2026-07-23.md   # security audit + fix waves W1-W5

## Embedding
AgAB/gD/AfoB/wD+AAAD/wEAAQAB/wD/AQAAAAL/APwA/wIAAP4E/AD9AP8BAAD+AP4C/gD+AQAC/wD/AgABAAAAAP8A/AEAAAAA/wH/AP8FAAEAAf8B/wD+BP8BAAMAAQABAAH+BAABAAAAAv8AAAAAAAAEAAAAAQAA/wAAAQAA/wAABwABAAD9AwAAAAIABAACAAMAAQAA/wD+AAACAAAAAAAAAAH/AAAAAAH/AP8BAAD8AP8A/wH9AgAEAAIAAAAD/wEAAv0CAAD/AAAA/gD/AgAB/QH+A/4AAAD8Af4B/gAAAAAAAAAAAP8B/wD8AP0A/wAAAQABAAD+AP8C/wAAAP8BAAD/AwAA/AD/AAAB/gAAAPsBAAD+AP4F/wH9AP8EAAH/AQAAAAX/AAAB/wAAAf8BAAD/AvwA/wEAAQAAAAL8AP8BAAAAAAAAAAD3AgAB/wD+AgAA/wAAAQAAAAAAAQAYAAL/Af4BAAEAAAACAAL/AAACAAL/Af8BAAD+

## Metadata
- source: /tmp/opencode/domain_ai_full/projects/README_admincore.md
- weight: 1.00

