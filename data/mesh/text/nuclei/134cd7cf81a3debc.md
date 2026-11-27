# Slot: 134cd7cf81a3debc
## Domain
security/nuclei/medium

## Invariant
pyload - Log Injection

## Context
tags: cve, cve2024, pyload, authenticated, injection, vuln
cwe: CWE-74
provenance: nuclei-templates/http/cves/2024/CVE-2024-21645.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<td>1970-01-01 00:00:00</td><td class="loglevel">INJECTED</td><td class="logsource">{{str}}</td><td>THIS&nbsp;ENTRY&nbsp;HAS&nbsp;BEEN&nbsp;INJECTED&#39;</td>'] cond=or
- status part=body values=[200] cond=or

## Embedding
9vby3xDm+ATvCRflB/4GB+kA/wMKEAPr8A4W/wHGCfj39v8T9AcFEyMI6wcF+fgMBBQLCPkO/OUDBQYLAxzQGQAB8ezwDAn19hn/DwbrAwv1BfP2/v4MEiAC9ukS/OYKE/v7f/EF5/wWEPXb+gMMFyLdDvsPE+oKAu8ZBQQLER4RDe8B/Q75/QX0Efb2/wL5AhftDfD0+CHsD/UKDwgQAv7dAx7z1v8NCvXx9w3u6/0FDwcYAvTwFxL61hIIAvPl5Pf9A/75++omGvQO6wju9/v6/BAUA9v67gwaAOj/AYb4CfL66QQO/wkGG/jYBh0a6+8L7u8A+gkINw74+P0L/uEZ9vgdDe33+wPlD+X1+BD5CR34ExLn+wn0CAbv7vIC9gLhLvEKNPb3DQPzBg4O+/P7D/YR9AcV7ggC9e0Q/5LzGAoBABf65QAGEAUP/QsY1hXt7v4rFPrwBSsMEvXyDg0PCQj3+vvuBPf9/vcBAAYDD/z7CxYGDvbzBQbvCgzy

## Metadata
- source: marked
- severity: medium
