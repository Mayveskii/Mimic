# Slot: c858e8ceaebb7ff7
## Domain
security/nuclei/info

## Invariant
Countly - Detect

## Context
tags: countly, analytics, engagement, tech, detect
cwe: 
provenance: nuclei-templates/http/technologies/countly-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Countly</title>', 'window.countlyGlobal = window.countlyGlobal || {}', 'stylesheets/pre-login/main.css'] cond=and
- status part=body values=[200] cond=or

## Embedding
8O4G/RToDgn+5Qv7+w0GD/AI+eQN+woF/BL18v7UC/QSAg4K/OcIEAcA9gPyDxUQ7g0V/vkPDPwSCQz6/RbZB/sA9vHzEhT/5x0RABL3BAAFA/v/9frxEhMB/AkHCO70D/TycecD/g0U/9/mDvYd/ArlDvMUEA3x/vot7QQRDSwDEP0B1AX6DR7hBwz3EQXh8xYBFPLr+iHk8PYaF/v9B/L0+ScLywIJCvAACvv9+u32CQwKAfL/GPoAC+kNE/L1+wEC/wr+/fsT+/kMAAwH9QP0BwACCdH8BhkE/vPx8YHs/hXu2v38ACEUH/DZAgjv6Pn4Dfvv8AsGMAT8+P4G7+4EBfMH/P/l/PjgDgf4AQADAQP9FAT94f79AQQCAfIP9fj3+uULGgbuCQv39wAEGPMPAeYZ9AgY/xQDAO0U/57/EBL2/iDm9/b9DPb89gsU+wkOEf5DBfkE/wUBC+0DCf3zGvUA7wL7EOUAGP4M+gYKBwTtCQ8FDvb9//UCChP4

## Metadata
- source: marked
- severity: info
