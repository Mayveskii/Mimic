# Slot: 0dfcf541dcdda7da
## Domain
security/nuclei/low

## Invariant
WordPress Plugin Email Subscribers Listing

## Context
tags: wordpress, listing, plugin, edb, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/wp-email-subscribers-listing.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/email-subscribers']

## Gate
- word part=body values=['Index of', 'wp-content/plugins/email-subscribers'] cond=and
- status part=body values=[200] cond=or

## Embedding
AuT1+hfuDA33BP4JDP8IB/IN/PIcBhcF/Arw9fzLAPEPBxv04/PzCRH9+fQBBgj///4mAgAlIfkOAf0aBgzEE+sT9f3fAATy8hkBCAkD+wr6FPnuEf0LAiUP8fMa/ury/e3qf+kbD/AQ+vHsBxEM+gLVCOAGCgn5/PomCQUMBxwZI/cDA/b7BQv2Jff+//X49BbjCAP+6xz08QEmDQ4A9wX98yQC2QIQ9ej5C/n79f8FFwwW6vgSFgwC4QUJEeH06g0EBP0BJegMA/MD4QcG8Qjx+QUA/d737BMnEfT+8Iz0AgPT1QXu+R8aFf7TGf4V4gID9+4C8QoPJSb86goeEtIO/u4BAgjiDvPiAfMI/wcQEf8SIiT76fn1/g3y+/YN5AHqG+/xGQr++QLq4/IT7wYc8QQa9AAbJv7z3fIL+Zz6KwLxDA/M8vD9FfL0/Bf8+fsG6v9NHu/zARjx7vr6HfwFDAL2FvnsGNr5AfcJCA37FP0FFA0K++oBAwLvEgIB

## Metadata
- source: marked
- severity: low
