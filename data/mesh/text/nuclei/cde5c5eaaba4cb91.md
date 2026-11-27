# Slot: cde5c5eaaba4cb91
## Domain
security/nuclei/info

## Invariant
Albicla User Name Information - Detect

## Context
tags: osint, osint-social, albicla, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/albicla.yaml

## Actions
- mimic:http_request method=GET paths=['https://albicla.com/{{user}}/post/1']

## Gate
- status part=body values=[500] cond=or
- word part=body values=['500 Post tymczasowo niedostępny'] cond=or

## Embedding
6QL+BSH7DQIC9QzpBgUJDwEM+u8DCwL9Ah7z6PbW/wcGBRH59wMBGwUB/xL3ChEY9BUSB/IbBvwOEvUM/hHOG+YEAPXxBxP9AhYLAxLxDfjqDfXt8O4DFQr++/cCDfDvBhH4f/MC9AIS/vHt8vgJ9/zzB+8d9f776fYj+gQWFxEGIwoS9wj+CRbr+ukM9QTz8xH4Cfn6/hvxAe8FJ/4DDQDz+isCzfwSEff+Cgv7+BH5DQkL9P7/7/gR8vQZ/+v3+AP/8gz2/PsaF/oM/wED5AvqA/7v/u0BAQITAv7v5Y8A8RPd2//+AA4cFundCAoJ6wkG/P/8/vT1Lxr98vr99eP/FPcCEvQA+QHyCPsL8Qv+BRsLEvH27/P3BwQC9vIN8Nv1EusJKArkBAED3AH4APEdA/kX//8Q/xEBBOwXAZgHEBn08iHcBvgPCwIB+BYO+/wYAfY4BgD//RoIEv0F+f0FHwLw/AXx/8/5CuwCA/wDAPjqAg8J8Af77PoHBwPn

## Metadata
- source: marked
- severity: info
