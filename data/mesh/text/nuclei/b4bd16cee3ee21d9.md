# Slot: b4bd16cee3ee21d9
## Domain
security/nuclei/info

## Invariant
Jeg Elementor Kit Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/jeg-elementor-kit.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/jeg-elementor-kit/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
7gwE8hT0Chfq9w/7AgINAfcF/+oKDQvoART09QbS9uEIAgkP8/X2/QT17wjxGA3/+gMX9xoIAwAWFggL7g/UCf7+5fMBEgsP/g0BABHmEfL/A/nsBvIABwz+9vMKBvD6CwDyf+0MDQUP6eT3CfkM9hHi7uIJDA0C/P4T7wEJ+RMGF/P19fwJDRMBBfrzCPvo5hXiBQvo8xn09gAXEfb6C/jyAykH0vQAA+36Jfn38vDpGxEHDAMFEgAK8/EGFQP7AAoW7/8H/+8SBAIR5wgP3wvx9QMQBfwF+BsFFfb124f6AQnv9wLzDAYHD/jo8AoM6//9+Qnl9g74MhYD+woN+/MJ/PECCAP2A/rnF/nxBQ8CDQIEAgnx8wD38xEEAP8P6gP9GOQGEhMFDw394xQE+hAZ+vYS9vwQCwH/9f0T+6j+Hxnk/A7mAPfvBgsJCRYF9vsG/fpBAfMCEvsH/vwQDQP3F/sF+f8AEtnrANbkCvEHBQv3/QIaCgL6/vwOChn6

## Metadata
- source: marked
- severity: info
