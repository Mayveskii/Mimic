# Slot: e741fb8fa8ad98fc
## Domain
security/nuclei/high

## Invariant
WordPress wpCentral <1.5.1 - Information Disclosure

## Context
tags: cve, cve2020, wordpress, wp-plugin, wpcentral, authenticated, wp, wpscan, vkev, vuln
cwe: CWE-200
provenance: nuclei-templates/http/cves/2020/CVE-2020-9043.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(header_4, 'text/html')", 'status_code_4 == 200', "contains(body_4, 'wpCentral Connection Key')", 'contains(body_4, "pagenow = \\\'dashboard\\\'")'] cond=and

## Embedding
/dcD+hH7AAfmBQ72BgzzBgsB+wEd+gL57gT3+PvS/+kIAxf8//v4If//6vwK8REKBgASAwkXCfcjC+gNCQK/FAAd8er09fYCCRUHCQL/DPT8IPzx/Pf+DRfr8dMV9+TwJezwf+sN7/oq+OrkAAsa/RPZ/vAIBg4QBPMiC/oKGRQZIAId/gMS+AUIHAD0E/vw5S/cGgP7/yTm+vQMGPz+BxkA7TwFxAYSC+n++Qrr9vv7FgwH9vzuFvYI7/wXG/Dp3QEPAPT/B9wbAfwT3wMG6wnx9QoD//kJ5iwaB+IG+IP7+Q7x4gjz8AkTIPTkAf0y7w0K/O3s7AgAOQkF9vgQ+78NBucM8AAGEAPZEO33EgYEDAkJGhr18vv49AYB9fkM/g/1P+zsMA/uDBT08/QDAPMSB/saAvoVDvbi6NwG74j4Ewr07RHU4erzEvMP/hkP8vME8f05Ce/y/R8NAOzyHAMFEwIDD/j1CPbz8+YQBhAKFAMP/gkUB+L8+/z8DBfv

## Metadata
- source: marked
- severity: high
