# Slot: dfa90d9b8f2bdb72
## Domain
security/nuclei/high

## Invariant
Yeswiki < 4.5.2 - Unauthenticated Path Traversal

## Context
tags: cve, cve2025, yeswiki, lfi, vuln
cwe: CWE-22
provenance: nuclei-templates/http/cves/2025/CVE-2025-31131.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=header values=['YesWiki-main'] cond=or
- regex part=body values=['root:.*:0:0:'] cond=or

## Embedding
6dr4/R7p9Qb1ARHwCfUQBQEUDQIUAxf5ABcE9v3H/fXyCA8J8/0CAw4O/PgB7Qf8C/MB/PYKBAgZDP0MEwXREA8IAe37BPX77hQcBQH+//r9AfYDAAj4EQgC/ughBPUNCen4f+4D7QERC/jrEv8M/SDiA/YJB/ASBvUa/vsI/wgHGP4H+AH7Bfn1B/T1/v778hPsDQf0/wvn+fL7BgjwAgXj/Tb33w8YAP/48P37AQf0E/wP/fnzDA0H7/8LDvH98PX+BQEIC+8dCfsJ2vn34xH9/fkCB/b/+wQTAev665j79Avv5AL/+AUXEPH0/wsU8voT9wDv8AAMNgH+8wsRBtQJ/QMKEAT19vjrCvTy+hMDBhYCEf76+/8GAP4D9QIW/gH0K/bzHQP7+RLz//oDCAz5AvUK9/gSBwPp/ecd/6zwEAjyACTu6hT5Ef/z/xAWAgv3BwQ49wIC7BT/A+r4GQQI/gkD/+/4CwP8AOYUAAL9AwfyCg4UEPHs8f//Fw/r

## Metadata
- source: marked
- severity: high
