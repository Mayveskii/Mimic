# Slot: 06beaad57d94ab6e
## Domain
security/nuclei/high

## Invariant
Uptime Kuma - Installer

## Context
tags: exposure, setup, installer, uptime-kuma
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/uptime-kuma-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/setup-database-info']

## Gate
- dsl part=body values=['contains_all(body, "\\"needSetup\\":true", "runningSetup", "isEnabledEmbeddedMariaDB")', 'contains(content_type, "application/json")', 'status_code == 200'] cond=and

## Embedding
4/UCBjHr9fX3/gPlBgQVF/QMCfUS+RYA+g4C+Aff/+b7AQkV9eYB9PkG5QD/BwEC+PkeCvoN8/cuDAz38RPaEgkECPT7Ev8O/h4X6wj4CQwLEvL1AvjzAg4V+P0KAfn1Bfz3f+kK6w4C8PH9AwAF/wPrD+QS/woSBfcb++32EAr/+Pn7BQMHAg7wAe3/+/n0AhT8MPL43hjdBwv5EwD1AwLw8Cn81/QJCfn0Iv3zA/kKDQ/tDfH4F/nr4vEAAuzt+v4A8v4JDN4GHQD/5hT97v/59QAF/eoK+BQZEf3384cW7A7cAf/+FAoS+/vaBgn1AggJAPj0/AMOLh778QwJAuoSAgYPEf8ABPHnDv0BGQbp9wjuCQf15wr7BicHDvb36wDrBewKHwECGAny+gn29vQDCPwN7w8VBvAQ9fsl7ZoJLADv7xLvA+zvGfABAhUS+fb3DggzAvIK/R0KEfkRCwb5BAv69hD3GfABBuEO/fnl/fn+FA4SBfTy9wL0CvX3

## Metadata
- source: marked
- severity: high
