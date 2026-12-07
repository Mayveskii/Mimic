# Slot: efecc60f818ee2dd
## Domain
security/nuclei/info

## Invariant
DUFS - Detect

## Context
tags: tech, dufs, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/dufs-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(to_lower(body), "__dufs_v", "allow_upload")'] cond=and

## Embedding
4/j6BDHsAgj36wrs/QwJBvYJCO8MEQPu9hf98f/aC/H++BQAAOT0BP/59QXyEfwJ+AYVBPMM/QMbDQv9BhXMCQIM9fj7EAUW9CYPARfs+vn6B/768wT3GA8C7f4SE+znEv4If+YFAQ4LB93eBAML+AXwBOUCEf/99AAh6vQDASQLHPf/6gT+Ehfs+wv6/fvy8gv6Fe71BCTd+vsSGvX8Efj5/C4M1PMRC+f5EwXz5/H0DwkGDesAGAEE7/gJB+34AvwI8AEP9AIWDPcS6QAA6gf0AQEIAND5BxIH/ffv5or87gLt8QYF+wYJDO7N+AYK6fwH/vrs9xAINAoD/AoB/O0GDvEJAvX1B/ruFfb7AAwKCgL8Dfz66PYE+BsU7/we6O/zEd8PIw74FAjw8f/7FvkY9/Mf/QET/wj9+vYb+poHMA3p+B7i/Pf5DfUC9iIX+/gBBQBACf/9/hUHF/8J+Pj2HvYB+goHDOLyBN4LAv4HDwz4ABQKCOj4+/0NBB76

## Metadata
- source: marked
- severity: info
