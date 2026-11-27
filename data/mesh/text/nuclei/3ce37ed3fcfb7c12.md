# Slot: 3ce37ed3fcfb7c12
## Domain
security/nuclei/medium

## Invariant
WordPress All Export <1.3.6 - Cross-Site Scripting

## Context
tags: wp-plugin, xss, wp, wordpress, authenticated, wpscan, vuln
cwe: CWE-80
provenance: nuclei-templates/http/vulnerabilities/wordpress/wp-all-export-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['manage&a\\"><script>alert(1)</script>">', 'Manage Exports'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
8uz98Qz38P7pDQsF/wsDBfQS8PQWBgbt8wT+/ALR+Ofz+h8Q+AYLGAcL+wQF8AgN/hIU//kZBfgeDvEU/QvKHQgU8//0/e75AR4WDQX1AAIBAPH3BfQKCRMG7tkb/uT0FwDwf/YDDPEM++Pr/QwC9Anb9tj0BAcOCv8aFQYVBQkDDvwCDBH8+QQJEfv1BfLqACHqDAH/+hv0/PQWCf7s+AQGACsO2RML9Pb29fzm8/b+CggOAPLzGAP78AMEGQTu6PIJHvMGEeYlEvwH7A0K8f4G7QkIAu0E8RoJENv274z7+Qv07wL1BiUpDvjyBvQH8AgM/e786/z7KhUS8fwND9gSEvUCBxX5AwDjF/Xz9xAFFP4GEAgM7Pvz+Qj+9/UG7w32JvbsIwP4ABDq8/AQCQAXAQkZ8gcbC+3i5+sS9aT0IhLk9RPj6gnvGfcGBg0FBQgK7/o6G/f/AA8NBO3/DPv0CAvuCf7uBvD58eAGBAH/Bw728AoIBOT1B//7ARX0

## Metadata
- source: marked
- severity: medium
