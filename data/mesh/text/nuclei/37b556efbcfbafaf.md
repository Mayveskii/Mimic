# Slot: 37b556efbcfbafaf
## Domain
security/nuclei/low

## Invariant
Database Credentials File Exposure

## Context
tags: exposure, database, config, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/database-credentials.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/database_credentials.inc']

## Gate
- word part=body values=['DATABASE_USER', 'DB_USER', 'USERNAME', 'USER'] cond=or
- word part=body values=['DATABASE_PASS', 'DB_PASS', 'PASSWORD', 'PASS'] cond=or
- status part=body values=[200, 401, 403] cond=or
- word part=body values=['Access denied', 'Unauthorized'] cond=or
- word part=header values=['Content-Type: text/plain', 'Content-Type: application/json'] cond=or

## Embedding
6O70/ijyAfft8P/7FwMREwUGCvMGABrm7gX5+fzZA+X79Qn38u3/BgIA3wz88wD7Cfgl++YU+OYkBfQL8BvPEvgN+d4AA+4E7R0jABD3+gMGG/zz/wf/BQD/6fQTAfv2Egb0f+8O8AUI//PsDQ8N9wfnCPEDDPf+EAMcAv/5CxkNDvgF9f0AAP/3DQIE9/bt8x7hFfHsAiXrFO78CPv4+Qrt9i4L2PUEB//4/f/+/PAHCvwO/vLzGPr/5gYLGOz65fD/9RYC/uMSEvcU7hP47gUA/gL+BOIMAxIkB/bu9YgQ6wvt7/b7+AAYFfbm+v8F+QAHD+739A4DNgbv7Q/6DdcV9Oce9/T9Av7cGvj/Bwj0AhUFGBPx7gP+GxwT/PcH8PTyHun0Kwb6ChTx9/v3B/8QBfwrBwog/vjt7PMc+ZQEExDu+Bnt/vUPDv74/SEFD/8I7gg7Cf4F/RgaDgIMBgPvB/4ABvX2BvUBAdsVAhnpEAX+DxMKEvf6AAkEAQ7s

## Metadata
- source: marked
- severity: low
