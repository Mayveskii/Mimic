# Slot: adffab34af1f0088
## Domain
security/nuclei/high

## Invariant
eSMTP - Config Discovery

## Context
tags: esmtp, config, exposure, vuln
cwe: 
provenance: nuclei-templates/http/exposures/configs/esmtprc-config.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.esmtprc']

## Gate
- word part=header values=['text/plain'] cond=or
- word part=body values=['hostname', 'username', 'password'] cond=and
- status part=body values=[200] cond=or

## Embedding
4/3+BibnCQXn7wfsBAoUHfEBBu8mAAvq+RkQ9gfYAfbx+/gD8vnqB/737Qb7ChP8+QYdBPwSA/wd9gIC+CHGDwYL+vkDDwgZ+B0iCRP9AAMOIvbrFfEF/Bb86e8MAu3+EP4Cf+AR9gr48Oj6A/0GCQ3s/+kTBwcGBfMY9/8BCg8PAPj39goCBwv7AQT/Bv/t6RjrDPbs9RvnBf4EDf72BA728zMA1ekFCfDwEQL88vrtDAIEBOACDQHz6+kNA+3x7wD6/hAMAPUSEQoS2Pr16gn67QYFA+37/RkeFPXo6Yr8+g3v5fsBCPwKFfTX+v4X5QgGBfTo6goGKRfr8QP0Be4CAPofCQH+A/LiGPEJFh71Ahv1CBT84v3yARsY+vcT6Pr4Gtf3HP/3AAHn+gP5DAIOAfohBwcQ/v77BesbBpwIJgjoDCHY+/L6/voIBCQI+/b5+whBCO8MBB0GBg0K/e75EAL4BAP7D/XxCOAE+gT5ARUDBxkMDu0C/vkL/gn6

## Metadata
- source: marked
- severity: high
