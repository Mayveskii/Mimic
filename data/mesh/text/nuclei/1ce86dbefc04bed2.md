# Slot: 1ce86dbefc04bed2
## Domain
security/nuclei/info

## Invariant
Adobe Connect Central Version

## Context
tags: adobe, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/adobe/adobe-connect-version.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/version.txt']

## Gate
- word part=body values=['package='] cond=or
- word part=header values=['text/plain'] cond=or
- status part=body values=[200] cond=or

## Embedding
69buBxXz5RjyAgj5HQsDEPwUAQ8TDRb05hAF4AbI+v0BEBkD/fID/BUB6ugMBP8QDPkc/fUU+B0fBfMHBCHJFgntA/bw9/YP/RMWGAoD/gz4GvPz+PEOAQX/9usE+uoGCvTxf/L+CwoK9/X/EAQF8gvrC+/7CwgTCwYPAP/x/RYBBvcRAgAEFAsCGQUCDPEL+RLyHPcLABPtBP7tIwoEARXs5iQQ4Pn69vnrCA7vCPgCBQgX/wPvHAj6Av38A+n4+w0J+f35/OocFfT13Azr6g//8REO8eYJ9CEVFP4P8Yv/4u/y+v8A8xkUGu3tBfIE+PwQA+3o+AMOKwMF7PgR+uUGC/8GBwrv/APmF+TzBfb8BhDwEgkH9AEM/w0K/usZ/gXgFewBEAf++iED7f4B8vYa6vELAvUe7PP0+vwd9579Hwjg/xTr9+0CB+L4FxgL9Qb78wo2/+UA5wwl/OwLCwIL/fz09wP7G/D6+e4GEgTxAfYBDQwQ/+ny+BLnDv7u

## Metadata
- source: marked
- severity: info
