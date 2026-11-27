# Slot: e597f49ca1cbcfab
## Domain
security/nuclei/low

## Invariant
Mysql History - File Disclosure

## Context
tags: misconfig, disclosure, config, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/mysql-history.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.mysql_history']

## Gate
- word part=body values=['_HiStOrY_V2_', 'show databases;'] cond=or
- word part=header values=['application/octet-stream', 'text/plain', 'filename=".mysql_'] cond=or
- word part=response values=['<?xml', '<env', 'application/javascript', 'application/json', 'application/xml', 'html>', 'text/html', 'image/'] cond=or
- status part=body values=[200] cond=or

## Embedding
+u8C+CDx9e/25gX+BQT/EesWB/UC+hD/7hTy6/LXDuDsBBn08fH5Cg/9+f78CBH/DQcCFuoSDwkmGfIKCRvIFO8L+Pb9+uD9+CEOBBcM7gIIGfnlBOv+Dxnw/OQX+f4E/f33f/YK9AIRBuf/Dfb7AxjsEPgCCwECCvwWCv73BxQX/+wP+fkAAwT/IPDp+fEA7BTyBQAC+wzw8/nyDAT3/gLl+DD91fEOG/n+AgP0AQUMCAALDvf1Hvb66wYLEez67fQM9RQJ/eMVAPoU6Az05Rbr/gjx+AACAA0aB/3r8ojx7fzl8fcF9xcCG/Dk9e4SBPgJ/+r55RH3OBX35hj/9OEXA+YR/QT08wPkCP8G+w0VBw8QJhr37v39EAgW+voV+OzyDPDuH/vvGRT27AP8Dv8bAgQfBg8bAPz19v4Y55UFFx7x9xTrAPML/fX8AxADDgMUAgU0FOwQ+RAJGvf/CBL8/QoB+gboEOn9D+cP8BXsBP/3GAMQEekH9f8EDAHj

## Metadata
- source: marked
- severity: low
