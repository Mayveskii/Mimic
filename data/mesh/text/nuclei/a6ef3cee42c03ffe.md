# Slot: a6ef3cee42c03ffe
## Domain
security/nuclei/high

## Invariant
Ampache Music Installer

## Context
tags: misconfig, ampache, install, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/ampache-music-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/install.php']

## Gate
- word part=body values=['Ampache :: For the Love of Music - Installation', 'Choose Installation Language'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9+YA+h3s7/3y6g/sEfkYJ/0TAugWFxPq9AkL8fnc/ecH+AcE7ffuDAgA3e8FE/39FvoU/fAR+wkqEwUJ9xrZHAYBCeH6C/kE+BcbDRAAAAkGCuHu//L5/AP37fMT/fIHC/Tpeff9AxIJ9uYCDPgF+AffEP8FBQj3+uUZCPwABA3/Af0E/Pz0BAEFDf4C9fz3+wjzGfIA6BDjCwgFCwAGAwbt/x4D5u4N//3rCQDyAfYHC/8BBQP2FAP/7ef5D+X59wMXAgX28+0bEwEI3xbw2hT49QMCAuf59CQlBuX07IEX7QLt9AANAxILDgDfAwX98gcIBO/m8BP9Nh3+/AL/BOgLBgga/vbwC/TkGwTxDBDqCRr6GBj77gX8CSIKFOH4BPzsDO/8F/b7Dwv08QH97/cA8vYnBQwd7v4C8QAbA6QAIArs7g/j+fr7D/HzGxAaCg/69QU9Dd738wwJAPUHEgQBAQP/DQH4FO4NBdoS9w0CGv0BGg4TBOcFAwoAD/D/

## Metadata
- source: marked
- severity: high
