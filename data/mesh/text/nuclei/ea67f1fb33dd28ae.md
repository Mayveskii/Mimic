# Slot: ea67f1fb33dd28ae
## Domain
security/nuclei/high

## Invariant
Zabbix Installation Exposure

## Context
tags: misconfig, zabbix, install, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/zabbix-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/setup.php']

## Gate
- word part=body values=['<title>Installation</title>', 'zabbix'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
6wgB+CDv+wfx9w3tEgEUEPAUB/EIAh0B9g/7ABLX/fn3+Q4N7vbt/BYL5AEEBwIFA/woCwAN6gUlCf0L+SLVBg4C+ur+EgH89ycZAhj///79Cer0APIIDA379vMT/PIMEerze/X/BSEQ9+sCEfkU7hbwGewOCggLAu8b/vkF+BkA+ff5BgMBCQv8FPIFAPvj9BHpH/vs5RTlEvcDDQH0DQbz8yoP3vj9//X2Evj++uf3AxEKDfr+DAT86PMFB+D19Q8DAPr19+IdEAAA5A734gb68xAODN8A/BIbBPTw34EL9ATi9P/9CxQQCf3T/fv/+PwB+unp9QgELCD99gj7COkDBgISAwP/+fnkFv/8Igz4/x74Ghr97wsEBxsHFd/4AvvjCvPxKP/3BQrx/ATr9vgMAPwQ7gcdB/wH7vsc6J75Iwfo+B7r/vfwCfLzDRYOCgL78gA0/O4I7yAIDPoJAQr0/fr4/fb3G/AV/tUGBwnw/AL7Dg0JDuL2Cf76Eff5

## Metadata
- source: marked
- severity: high
