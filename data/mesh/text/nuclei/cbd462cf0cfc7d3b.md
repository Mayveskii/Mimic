# Slot: cbd462cf0cfc7d3b
## Domain
security/nuclei/high

## Invariant
VSCode SFTP File Exposure

## Context
tags: exposure, vscode, sftp, ssh, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/vscode-sftp.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/sftp.json', '{{BaseURL}}/.config/sftp.json', '{{BaseURL}}/.vscode/sftp.json']

## Gate
- word part=body values=['"name":', '"host":', '"protocol":'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
7+nu9kDp/v7k9//9EwoLJPIKAfYPDyHr6QX/+vvY/PD69PH7/vAAFPsM4wf2AxX6/P8fAPIe8tojBfUA7ybNAQgI+voBCuwK9ikl8QgC/xT6FPj96gj+Fx/16ucQA+v2E/YBf+gE4gAQ+/L3CA//7vneCeoHCOYADP4h9PgJHCAADwADBvEHHv7pAPANBP3t9xPzCff4GinmCfwMCAH3+fXe+DwM2fcCC+r7/B33+vAJDQsO+ub4D//56gb3FuLr4vMJDgH9/eAXHPoK4Pf+7fsF4QIO/uUS7xUdHPPo8IEE9vXx8u32AQ0xFf3FC/QY6AEX8evx+yX/PBAN8QIDFNkV/wUYDP76AfjcIt337gH5DQv9GAX/6/kEEx0MAfkP+fP6FvMBKQf0+QjtBhIEBQQMBvge/hMq+fQH9ewX+JADIAvl9yPm9v3/JwMD7g0NEhHv4fpN9/r/9yMD/AQI/fzsEwP9Ag30APjyB+EHAQjjEg38FCEBBevtDhQGBg38

## Metadata
- source: marked
- severity: high
