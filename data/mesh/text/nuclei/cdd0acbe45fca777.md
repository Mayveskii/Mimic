# Slot: cdd0acbe45fca777
## Domain
security/nuclei/high

## Invariant
WordPress WP Courses Plugin Information Disclosure

## Context
tags: cve, cve2020, wordpress, wp-plugin, exposure, edb, wpcoursesplugin, vkev, vuln
cwe: CWE-306
provenance: nuclei-templates/http/cves/2020/CVE-2020-26876.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-json/wp/v2/lesson/1']

## Gate
- word part=header values=['application/json'] cond=or
- regex part=body values=['rest_post_invalid_id', '"(guid|title|content|excerpt)":{"rendered":'] cond=or
- status part=body values=[200, 404] cond=or

## Embedding
/N7/+Rb6/wXtBwH5/w//Dv7++PkeABjx6wMF+v7TA+0F/RYC9fX0DgT/9vYQAg3yAfYU8wcPCfAkBeoQ/AO6FwAb8PEB+/T8Cg0PCQv5Buj/Fw7qEvYDBR/78toW9u73G+fyf+AG6v0Z9eX8A/4S+RHo/vgUAAkOCe8gDfYEERAPGwULAAUK+P8GFv77DvXv5SzcHgjr9SHj+/ASFwIACwP98TkF0QQHDub/AP/0+/z7FwQR8fL+EgYI7v8WHeXm4woKDP0AEOYQ+P8N4wb85Qfu8AQG/PYC6CIWCe79/Yb7AQzu5wby9gcSGv3aBgYp4vYI9PT66xQGMwj98wkU/M8RAe0D9v8BDfncCvX/B/4GDQsQFBzz5v/p+gT4APAJ/A3rPPDnLg32A//o/PkOAfYLDfoTA/4dEvfr6OIN7ZH9FRDu9xbX7u31DfgKDRUP9f0H8gQ8EffsAyYQ+vECGwcGD/oGDvD8DPT18vES/BAJHwcM/woMDeD4BAX6ABn9

## Metadata
- source: marked
- severity: high
