# Slot: 71bcb8fa9cbd63f4
## Domain
security/nuclei/medium

## Invariant
SQLiteManager - Text Display

## Context
tags: misconfig, sqlite, edb, sqli, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/exposed-sqlite-manager.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/sqlite/', '{{BaseURL}}/sqlitemanager/']

## Gate
- word part=body values=['<title>SQLiteManager</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
8/8CCAnTBAfzAPnyEAALAPsTCvYaGfrz8Bz/7f/XCeIQBBT83vf67fz+7hIDAQr+/wETDe8LDAEeDAYkBhbTH/n7+/cDAP/r+ioHCvkC9AkGDv/5CfX0ER75A/gO/u7+BPHde/gUCAr+/Pb0Ag4O5w3jEAMKAQIUDvr7Dg4IAhL0+AIF6QsB/A75HfXy5P776BT4Ber97wcBC/L6GBP89QPy5CIF3vsN7/H6C+zxA+8EAwMQGwP7FQTo5/QOAukG/P4J7hf6AOoxGfAO8/zu4Q3w/RUMDe3v/x4tBPsO54EM9fzJ9//xBAsBE/nUBe/+/fkCAefv6grvOAz77hkOBOsS+eoPAe/4/vblG/sG9QwJ9hcGFAwJ5wUC/AwM+OsI+QPrEO/5BvXyCggA/fcC8ycdAfIj/Awn9/v68gkg6KMUDf7q9Qjw+Or39ezvDR4M/gQEBvU4CgIWBhAbGgUEGhcPCRT49hP1Id76EOr5BQny9/btCwoODez5/gf9C/z0

## Metadata
- source: marked
- severity: medium
