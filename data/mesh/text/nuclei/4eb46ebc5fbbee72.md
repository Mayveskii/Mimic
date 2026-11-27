# Slot: 4eb46ebc5fbbee72
## Domain
security/nuclei/medium

## Invariant
SearchWP Live Ajax Search < 1.6.2 - Unauthenticated Arbitrary Post Title Disclosure

## Context
tags: cve, cve2022, wp, wp-plugin, wordpress, wpscan, searchwp-live-ajax-search, searchwp, vuln
cwe: CWE-639
provenance: nuclei-templates/http/cves/2022/CVE-2022-2535.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 == 200 && status_code_2 == 200', 'contains(content_type_1, "text/html") && contains(content_type_2, "text/html")', 'contains(body_1, "searchwp-live-search-result") && contains(body_2, "searchwp-live-search-result")', 'len(body_1) != len(body_2)'] cond=and

## Embedding
7+7/+w73AAX5AhIM9AkG/fIW+QMfCQjw6AQC+PzE9+cO+hUD+wQJDPz59v35+gkHAfwKCg8UE/wWC+8A/PvXHgge+eryAwMM+xUUFPv0BPz/Cfvp+uz8CRr98eEF+uQCBBD0f+wP9eAK+e/2BfwUBg/mAe0LBf0FBPccBQwFEBYFFwYA8wT8/AgFFPHt/v309SfsFgEE8xjo++cCBgf+9wP//TjzzwQMB/L4+fLz9gEBGAMD8fL4E/T/AgIPGvTr5fUKDAvxHe8p+/wG8BgH7wfv6f73+u/t7BkZEvL6EJnz7gb17P/5BRAJEPD9BQUa6AwHAfoE4QsDMw/56AIJA9QN/vkJ8wT+9gLdBPoBCAgVCQ4TDwj5+ObrBgkF+PgVAgvzLe7iHRAH+wn19AoNCwwbAPAH8/ASA/j15NsZAJ35Gg7uDAnZ5A/nDf8BCBj8BwT8+v9EBfj+/BgO++j0Ef3/DgsS9vf4BQP//vYSCPQDB/cHAgUNE+IL+wQRChDy

## Metadata
- source: marked
- severity: medium
