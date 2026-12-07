# Slot: a0f4acec2c81c01f
## Domain
security/nuclei/info

## Invariant
ReDoc API Docs - Detect

## Context
tags: api, openapi, redoc, exposure, discovery
cwe: 
provenance: nuclei-templates/http/exposures/apis/redoc-api-docs.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/redoc', '{{BaseURL}}/docs', '{{BaseURL}}/api/docs', '{{BaseURL}}/openapi']

## Gate
- dsl part=body values=['status_code == 200', 'contains(content_type, "text/html")', 'contains_any(body, "__REDOC_EXPORT", "redoc.standalone.js")'] cond=and

## Embedding
3vX7Dy3hFAfl5gn1Bwn9+PkR/PgTCgLy8Sf88P/Y9t4L+w8T7fbvBQz8/vv6GQIT+AgZ7/MXCPYaEQMJChvSGgMN8foAAgQA7hsU+w7vFAcCF+/zAe0AEB8B9vEIBvYADv72f+3/8QgH8fbv/wAK8gTu+OgQDvz7/+0d8fYKJRX0E/H75REFGBju6wgBCwT28xPzIO7uDivkBO78HPgUEvjo9zb30QgTAQX/Fxv3+/37BiD8+u7zBBH+8fYLC/Pm+gQA9wH5+foKC/0T7/AG8xPy8gz+D9/5BwkKE/bv9YwA8wbW3wcEBRQPFfLkCQIK5w4KAfvm/RYGNBH6+QXm+uYEHfUTBff7GvfeHuztBB38+xb4HOr17wrtAwsC+/sL7vXqF9b/Lv7uBQLv7w0UAgIOFfMe8AoM8wkF+uoZAJMKHhbqAx/d9vUDHfUC6i4cBO328AxC9/r8BRH/DgUG+fz0GhP16Af/BvPxAuX5+fkG++PtECQL/frt/xf+9xL8

## Metadata
- source: marked
- severity: info
