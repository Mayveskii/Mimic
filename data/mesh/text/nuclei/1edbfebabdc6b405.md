# Slot: 1edbfebabdc6b405
## Domain
security/nuclei/info

## Invariant
Datadog Browser RUM - Detect

## Context
tags: tech, detect, rum, datadog, discovery
cwe: 
provenance: nuclei-templates/http/technologies/datadog-rum-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['DD_RUM.init', 'DD_RUM.onReady'] cond=and

## Embedding
7fUECDHh/QH26Azt+hEJFvkH/vkJBPzw+xEH5PvQA+f+BQcFCer+Dvr/6xL6AwYQ+gQO/+4NDAEdDwQECxjJEAkF7/XwFwYK4CYSCRj0Awj1Bfnz/PbxEwUJ9PYUD/PwFQYRf/QAAfIhDe7wAwcW/gzuBOjwDwED9/0k8QoKDCUEFvP59QAIBifzEQXs8gjn6AwKAuf1Bh/q/PkGEAT/BQHm9yIPyPUYDPfqGgH86eP5Cw8NAu4CFv0I5fUSDP7z8fgB/hcI+f0ZBPwA3gYF4frtCgUH/8oDBQ8KDPvv7YL07wDq7v7zAg4WFu7R9AgW4P0LAP317g3+QBwB+/7/898LEwAMBvPxCgPUGPfx/gQBCgX9D/D/+fYI/BMK+v4Z8OryHPQFIwX9CwDy7QwPEescBfYaAu4m9Qj09+YLDpgLHBny9xrV/O/6DvX++BINBvEK//tEFfr+7wQUEfb+G/f1I/gQ/vb8D+Hi/+cO9QMHDv/qBw0hEvLt8/sPBCT3

## Metadata
- source: marked
- severity: info
