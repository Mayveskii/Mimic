# Slot: fd690cc88cdbcd17
## Domain
security/nuclei/high

## Invariant
AWS S3 keys Leak

## Context
tags: aws, s3, wordpress, disclosure, exposure, vuln
cwe: 
provenance: nuclei-templates/http/exposures/configs/wpconfig-aws-keys.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-config.php-backup', '{{BaseURL}}/%c0']

## Gate
- word part=body values=['access-key-id', 'secret-access-key', 'DB_NAME', 'DB_PASSWORD'] cond=and

## Embedding
B9zwAx7qAOz1/Qj0E/EXCfD79fwXCQb84wYI8fTP8OD7AwoF+O/1BgID9vb2AxANBPgWB/cMDP0pFPgD/RrKDgQa++EG9/8DCSIWGv39CAEADPvz/+QKFAz64eERBegJD/TYf+sV+/oZ+vDuB/0P9Afx/vsAE/wTCf0c+vMQCQ8HCO0O9Qv9+/v3Je31Be/t+SntEQP+/yb9/voBEQz3BwHw+Cj+zwX/AvT+Ev/07vQDBBIV7/z9Ffv18xABGvwD7vsMCgj6BewjEvUB5Qr94gP/9Rjy9fYE+RAS/PPs6pH//PLm+vn7BRMPGQfj/e0D7gMV9uv33BX+NBAF3gD/Bt0SDvUIAPv9FfvnGOn5DwYGFhz8ExkG9vf0DA4JDfwH9vP6DevlJgf8Cwz16AEAEAEPC/8r/RAX/Pjz3OYi7aT6DQ/28QzV6vfoHuYIDRwEAgYX7wQ9HfAO9SMIDgQL+hUC/QX1+gL8Evnu/s8O/R75C/f8AxsaDef6A/f19Aj/

## Metadata
- source: marked
- severity: high
