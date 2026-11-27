# Slot: ad0db9b8874ba5ea
## Domain
security/nuclei/low

## Invariant
Publicly accessible access-log file

## Context
tags: logs, exposure, vuln
cwe: CWE-219, CWE-552
provenance: nuclei-templates/http/exposures/logs/access-log-file.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/access.log', '{{BaseURL}}/log/access.log', '{{BaseURL}}/logs/access.log', '{{BaseURL}}/application/logs/access.log']

## Gate
- word part=body values=['"GET /'] cond=or
- word part=header values=['text/plain'] cond=or
- status part=body values=[200] cond=or

## Embedding
6fHx/Sj+Avzz7gT2CQQOCvADAwEI+Bbn8wXxAP/RBfH68gcH8/4ABRkL7wD18/3+//0WAvYR/e0b/v0R/hrOCwEAAO79C/0K9RwaAwvwAAP7Ff3r/w0FEhIF7OgN/+75GRAHf+0S/PwRBfHsDAMX7gP2DOsZB/IDBvkU8voJFBQNAPgABfz59g/oBwgI8Azr+RnqCu/pDC3zAvv7BvwKCwfl/yL95wIWBfQIBwfu7gAPAfsI697uE/kF4wQPG/j55/v3BgUC8+wgGvYP4wv78v3u9PUIBtT79w4TFPji64wBCAHt5/D6AAUfEe3g//wO9gIUBOn/BBAKLP346/YAEN4GCekxBvgACfrbFPcA9A/iExX5DgXt+BQAFw8ABPMH8fTvDez0HAP8ART3+wUEAwEECPcmAv8UAvIA+9gf/J37EA74Bg71+usMHP77+hIMAQn0+/c2CgH39hQKCQT/DwQOBgr6+PL1Ev79BOcA/hXzEQn0HxkFEub6/QkJBgUF

## Metadata
- source: marked
- severity: low
