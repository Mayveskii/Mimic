# Slot: c3dee2e9fff5ca06
## Domain
security/nuclei/info

## Invariant
MyStrom Panel - Detect

## Context
tags: panel, mystrom, iot, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/mystrom-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/index.html#en']

## Gate
- word part=body values=['<title>myStrom</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
6v4EAyf0Bhbs8QztAxAQF/0U+vMRBPvtCyb76f7VBfX7BRT88+gEBA/4Agv1/hoG+QkaAQIWBAkL+wUKABrKHwQQ+ur6+xYJ+xwTARnuBwT+Dvf09vr6Ehnz6+/6AO3vCfgBf/cV9g4N+PX48/cF/QnwCd4BDgXz6vYu8PkOERoKCPH9BBYGHRzwDPv3Dgzm9gzwEfn3CTDtAQH5EfcBGQkSADL9ygYJEu/vFvYA6/PlFA8D+fD5FQP59fQO6ucG8xQI7Qb28eMpB/8l4vT54BHwAfsJEej1/x4TAPn4yIn89xvf5fzy+QMPHvrK7PcJ7Qv0BQPp8gUCRhP6AAP5BvULB+4L7fD39fbdEvsBBg/4ChANCwEJ5gPv+goX8PYf8On2D+8GGBbyDQzy+ggEDPIcCfwf7wIU/gUR5PEW9o4mGxfn9A7j9uv8C/n6BCMf/uoCBgVNGPf+AgwFBPTwBfz+Efjz8/j3CObvE+v8AAIE/fvsAxAMAv/u/P4M/P33

## Metadata
- source: marked
- severity: info
