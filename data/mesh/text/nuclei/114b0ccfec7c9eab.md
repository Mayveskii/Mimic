# Slot: 114b0ccfec7c9eab
## Domain
security/nuclei/info

## Invariant
Cowboys4angels User Name Information - Detect

## Context
tags: osint, osint-porn, cowboys4angels, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/cowboys4angels.yaml

## Actions
- mimic:http_request method=GET paths=['https://cowboys4angels.com/cowboy/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=[' | Cowboys 4 Angels |'] cond=or

## Embedding
8vbv/if6CQIF5gftEQMTCP0E8/4KBgryAhPy+/TgAvn8+Ab57PQKFhH7+gj0Gv0OCxEWBvcdGP0ODPYI9xvLDu0G9On7BRAI3g3rCRH9BAnpCQfc6vEIEA4N6f0QA/fxCxH1f/D+/Pka/Or4+/cTAgL5BO8Y/wnn+A4gCwL/GR0DGPkF9gUAGCDvBvEF+QDz9hcGAfQAGxXX/tz8HvT5F/jxDRQMyO0pC+X5AfsB9gPzEf0H+PH19PwP7fMhBvLy9fgF/RMAA+4YDQQR8wAJ8Qv08wDp9e/7/RAMBP/z9oMF+gXr4v/+DRwTFt7SChcL5gL5Av/r9fn8KSIG9gD58+8IEAAFHPjz8xHkDfv69BgJDQ8MEfj27P0HBhHz/fQT9uL+COv7HAT6Agrv7QfqA/8eAPwP8Pof+wr5++4WApn+GA///CfdA/MTFvn9/x0H8PYPA/c5AgIBAAgLCfH/9AIAH/jyAP31AOH7Ge0FDPr5DP/yCg8cAwz78u8DEQrq

## Metadata
- source: marked
- severity: info
