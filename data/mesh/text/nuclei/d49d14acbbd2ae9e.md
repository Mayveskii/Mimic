# Slot: d49d14acbbd2ae9e
## Domain
security/nuclei/medium

## Invariant
Landing Page Builder < 1.4.9.6 - Cross-Site Scripting

## Context
tags: cve2021, cve, xss, wordpress, authenticated, wpscan, wp-plugin, wp, page-builder-add, pluginops, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2021/CVE-2021-25067.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(content_type_2, "text/html")', 'contains(body_2, "test\\\\\\" style=animation-name:rotation onanimationstart=alert(document.domain)")', 'contains(body_2, "Enter Page Title")'] cond=and

## Embedding
7/AEAgUE5g78BRP5ChMA+P8FAAkMDBDn6wP88vzP9vYD+RYJ/AELDPgO9Q0M8gv9Af8O7/8GC/4TAfIN/QbCGfMS7fPx/O78BBQdD//6DvL+AvX2B/8NDSIA+dcSANv3HPDzf/IM/ugM/ezt/fz9BArd+Oz0BgwEAPcUBP0OEhYFD/8F/QgD/v4KDP70DQTr8xrvEvf4+B/5AusPCwL8BAsG8CcIz/8T8/r99vj1+f//Fg8E/ffoEgv5+gYMCfDh6fUTE/j0EukiBPoB5hMO/gj86AcN9fYB4yEHEuoO/o/vARPt6Qj4/A0aDvfx/vMW5f4G/vH+5gkCJwwJ8A8QBNoQEvoEBAcABv7cCPj9CAsM/v0EEAvw7gbz+gru+f4M/wzlJP35HQsH/gvt9/kE+fgJBfwKAfAOCO/z4+4N7Kb7CxL0/g3o8ATuFPcPBRIO+wP6/fo5Hvv+BhYOCOf7JwgCEQj5B/r1CfoBAOMXCQ37B//+9QwSE+T7Dv8DDhf0

## Metadata
- source: marked
- severity: medium
