# Slot: b9d17c9ba3af1b0d
## Domain
security/nuclei/info

## Invariant
Myportfolio User Name Information - Detect

## Context
tags: osint, osint-misc, myportfolio, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/myportfolio.yaml

## Actions
- mimic:http_request method=GET paths=['https://{{user}}.myportfolio.com/work']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['class="page-title'] cond=or

## Embedding
8fEH9Sr9HAoA+gnjBwMEDfgH+/MHBv7yABj37vXY9fr//hr16wELFhD6BRQCERgKBhYNCvogAwsVDwETBxK6IeIB7/Tt/xAF8xIW+wv/ChDtGfvl7P7zDRj4+/MCCuzpBgjmfxD39gQQ9/Pv9/j5A/D4C/4LBAX19v8aAPARChL9G/gR7wAGGQzj/gIKBwj37xYOCvz5Bhzh+uL3Jf8EBQHzADL8yPUgCO7wABL5+wr/DQsB//nx8fcJ8fEZBtsCABEGBQj0BekdDgQT6AX++A/n8vP6Au///hka/wYK4In79BHW5AIABRYG/trdBv/88Afx//7o+AgCMg4A9QLx/OcMEvzzCfH58wnmA/r+9ggRExgUEwD55vX3BxEIAOwO8+jwEOMHGhXtFw0M8hT+BfEp/P0d9/YQ6gAM/voc/YwMGRv77BXy8vYL+/IK9iQOCgATBwFLC/cDBQUDEvj29AIKHP8B8/7w+cn3BuUCAv79APXhCw0ADfj/5vwVDv3o

## Metadata
- source: marked
- severity: info
