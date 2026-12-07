# Slot: ba481a1a7ce6cce3
## Domain
security/nuclei/high

## Invariant
Online Farm Management System 0.1.0 - Cross-Site Scripting

## Context
tags: onlinefarm, cms, xss, edb, vuln
cwe: CWE-79
provenance: nuclei-templates/http/vulnerabilities/other/onlinefarm-management-xss.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<em style="color: black;"><script>alert(document.domain)</script>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9e8DCSDz7PnyDAfz/wUNBfAZEAILDv7j/BL5+PbRCPQLBwoDBv4HBw4GAwT09gIL/vYQAPUJCP0YC/YHAQbRGgQK/gD4BAAK9RYBDgvx8wDoBO3x+QD1ExkR9/odBOwADP7wf/cM+/gJ++fpChAD8hjsDuT9+Q8L/g4U/xQF9xX3AwT//vv9CBABFPf+9v7s/Q8ICfLs+hj4AfoNCv77+vr8+yYP0P8PA/n7+wHi+ff//wEPDPj6FP0G6fP/9vv48wECEAIAEOsiFPsA9QUB7f4I8QIB++kBDRwOB/EE8Yv09gTl8APvCBghC/nbAvwO5fkK+fYB8AP8JQIH9v4FC9wB//0KBwHs+fvcB/8G+RD4AQkNHQcC5xH9BhUC7ewd+PvzF/kBGQn8DAbz8egPB/4PAwwV6w4ZBv7q4fIe+qsFBQv0+w/r9AYICgPz9hEC8AL7//8wEgcC+RIJB/8HFQEKDQL0BfzrBuwA+e4O+BT79wHnAgQNEO/3/Q0BBgjw

## Metadata
- source: marked
- severity: high
