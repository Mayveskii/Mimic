# Slot: fb3db4b394b9dcd4
## Domain
security/nuclei/medium

## Invariant
A5 Custom Login Page - Reflected XSS

## Context
tags: cve, cve2024, tepelstreel, custom-login-page, authenticated, wordpress, wp-plugin, wp, xss
cwe: CWE-79
provenance: nuclei-templates/http/cves/2024/CVE-2024-13226.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(header, "wordpress_logged_in")'] cond=or
- dsl part=body values=['status_code == 200', 'contains_all(body, "></script><script>alert(document.domain)</script><script>","custom-login-page")'] cond=and

## Embedding
8+8A+AcB6xX6ABEIAhMB9fv8+/0MARPn5vj89u7VA/H0+Q4C9QMKCf4C8QML8gUJAAMC/AUWAQQZ/fIE+ATPIAMQ8PD5/+fx/BAcGgvvAv/5Bf4BFA8M9xUE/doJ/PDpF/vuf/ELAfgNAfDy+/4SAhTh+uz7/wgBB/UWBAYWBQ/9IfYEBA0U8QP9DAH9B/ny8R30CAAD7ifp/fcMAgAAABT8CCMD0P0GA/L39fby+AoCCfkI9/njEAIJ/PsSCvXx3/kGBvvzF+khBfkN+Q79Bv705wAK+/YJ7Q4TDO/385Pp9wP25PoH8wggGf3nCQkR6wL/8fgE+hcBMgUB/P4JFt4YEfIOB/4OBf3aBv7+AgUKBP/tDhH38gHqAQL/9egL/AzyIff2Gwj3BxHy+Pz/CPMQBvQS+AEcC/7p8uoP+6EGAyX48Q/y6gD8BAgB+w8S8AEQ9fUuGgQM+xEHARLmFwAH9Qf2C+3xB/L5BekRAQkQEw34AxwQCPXu/v4LEQX5

## Metadata
- source: marked
- severity: medium
