# Slot: 6e2cdcb69dde754e
## Domain
security/nuclei/info

## Invariant
Gokapi - Detect

## Context
tags: tech, gokapi, file-sharing, detect
cwe: 
provenance: nuclei-templates/http/technologies/gokapi-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login']

## Gate
- word part=body values=['<title>Gokapi</title>', 'gokapi.min.'] cond=and
- status part=body values=[200] cond=or

## Embedding
5+77BSLwCgzm+w7pBw8C/QQA+vEIAwr19xoF4fnb/+v9AQsE/eMDEAUF+wr2CwgF7gAWCPED+/koHQ78+yHcD/0O7f4GBQgS8CMOABH95/3wE/kA5vfzFhH88AgZDuvtAREFf935Aw4Q+errDgIe+grrBe3+Bf8A+vkW7gAB/iAHF/P+6gECCxXnAwH8/gPw/BMDIwbzCSzv9gICFATzDPP1+ioJ3f0PAvTyFPvp6Ov0AgIHAPbwDgsH8PQFCPYCCf4R+f8EBP0e/+sD3vkK9ADyCfIIENQGABEKDfT16ob67Aju4Pv5/QYkEvLe/AcE+AAKAPPw7x0EMRIB/wUM8NsGCP8NAg3+BgjrGv3z+xUIDQv5B/3s7vL//hD/9fAW4/f0F/0cJPYBEBMF8AUBDf4E+gMh9gUV/BT3/PUR+pYPFhzwAA/d9QP8C/IE9wkUBfwBCP1IA/b1Av8HFPcJAvz/GPUG5Qb9BObnCt/1Cf8HDfju/gcNC/Tv+f4KBxb9

## Metadata
- source: marked
- severity: info
