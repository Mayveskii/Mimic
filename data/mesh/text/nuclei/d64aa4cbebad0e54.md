# Slot: d64aa4cbebad0e54
## Domain
security/nuclei/medium

## Invariant
WordPress ProfileGrid <5.1.1 - Cross-Site Scripting

## Context
tags: cve, cve2022, wp-plugin, wordpress, wpscan, wp, xss, profilegrid, authenticated, metagauss, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2022/CVE-2022-3578.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(header_2, "text/html")', 'status_code_2 == 200', 'contains(body_2, "Extension Options")', 'contains(body_2, "<script>alert(document.domain)</script>&tab")'] cond=and

## Embedding
9ewL7gwA9P/zBAv6DBX0+v8OAfsN9wvp7gMD8frLCPP4/xYG/Qb+FBUF8AkG6wUA9Q8H8hEXCwsT+ewF9QTJGgAd+fb/A/T+AwsHE/35CQj9CwH6CAISBSEF/tcV7d/7Fvrvf+z99vQc/+Tq/gQA8Q7d/+D0AAYK/fsg/xQWCBj+GwoB/gsK+wMPGQT1EgH2/TTkFPrzBSbfAuUJFgQF/wj68zQLzwES+/z49wXx+Pz1FAMM/f/uCP8BBPYKFvzn6fsHDPLzBdYXD/0D9hP/9QgB7Q0D++wC8SQQFuII/IfwAgPj7gb/+RcYEPLp+gca2gT4Cvnz7RQCKhAK+gkMD9EVBvH8+Qj5CRHlDPQH/An/GfP6ERP66f3s8v7vBe0HAwvwLPb8HQL6BArl/PoHAQMSAgoJ/AIS/Ozq69wT8J74DRf48Abf7vbqHAAF+RH+9xIH9vQ6EAv5CwgQCu/5KAoJERf8DvfzE/4C9eQNBAMBCBL08gUMCOb2/vf5/wT2

## Metadata
- source: marked
- severity: medium
