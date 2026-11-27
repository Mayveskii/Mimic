# Slot: 5cacaadaa311825c
## Domain
security/nuclei/info

## Invariant
Owncloud StatusPage detection

## Context
tags: tech, owncloud, status, discovery
cwe: 
provenance: nuclei-templates/http/technologies/nextcloud-owncloud-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/status.php']

## Gate
- word part=body values=['"versionstring":', '"installed":', '"edition":'] cond=and

## Embedding
5ev6/SnxAQb28BX2AxP8EgEGBPYJBwLz+g/26vfa9esF9hQAAPD/Bgfy+BQHAxIL+PwVCPIFAwMUEQr7DB7QD/8H6e/8BBEL8B8QAx3/+v/3Dfn38wEBDBUD9PcLCfH8/vcEf/YTAgwd+PDk/QIS/gzqANsIEwrw8Pso8P0LFiL6DfUP8QwBBAPmBP79B//m3BT9DO/x8x3u/QH/Gvf6DQb99Sv5zf0ZDPnoDQcC+P73FQoKAOz2GQP/APUSDezw+vwB8QQAB/UZGO/85P0R7wn79P4E+ur9+yMGD+/64Zby9vnp7PwOAxEeF+/M+PsT+Pz9EPP06BP+Mg8G9/j4+9kJCfsA+fr2BP3lEe0GBhAAB/7/GfT97QD1Ag8R9vIi2erwE/QMGg0CBQ8C6goJCOgYBfAW6wIPBgoHAekgBqIRGhXvBCbp7gb1GvL1+g8P+uwOA/g9DfQH/A7/CegAC/r9C+789/r6BOX0EfIN/wAGBAf2Aw4WCv35+P0KEQ3+

## Metadata
- source: marked
- severity: info
