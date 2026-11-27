# Slot: b1aaa9bbf3bedf2f
## Domain
security/nuclei/medium

## Invariant
GiveWP <= 2.9.7 - Cross-Site Scripting

## Context
tags: cve, cve2021, wordpress, wp, wp-plugin, give, authenticated, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2021/CVE-2021-24213.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302', "contains(header, 'wordpress_logged_in')"] cond=and
- dsl part=body values=['status_code == 200', 'contains(content_type, "text/html")', 'contains_all(body, "><script>alert(document.domain)</script>", "give-donors")'] cond=and

## Embedding
7ugA8w4D+xH3ABQCBwoF/vgA9QURBwPo6gYA8f/UBvb7+hMFAfn8HBQI+gYC9gYD+fwQ9gMSDvkcDPQJ/AXGFgMW8/jt+vv8ChgOEQHjBfH7CwHzCf8FECH88eQcAeX7Gvbgf+UL9ekbA+vqBw34AA/e8uz5AAv7DPcN/P8IEBYQDgMC/Qj/8QIAGvQFBPHq9RjkFAb6ASXs9esPB/8KBQj17ST22gcJ/Pr79gDt/vv4HBMR8QHpFA4R/voSHPjr5vcRCPkEDfYZC/0G3wgG8Q4F8P8NAeYE7B0VEOL6+ZDyBgDs+Qny8hUbF/TtAwMe7v7+//QM6v4DMREH8AAMBMsOA/EJBAH7/gbkDPv+9xEJBgr7GxQC+QT5+Q369fUF9Q7qKPXvIQAIBA7x9vQFBv0KBQUU/P4TBfrl7en9/J7/CBbqAw7d5P34DwQGDwsD9vwFAAUzEAH2Bw8YA+b0Gf4HAQj7B/3yCPf6+u8TAwoGCA0J+AIIBuX1Av36CxXu

## Metadata
- source: marked
- severity: medium
