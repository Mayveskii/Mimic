# Slot: e8efdb2decc5124a
## Domain
security/nuclei/critical

## Invariant
TOTOLink - Unauthenticated Command Injection

## Context
tags: cve, cve2022, totolink, router, unauth, rce, iot, intrusive, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2022/CVE-2022-25082.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['.sh', '.cgi'] cond=and
- word part=header_2 values=['application/octet-stream'] cond=or
- status part=body values=[200] cond=or

## Embedding
5OT7/QjkGBDsFB36EAQS+/IRCgUW/Q/2AyEJ6QDKB+jv8AAN+QgHARIQ9QH17QoCCQT7//0FBOoG/hgG8CLRDA4T8fTrBQwJ9QsNEv0E9v39+wX9+v0DCw8F7PEj/eHzEvnnf9YA5ecZAvvd+Q4DBAfx/wUFEv75//sS/wT+CxT6IfUJ+xALCQ3vCPL3/APvAxr6DQD6+SDuB/X5Chf4Bffq7ST80QAg9QLy6gz79wz6Bfwf7ez2CQoC4gQBB+8C9PkKDPz+E+kpBPcQ1fLs5wYA6/gLEd75/wgbEPUQB478/Qzy3/b6/P0XEfHl6RIZ8gIX7wXx8/cLLgXt6AEUCuD6+wIJHBDk+f3hIQz4/wUE+xEAEg4F//b8DRH379gTAwvsL/r7KwoRAAXpBt7/9RH6CvMN7wUZ9AgAAegg7J7oExH0+Rrq0/n7Ev0LBhQd7f70CvZHEu4D8R4JD+L6HfcX+gz+Af3uCgn6FvYJ8RIC9ur5DhkbFfXuEAr9Dxn6

## Metadata
- source: marked
- severity: critical
