# Slot: baea24456fbddb88
## Domain
security/nuclei/critical

## Invariant
openDCIM - Unauthenticated SQL Injection to Remote Code Execution

## Context
tags: cve, cve2026, sqli, rce, opendcim, unauth, vuln, vkev
cwe: CWE-89
provenance: nuclei-templates/http/cves/2026/CVE-2026-28516.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- status part=body values=[302] cond=or
- regex part=body values=['uid=\\d+\\([\\w-]+\\)\\s+gid=\\d+\\([\\w-]+\\)'] cond=or
- status part=body values=[200] cond=or
- status part=body values=[302] cond=or

## Embedding
7N3x/BbtEgjvARIOGwEMAPoJAf4O9QH17R3y3/6/AgAE5f//+u0F/vwG8AP37f4HDhz9/vcLEuEIEPkLDBrXGhEPCOID9f/88A4LBekK/QT1/Qb6+Rv4Ein7/vUV9+sMFgXvffPw0/ENBALpBgT5BxjrBQYTCuEACO75AQgEBxv6DAgK8AL/BRL8DOv1/P38+BHuFOPvBRjsDvMDEA7++vfY/UXt2wMQAQH98Pj4/wD7Bv4c6wP4FPrz6hEQ/tnz2hP8/A/xFuYoGfwV7P0C6gsH+xj0DdIB/BcVAfUaCIELAe/m4wb7/gARJOn2/wIB8vL9BAgB7Bj8OQAQ7/8QBcoH+vohDQvz9gbgIQHy+BQX+wcRIAz35P77Exz77ecO8grvL/DlLgMDBefjDQQR+gkBCfkQCA0X6QQH9Ogj/5L38/79/ijVz+/7C+0ICBAU6/z5BRo1FggD9RMMFO8EEAYLCggQAfjeFRAIAfcE8BP7DfoCCxEFFvH5/gz6EhPW

## Metadata
- source: marked
- severity: critical
