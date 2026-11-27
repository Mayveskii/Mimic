# Slot: 0cbcc9a0efb5e395
## Domain
security/nuclei/info

## Invariant
Ghost Panel - Detect

## Context
tags: panel, ghost, login, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/ghost-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/ghost/#/signin']

## Gate
- word part=body values=['<title>Ghost Admin', 'content="Ghost"'] cond=or

## Embedding
5AoKBR7+D//57gn1+B8XCfIRAvgMAw32/w7t1/vZA/jx+xoG+/4E/A4HAfUI/xUGAAQeAvsM+QwT9QQX+h7PEw0A9On5DAH+9R8ZBhvwBwP7D/r49fX+EAT7+ATrCfLdCvkKcf8KAQEQBu//+gIMAgXrBuT/DPL78O8p7wIGBycECvb2AhcHFR/6DQb6AhDr4/LyDu3+BSbwAwD1C/sPCgz1ACsH3/0CAOvvDPny5Pf8DRQM8+jvIQ/07PQLAuX69gYC+Af26+gqCP0I2v8C5Q7t8AoMB9z1ABQXCPvw3IH/AAbo6PUD/wULHQTk9goJ3/z8Cvbw7v0QNQ4JA/ny+e0RFPMS9vfvAvDYDwcBAAv5HAMKD/b48/zwEgwX9uIS9uDxHPH/JBD3Cwj+//kOCewTDO8m9vwTBgMB7ugcApkWGx3r+xXx6eQIFfUF/SQQ8OwJ8vxDCADyAg0FAP35B/wEEfzv/ffkDPz+EeL8DvwL/wvvCBgX//YDB/cYHAnp

## Metadata
- source: marked
- severity: info
