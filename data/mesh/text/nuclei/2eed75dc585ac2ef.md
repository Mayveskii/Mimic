# Slot: 2eed75dc585ac2ef
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - Google APIs

## Context
tags: xss, csp-bypass, google-apis, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/google-apis-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'googleapis.com'] cond=and

## Embedding
+Oz/6hMF+A3yEgUMDgEF+gEK9xUYBxDs6gkK6vrO+9/2+Qz9+/P+GBgA7vT08wIO+/QJFP4LBfAgE/gS/gjMDv8e9/P2+gEM7yAYGwro/wD98/AAEfcCGRwT/OEnAuLwA/7wf/gUBQIO9evsBwkZDQX7+ukHCP0H/wAUEAoF+yH6CQX6Bfz8BxACCu8ECfXzCxXxHeny9xj6AAIQ/gP4+gLr9jAP2QkD9/DsBffm9vn6CvkC8uXmDff4/vf++Nz37O4E/Pj4+u0oB/nt7vII9AT69Qj4Cff+CxQJ//AH5pbu8AT18/Lq9BglJOPqBfAMAAIYBPf23gn2MCIC+fUFCeASFv8PG/rvDO/qE+79Dv0I/g71IAMR8BT+CAAD/e8A8QfxDPf/KhDpARj59ff6CwUQ+wgT+gYQ9fsH9vIa/6X+CwXz8xbm6hP+Hf4G+AwIFAAK+wdAFAD8AigNC/bxEBEHDRr4BwDz+PoC/d0L/RL6Bfbv9goL/uEB+Pf9CRXt

## Metadata
- source: marked
- severity: medium
