# Slot: cdbd2b6f9b3a655f
## Domain
security/nuclei/info

## Invariant
SSL Insecure Content Fixer Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/ssl-insecure-content-fixer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/ssl-insecure-content-fixer/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
8O3/6Rbn9/Xw/Q4GAAgEBBAJ6/sXEQj/9/7w5fjN89n3ESUI8uoNEQH56AoCBiQO9vgA//wkB/smGAESARDJFQIZ6u/6BAUV+BYYEAbq/gYO+AME7en7ASL38O4LBu/r+vbrfwYVAfQQ+e7+/AMT+wrz6eUICQ8Q8fsjBvQJFQ4CGOkA/w7/CAcEAe8C/f/u4Br0Dvvu6xjy8gIRG/jr/wnr6CsOzAQC9f71Ewrv6gL8GwkI+Oz/Gf77+/cTEOPr8PMQ9gMUAuobC/X/5AIH0w/1+wIF/PkHECMGF/YD4Ynk7w/x8fv4ARYZIPff+/sV8wr+9wHq5Br3MxwK7v8SBNILDfYOCAwDDfrkEfbz9AQHEQMGIwf/7+0D/v79CvkU6/f8FeoIHwQAEhb75ggCFQAg8PIT+QMjGAQCAO0U9ZkFGwnt+hve+fH2FfT9AAIA+PUJ8ghIDv4ACBH9CucB7Ar4Gfn4DQ36DN7hAeX+FgoDEgMDBgQU/gb3+PYABhf9

## Metadata
- source: marked
- severity: info
