# Slot: 0507eb2d2fbf0dca
## Domain
security/nuclei/critical

## Invariant
WordPress VR Calendar <=2.3.2 - Remote Code Execution

## Context
tags: cve, cve2022, wordpress, wp, wp-plugin, rce, vr-calendar-sync, unauth, wpscan, vr_calendar_project, vkev, vuln
cwe: CWE-78, NVD-CWE-noinfo
provenance: nuclei-templates/http/cves/2022/CVE-2022-2314.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['phpinfo', 'PHP Version'] cond=and
- word part=body_1 values=['vrc-calendar'] cond=or
- status part=body values=[200] cond=or

## Embedding
/Oz97A0B+w70Dg8RDwkB6/gI/wIW/f0D6Q/z6v3U7fj9BBP3CP76Hfr+6fwP6AsD/AcN5fsFB/0QC+0IBfzDHvoR+PX29vQNFwgUBv///e/79/oBDAf8FRz88ugR7eEBHPn0f/EA5O0U+enm/Qj7BBri+AIJ/wQMAfQaBQ4NFhUVChsLBBEO9Qb6HezuEgH79R/tEwD59h/8BPULDwz2/f/3Ai3z1w8FB/L3/AXwFgr0FQQS5vv8Av/5AAAREPzb5AEfEPH3CewY9wIH8fj29gAA9gYE/OkO3ygDDewPCJn/Bfjv+QvmAQYdCvLsDf0W7foEAPIB4BEDIgwP6xIEBs0EBgUL9wL5ERDkEvYA8w0EDfMFEAv5+/HoAv/18u8aEhLqLPf3JQL3EPnzBhgF8fkPAAYGCfcO+f328+wZ/KH0FP/7AAHj5Of0BvIMDRMK7A329QIqFPvz9xgUCdz8FgIABAf/EP37GRH3/PYHAgkFBu4BBwgKBOD7EgH1BwH0

## Metadata
- source: marked
- severity: critical
