# Slot: 8da92df15e4f6ccf
## Domain
security/nuclei/medium

## Invariant
FlatPress 1.2.1 - Stored Cross-Site Scripting

## Context
tags: cve2021, cve, flatpress, xss, authenticated, oss, intrusive, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2021/CVE-2021-41432.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(body_4, '<p><script>alert(document.cookie)</script></p>')", "contains(body_4, 'FlatPress')", "contains(header_4, 'text/html')", 'status_code_4 == 200'] cond=and

## Embedding
6vD99xEB8AT29RL8FPwIAvQOAQQQBwXh5Qf96PfPBe0B9BQDCvwICRYD7Av29f0B/wgcAP0F/PkeC+4K/wTGFgEJ++4ABPD59hgHDwH0//H//vX4/wIRAR3/8OAyAO0EGhb+f/gP//Ic7/r1B/39+RbdC+3vCAIHCP8O9AUSCxT7EwD//BEJE/8MD+35BQTv+yL1Dfji/x3u9+b/CgP7+gb7/C8CxAcVBfkE6APn8/QADP4FAPrrFA/+9//4DPjm7/gTGQUEB+8nHQv68AIB+wD49hcQ7+347hUX/uf784f2/QTt+Qf0+AQbE+vu/Psc6fQAAfn06f8ENvsO9f8HB8gH/wEDDAf9+AHhDfns8QULBfYEGBUC7vkF9gv5+fQVAxLnH/H6JvsHAw/mD/kTGAUQBwUW/QMc8vvc8ewR+KAAAxP49wrc6wz2E/78ABMY7Rf1AP8yIAL3+Q0DCPDzH/8BBAkCGwHy//IB9t8QBRzrCAj89RoSE+z8AQP8ECHv

## Metadata
- source: marked
- severity: medium
