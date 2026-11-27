# Slot: 1a1deebd0d11d0bd
## Domain
security/nuclei/critical

## Invariant
Weaver E-Cology BeanShell - Remote Command Execution

## Context
tags: beanshell, rce, weaver, vuln
cwe: CWE-95
provenance: nuclei-templates/http/vulnerabilities/weaver/weaver-ecology-bshservlet-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- regex part=body values=['BeanShell Test Servlet', '(?i)<pre>(\n.*){{randstr}}'] cond=and
- status part=body values=[200] cond=or

## Embedding
/O4M9xrtARP0BBT9CfoMA/cd8/gPCPnv9yH54uvHC/f4CgUO8fXw/wsP3BXz9gkL9fkM8+r5/wUmDvkC8f7KHxUBCewPBPsA9w8KBPf6DQLsBPf++gTwDyIU+fEZ7+35Bg/7f/sG+ggZ8+rxAhIB/QHnCugECfYI/gQGABr3ERkLBgz6Awv7/R/+AvLw+/7fCBvzCe0BBRr5BP0WFBoM7vXpCCv/5AEgAQL0/AXm9AkBCwgH7vwGF/P/6PsDBO75AxIM/wTr9wIkDPYG7Pri/wX4+wYU/ssF9RQeDeMI9In5/fry+gf1+fMWE9/V+xEK4u8NA+0E9gYGLA0V7AQBGPD9/v8LE/PzCgriGfQEBBP7/xQKBwD9+RH4ARj29O4d9xD7FtwOHPrvBP/w//7/DPkV9wUN/fEa+wL28PkSCZ8PDvr5+xDb4QIFEvwADCAP6wL1+gFEHPb5/wACDQUPBPEL+RP3EADxAALrAPgH+QT4+/Tt9w8UDPjh/QMDCRH+

## Metadata
- source: marked
- severity: critical
