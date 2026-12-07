# Slot: 5dcfef3fbececc8b
## Domain
security/nuclei/info

## Invariant
OpenCart Login Panel - Detect

## Context
tags: panel, opencart, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/opencart-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/admin', '{{BaseURL}}/index.php?route=account/login']

## Gate
- regex part=body values=['(?i)footer\\s.*OpenCart.*All.Rights.Reserved|img\\s.*logo.*\\salt=.*OpenCart', '(?i)Powered.By.*http.*OpenCart'] cond=or

## Embedding
+QoNBBcEDwv97wT4+igOCPQa/+wH+Q3y8SPx5/nR+v7x9xX/7f0N8wcB9gQB+h0U9vkZBgEJ+AT6AP0TBxrFGA8E9O7yCQXt9xMPDgLtBQT9Df3tAfcCCArq9/UB+ODuEAHwf/0S/P0GBwAD/AIEBA3mAPIADAAN+e4W6/oTGBQCBvP/BhgMEyIIAQL4+RHp4Pn3C+z0Cy/6Af32G/0PBgTs+CYD1wwB+O/6DfL9/PX7EwsG9/fjEgX66PoO/+n15gwE9wDq8OsoDPgk6/gE4wrw7RcBFt4A9xoRB/r85Yn7BBXn4fz8/wUOIAfl9gMB5gQJDf3v9Q8MPwoLBP/8Du4X/O0aA/4B/PnbEggABA0BERUGFfL79v/sBQMT7+YJ8uHmEO7+Fgj7CfP3CwMI+vIUCfocAfUSBQwJ7OsYEJ8aDhn59A389d4HFfQL9x4YAfUG+QRAFQj7/fcMAvnyCfkIDv7w+u3iEPP4/d39BggCCfbmBgUOBAD4/vETGgnr

## Metadata
- source: marked
- severity: info
