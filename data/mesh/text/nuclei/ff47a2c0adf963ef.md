# Slot: ff47a2c0adf963ef
## Domain
security/nuclei/medium

## Invariant
SQLite History - Exposure

## Context
tags: exposure, sqlite, history, database, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/sqlite-history-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.sqlite_history']

## Gate
- dsl part=body values=['contains_any(to_lower(body), "select", "insert", "create table", "update", "delete from", ".tables", ".schema",".databases")', 'status_code == 200'] cond=and
- regex part=body values=['(?i)(select|insert|update|delete|create|alter|drop|\\.quit|\\.schema|\\.tables).*[\\r\\n]+(select|insert|update|delete|create|alter|drop|\\.quit|\\.schema|\\.tables)'] cond=or
- word part=body values=['<html', '<!DOCTYPE', '<head', '<body', '{"', '"error"', '"message"'] cond=or

## Embedding
9PkJDBrsBPjz8AH8Dwv8FvoJAvUG/xry8QoB9wHXA+r6/gD+8fLyCAgM6gnoAhn1AAIUBesN/vsdEQAV/R3SD/UD/+f8BfAA8SATAAoC8vIOGwLq/fL9BxX49fgf/vwKD/4Ef+0c/xgD+fL1+gQQ+xDxEfcS/wgGEPcVB/8JCBIG9wL48QQF/wnzEvH+7Qf54xH9EfDw/A34EvD3Egr++gDh7C8L4PcMBPsOCwL5APz9CQUIDuf2GP7x6AgPE/ft+gH+/goA/OcRBu0K7RXy5wj39wcFCPr2/RUdCfrv74oG8wjo7vn3AAoEE/PdAPcL9fYCBOz26Bb5Mgjv6RP4AvQF+PIT7vT6+vnpFwUCAhUFAhMBHQn75AgCFgsO+/AEAvvqEOvyLfnqCgv2AP/8AQAPCv8sBwwm9vLy6Pwd7KEFFg/p7xTzDO0FCf/4ABcFBfkBAvoxEPcF/RQHE/cJAAvrAwkG9P7wC/EBEuQR9gLyC/r2FQgDCPAHBgH/C/3t

## Metadata
- source: marked
- severity: medium
