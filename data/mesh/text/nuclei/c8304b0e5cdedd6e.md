# Slot: c8304b0e5cdedd6e
## Domain
security/nuclei/critical

## Invariant
Lottie Player - Backdoor

## Context
tags: cdn, lottie-player, backdoor, malware, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/backdoor/lottie-backdoor.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['lottie-player@2.0.5', 'lottie-player@2.0.6', 'lottie-player@2.0.7'] cond=or

## Embedding
6ef7/CLyB/P+8RH3FP4QAfkK/O3+/hzxAwX99+3NC/QABwT7/gP5EggG+eQKCggCCgkECvYVC+oYERQaFg7WBQb/+Ov2Av8G8RsM//jz/RPw9gHy/gDzFgv8+wYVA/f9DQHqf/sA+AsbEvPjCxAPAgvw/uwTCv0J8fkT//8MExoSJOwH9gcACRToA+Hw8Ab5/f8AEQ/9+hTs7v0EGgrqCQHsAR4F3PgQAebu/PcA8/Xn/wwF8vvtEfEC/fwBCvT1/AEH8vDwAPcWBgAK6QUL1Qn29xD3/NcA7BoXD/IF14795+7r+/D4BhIdGvPw9AMG9vsU+uX+9gP4NhsL7gIZAeoBBgcTBeviCQDdCf4CAAQADRkEGBD3AAgQECD//eECAQnxGObuGf/7+w0EAQgEDQAF/gEA8wcmAfX++vcQG6L5GCbmEAvl6/IDBfD9+u4VAgwHBwI7DPcD5B4GDvgDFQj7CQr9/P35BeYEA/ka7hEK/fv0//4VCPf1/wHwHQTi

## Metadata
- source: marked
- severity: critical
