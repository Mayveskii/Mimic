# Slot: b7c450c5bfdbce88
## Domain
security/nuclei/info

## Invariant
Tiny RSS Panel - Detect

## Context
tags: panel, tiny-rss, login, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/tiny-rss-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['status_code==200', 'contains_any(body, "Tiny Tiny RSS", "ttrss_login", "ttrss_utility")'] cond=and

## Embedding
6gsB/iQF+AIB6/8AEh8VAf8M9/wSBwX0/RH26e/TCfH79xj6+vMG+xIAAgTu+RIB+QIOChQQAw0P/wIOAxvEGgUK+v3wCgoE5BoHAxD5CQ/zEPX1/uv4+x3x7vn9/ejZDwHxfwkV/vAUA/f1A+j7AP3eCOQCFQQL3fQd7gkUDCIIFPcCCBYGDiX7B/j5/xDe0gH8BvLvAjXr/fz1DPAA+Q38CB3+yQ8IA/HpGfb29vQGCg4XAOb/IPkL7/0L+OHv7voA/xDu5fgXCfMa6+wK7RcB9hAA9uQCCR8Q/AXz4oj3DAXq4QcEBQUWIPzc8Af84g7+EPr47xcELh79+/n/C+gIDvoe6PPtAPXTCAMH7BsJDwQNFAX+9/z9CQ0L+ukL8tz2Gvb9IAH7/gH+/v8KBvskCeYe8/wUAwsL8Pgb9pEfGBTz9hLn8/wbEQUCCSQHBO7xB/tQDgP1/gMB+fr2AfL9DerfAPzvCu4BDNj//f4TCvvwCh4ZAwz9+eUEFAfy

## Metadata
- source: marked
- severity: info
