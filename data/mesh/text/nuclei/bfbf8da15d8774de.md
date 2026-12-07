# Slot: bfbf8da15d8774de
## Domain
security/nuclei/info

## Invariant
GXD5 Pacs Connexion Login Panel - Detect

## Context
tags: panel, login, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/pacs-connexion-utilisateur.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>GXD5 Pacs Connexion utilisateur</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
8gkJ7yX9CAr59gnyER8C9vgUCQIF+xPl8RP99fvQ9ALs8w77BAQLBAsJ+gAI8gj8BQQiAQIQ9hAJ8/IECB3DIBUE+uYEG/z14BIOEgftBAT1DPT++PcHD/j8+/L0BurjIgH3f/n/8v4S/QP2APoV/hHq+fn/BfQE/Ogf6wEK9QzzA/0GHBgdCyMB8QgEAwvq4wThEvr1DyXtAPX9Hv4CBQvrATMG3fsJB+rtEPf29er3Cg0C7unpEgb18wAS+On83gT89/vi9vckCAkW8/8D+Qvo9RUREesFAREQ9v4F7Yjt/hXq7QoA+v8KJ/vu/QEO8wX6/vny/wMcOgz6DfgEBfMTDesd9fz1AvnWDQT++vzyFQv9BwD99vrsCAAE+fMF7+LuEPISGwj7Gf34//kKB+cO//gLAgga+wED+OMKDJcgDArzCA4A/fsMDv32+yMY9/kL9PUxBgMA8v0HF/brBe0EFgwBA//qCvv/Ddz6BfYHBAH3CAgO+wED/PcDGQby

## Metadata
- source: marked
- severity: info
