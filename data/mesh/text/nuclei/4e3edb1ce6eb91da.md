# Slot: 4e3edb1ce6eb91da
## Domain
security/nuclei/critical

## Invariant
The Plus Addons for Elementor Page Builder < 4.1.7 - Authentication Bypass

## Context
tags: cve, cve2021, wordpress, wp-theme, wpscan, elementor, plus-addons, passive, vkev, vuln
cwe: CWE-287
provenance: nuclei-templates/http/cves/2021/CVE-2021-24175.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/the-plus-addons-for-elementor-page-builder/readme.txt']

## Gate
- dsl part=body values=['status_code == 200', "contains(body, 'The Plus Addons for Elementor')", "compare_versions(version, '< 4.1.7')"] cond=and

## Embedding
6u33BPn47hnyBBz1DfgW9fkI+QAL/A3p4wzu9AfF+Oj///v88A3+D/YJ6wX88iACD/4g9RYaCPUJ+/MMAwXKGwMJ3ej4C/gAAQ8PEgL0Ee/6+P34FfURFRYB6dkYBub6Ggbgf+YO8e8U+PftBfMQAgjkCPL//wgJ//AJEQEBDBH8Fv4B/woFCvgHE/jxEvvoARL1FQLx/SLzAOsOCf/9CxMH8iv+zPMP6vX++PnuCQPmDP4I8PzkB//6AAwNBPf85vsRA/XuCd0g/AcF5wMBARHt4wUKBAD46h8LEvED75Hq/g3p5Qvt9AERD/juCgoV5gkP9wD97Qn7Mg0A7gMoAewRB/P7FgT5B/zeEu3/CwgIBwUPFAT08Qn48//rCgIJDhHwJvb8Jhb+Cwr4+//9+f4JA/kM7wID/OgD8/L8+Kf3GAz0/wni6ff5Fv37ERsIAhAC8/tFEfYBGAEGCeL6IxD8EQcDDPHtB+sJBusBFAQHE/n4AAcYAvUEFgkMGRj+

## Metadata
- source: marked
- severity: critical
