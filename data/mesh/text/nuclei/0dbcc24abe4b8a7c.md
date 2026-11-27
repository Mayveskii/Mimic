# Slot: 0dbcc24abe4b8a7c
## Domain
security/nuclei/high

## Invariant
Esafenet CDG mysql - File Read

## Context
tags: esafenet, lfi, mysql, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/esafenet/esafenet-mysql-fileread.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/CDGServer3/SQL/MYSQL/create_SmartSec_mysql.sql']

## Gate
- word part=body values=['varchar', 'create table'] cond=and
- word part=header values=['application/x-sql'] cond=or
- status part=body values=[200] cond=or

## Embedding
8OT07BvVBATs9Br/CgD7Ae4OAvwA+Br19R0E7+vMCPbn9gz8Aun/CAsE9AMF+AQACQr7HPUP/O4REv4YDiHPGfgJ9esF/PALCyMfBAb99hL2Dv/wCPn4GCP0/PkH+/75+/r2f/UJ9AYUEPT7Avn+/hDlDgYL+fAU/AwBAR8HDx0UGPUF7vXzBAf5BuXy7f/2BBHx/uzw+w8IAOgBFQju+f3u8S375vEPCu8GDff28AgACAwcBgD6JPH77Q8M8ff79vz98QUD/ew0DvYc7QPy5QjgCg72AuwA+BASAPIL7I3s6ufo9vII/AkPGOnu/ff+/PUI9Pbx6wn6ORQL7xULE/EC+uwfBwH89//aBPEH+QgA9BYHGyL85xf8BRASAPAa7ez5Cfr0EAEGDgj99wf1AA0U+/kV+wkcAgr69vIMC5sEHh3nBRTq8Pn7AfH38A4FDgoD/v49C/Qd9gwIFv8ADfT0CBYIAPHrEQT1+uQB8xP4BgID/fwUD+8L+goABBfq

## Metadata
- source: marked
- severity: high
