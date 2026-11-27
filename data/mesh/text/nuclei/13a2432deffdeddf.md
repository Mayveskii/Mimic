# Slot: 13a2432deffdeddf
## Domain
security/nuclei/info

## Invariant
ReverbNation User Name Information - Detect

## Context
tags: osint, osint-social, reverbnation, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/reverbnation.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.reverbnation.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['ReverbNation', 'Other music, lyrics, and videos'] cond=and

## Embedding
5fP3+CcAGAnx8/7qDQcREfcEB+4FCgXz/R729/XVBgQLAxX79v/7Fxr9BggEIA8I9BYhAfMhHQMSGggM+xbKF/QE+vLyCBkA/QsJCAn7CP/wDgbg9+QCIBIJ8PMeDPn7Cxf4f/QF6AIb5urtCgYB9Q7oEPMXFPzp8QUk/gIMExMDIAkU5QoAEBPk9foW/gn75BL6EOv3Bxze+OUHIfT5Dgf4+SgIyv4ZFvXyAQb1+v3/AhAH9u78+/EM3eoVB+3v+fwA9wj++PMaCgUD+/8O6xzp+Ab5BO32/AUTCfz94YTwAQvo2wP5BQYLHdjmFBMS6wkF6gX49vkFNRIGCwIE99wKFPoEAff7AgXj+Pn/6RX5DgoMGv355vX7/xIJ9uoA+9bxC+kHLAj3DP0A6fT39+wZ+wYM9/sUBAgC+OkV+IT9Bxj8AhXl9O4L/vgJ8x0c8vMI+/xHBv/+9xoGAubvA/UPJALv/wnq9uP7Dd4IBwYE+gnmCQ0P8gr99wEGEPzr

## Metadata
- source: marked
- severity: info
