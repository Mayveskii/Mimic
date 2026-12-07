# Slot: e972f41fcbee1ebf
## Domain
security/nuclei/info

## Invariant
OurMGMT3 Admin Login Panel - Detect

## Context
tags: panel, ourmgmt3, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/ourmgmt3-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/admin/login']

## Gate
- word part=body values=['OurMGMT3 Debug client'] cond=or
- status part=body values=[200] cond=or

## Embedding
6wf+AyP9EgL19A7rAgscCucU8u0GCAQFCR339QPQBvTx6RYC7gIH+xL8+/j4AxoAAAEjDg4d/hQJ+vES+RzJEw0DAOX1Cfj89hcDERbvDfoACAHzAen6E/rq+/X8AeTsEgXtf/0X8wMMBvgC//sQBQzvCfYFBv3+/O8j6gENCCcOD/gHAhgGDhb4/Qf3AgTk3wHwAPj7Ei3tCPcDDvX6Cw7t/ScO1gD5Bu75Fuz97u74BgUP+OvzGQL/+f4S/d4E7AL/7gjz6/MjEvga6Af97Qvw/A4DBub9/xMOB/0Q2In/AwHy6QEB+/cJIwDc7AAN9PcDBAHy+ggTMg8F/QD7A/ELCOkX8/T3C/bZB/EVAxHxGAX+Ce8H5QPqCA4I9PUG6+H2H/EJFgkDDQT18fwE+vAXAvkn7wQVDAAN8t8U/ZcdCBzx+w/t9e0JA/kE/iMX+vb/+f9GBAMEAwkM+Qj2EPkLEvPl+PznFu7wD+D9CAAH/f/qCA0eCPX7A/QNEgnv

## Metadata
- source: marked
- severity: info
