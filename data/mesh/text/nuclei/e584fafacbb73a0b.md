# Slot: e584fafacbb73a0b
## Domain
security/nuclei/info

## Invariant
LibreNMS Login Panel - Detect

## Context
tags: librenms, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/librenms-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login']

## Gate
- word part=body values=['<title>LibreNMS</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
7AEI/SL5/AIF7/r9AhYN/PAVBPsGAwr5+hb08wbP+/kD5RwO6PIJ/xL+9vsA9CAG+vgV/gsWARgE9/sKAx/HIAAJ/PH/FP719RMYDgfrBwf+EgDwB/8ICgns//f/AuvqERD+f/oOA/4P+fbzAeoKAAvk/+cABfsD8ewZ6QQRCREEC+8GDCQLER/z9gL7AhDx7ADtDertDib4Aff7Hv8D/wrxBTAE3AgL9ef4AvXv7vcACQr7+/HvFv3+4e4I++MA9gIP+gPu8OggGfoQ9fkD7BT58hEX/uUO+hkSBfn55IoDDhPv8wQC+wYHJwXk9QIJ5v7zBvD28fkPNQ8B/P0DD+QTBe8SAPQD/+/eBgMP+/4DCBQHEvUC8PrrDAcG8ugM8eDvDPgKHf/zBwf/+OgJ+u8IAvAc+QMRCQf+7uEUB6MZDB0B8w7r8u8PEPUF/h8a/PwH/gU0CwAKAQ8PDPn2BPYJIAHiCfDhEer7/9oGBgj9CAH5GhgMAfr3+PYAFQTs

## Metadata
- source: marked
- severity: info
