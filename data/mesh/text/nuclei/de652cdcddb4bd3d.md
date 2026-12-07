# Slot: de652cdcddb4bd3d
## Domain
security/nuclei/medium

## Invariant
Structurizr on-premises - Cross Site Scripting

## Context
tags: cve, cve2023, xss, structurizr, oos, authenticated, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2023/CVE-2023-5556.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_3 values=['<a href="/dashboard">', 'Sign out'] cond=and
- word part=body_5 values=['");alert(document.domain);//', 'Structurizr'] cond=and
- status part=body values=[200] cond=or

## Embedding
7/MA/Qjy7wr5/gX+Dhj98+cRDQ0T/Qjt6g748wHD/+fyAgL69wwCDwcP+wjv8/sNAgYM/gAL+/gSCf7//QHMHhkPB+7tCfIO/RsQCv7x/vXzBgL89AYCDhIK8O0g//UAHgX7f+8L+vMb/fT5/A4KAgzfAe70DAIDAwAMBg0KBBv7FfsGCAf7EfwDDwTy+wjuBBfrEPntBB/l7+QD8AMC8P7r/Sj9xwYXCff8/f7n+v/8/wEX9QLqFA8B8AcKDvP34wUFFPUG+v8yGgD/3PsF+fsL/wMNCe3yBA0ODPIF84z5+wLs9frwBPkcIAfn8QYO1fAF6e32ABb+KP4J9xYBFtQDEgsZDBP0+A3rE/z++REEAwoOIP8D5vr49wv4+e0JB/rvKf74FPoT9wPs/PYUC/0HBgoO/gkWAvzm8wEa8ZT2/QIA9R/o7AYLAP4CAycoAAUD+flJCAv78goF/fX3Cv/6BQb/Evjs9/YBEu/89xLvAv/Y9wcQ/u3u+wUHFhLp

## Metadata
- source: marked
- severity: medium
