# Slot: 7cc0dd8af7380abb
## Domain
security/nuclei/medium

## Invariant
WP Finance Plugin <= 1.3.6 - Cross-Site Scripting

## Context
tags: cve, cve2024, wp-finance, wp, wordpress, wp-plugin, xss, authenticated
cwe: CWE-79
provenance: nuclei-templates/http/cves/2024/CVE-2024-13097.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(header, "wordpress_logged_in")'] cond=or
- dsl part=body values=['contains_all(body, "></script><script>alert(document.domain)</script><script>", "WP Finance")', 'contains(content_type, "text/html")', 'status_code == 200'] cond=and

## Embedding
8uD7+hDz+gX7Ag0ABwz+8/b5+AoMBA7j8AYF6/fQDuz8+h8O+/wGEgsA9ggD+AkK9gMP8wUNBPwcD+8G+wXEFQca/PP1+vzy/wwLEQfpAAMIDgf0CQAIERb++OEc+uz8Ev/vf/YK+vMR/934Dfz6BBfb9fXp+hIQBgEUCPsNBhAKGwEF/xAG+PUOHfL3AO7y6STlFALu+iXl9+YRFgUJAQD66zkAyA4P/wL69/3s+v/1GhEK9wDoEQQH+/8KEvnk4QMDFvgMCuYdCfoK6g/++QUE+AsS/uoL8SYSBOXzBono+wTq7w389xUNFPffBAYV4vUC9fbu+BAJMfoDAwYLCNgeAfsH7wP/A/rpA/n58gULCQX6GR/38v/m7wnw//UC7RfoI/fzIgv4/A3r9/sRDgUTDwAE//0eA/Lm4e8T96H2BxXu+gfd3gT7FAUGC/8L/AwMAv85EgT4AxgaDez+GvP+AwcHCvDuEPP17fQWBwAGChP9+QgNCOkKAP3yAhb0

## Metadata
- source: marked
- severity: medium
