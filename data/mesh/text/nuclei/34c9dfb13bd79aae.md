# Slot: 34c9dfb13bd79aae
## Domain
security/nuclei/info

## Invariant
Vertex Tax Installer Panel - Detect

## Context
tags: panel, vertex, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/vertex-tax-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Vertex Tax Installer'] cond=or
- status part=body values=[200] cond=or

## Embedding
3Ar9Byb4/AX4BBfyBxEBFPoV//QV/hP3/h705AzOCevx8xwA9vcKBP4E6QP/BxkQ/AEe/gUL7ggbAvYL/wjKEhEQ9eX6Cw0U8BMNAiDwAv/8B/b9+/YAGBn8/foCB+PtFfr5f/oI9PkS9er6Be0MAgff+t77Bwjx7/4j9vYFGBoDFvD0CB//CiL7//7+GQft6fzqCfQDASjq+P8DDfX+CxX77TkJy/4GCfbyIPYD7unnBgUGBe3pFwcE4uoE9NYH8AgV9fvq5e4oCP8U3PMA1g/2AA8SDeMRAR8PAPnr54IK8x7t8AL9+BIGGQHl8/8T5wT4Cfbm8g8HOQ8IBQb5BOsTC+4V9wr5/+vhExgOChHyEwQRCgLy5AP4/A3+A/ILA/PsCfH9ChLzAAn4/Af5BfQT+/0Q7woRAQcF8fYg9I0VHx3o+hb7BuEIEPP9+h0m++AJDfZFCgb27wYKAPT2B/b9GgD49wr2Dur6/eL2BwcBEf3gCgob+/QEB+8IFAHq

## Metadata
- source: marked
- severity: info
