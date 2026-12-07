# Slot: 0cceb824f3a08ffd
## Domain
security/nuclei/medium

## Invariant
Custom Field Manager WordPress - Cross-Site Scripting

## Context
tags: cve, cve2024, f1logic, custom-field-manager, authenticated, wordpress, wp, wp-plugin, xss
cwe: CWE-79
provenance: nuclei-templates/http/cves/2024/CVE-2024-12873.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(header, "wordpress_logged_in")'] cond=or
- dsl part=body values=['status_code == 200', 'contains(content_type, "text/html")', 'contains_all(body, "</script><script>alert(document.domain)</script><script>","custom-field-manager")'] cond=and

## Embedding
8OwH8A/v/g30ABb9BhYF5/QfBv8HF/nv1A/z8PHOB/b5ACL78wcDDQj4AwYI7g4K8f0a/fgZBgQkBO/8+hHFIvQg+eL9CvP9BQgWDwDz//v2Cv3zAAkLDCMB/doa7u78Ev3qfe379/kRC93wCQgDAxzS/Ofx+REUBP0UCgoOEg4AIf/1+QodBgAHGQnvBALw+C3jFfr58yLi9+sTDwX0/xACCzf/zA4W9P304/Tn7vH+HxL7CAr8Ev/39P0DEQD97AQSDfj7FdgXDwQJ7gMK7wIC6v8J6+YO6yQPC/AT9YHx8A3c7Qr+/CAeB/LmAgQW6fYAAPX8+gz1LAgB9BQEGdUN/O/7+wgEBwPhAvP27gYAAfP4Dhn55Qbj+xTs9+0L9xPiKfP4EwIHCgDz/fcDFgsMF/sE+PYeAufu1PcQ7p8DDw73AAXp7QPwB/oFDBD/AwID9fRAGQkCCwsPCAPyLvgV/xMMCf3jC/Ly8ewDGAQDBgH16woVDvP+FAT8BhH0

## Metadata
- source: marked
- severity: medium
