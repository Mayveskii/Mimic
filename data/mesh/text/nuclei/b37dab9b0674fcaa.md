# Slot: b37dab9b0674fcaa
## Domain
security/nuclei/info

## Invariant
Winstone Servlet Engine

## Context
tags: tech, winstone, discovery
cwe: 
provenance: nuclei-templates/http/technologies/winstone-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=header values=['(?i)Server:\\s*Winstone Servlet Engine\\s*v?[0-9.]+', '(?i)Winstone/[0-9.]+'] cond=or
- regex part=header values=['(?i)X-Powered-By:\\s*Servlet/[0-9.]+\\s*\\(Winstone/[0-9.]+\\)'] cond=or

## Embedding
4v8B9SXuCQz49w3vBw4TCQQMBPAPDQr0+Bb+8wPdAeTzChUU/fADFQAH+QMCDQwO9vMOBfQABAkcDQD5+wzNEwkI7vn9ABP95B0HEgv2Afn2+Pz88f79Dh//+PQFAfQCB/gLf/QO9/gY/9ztBgAXAhTz7uzvDf397gYv8/gKFSD4AwAM9wsLBQ3tCAju+P3p4wr+FO/6ASHg9fcWFQ7+AAj6/SkFy/sSFgDeHgHx+PIEFRsM9/L+EfQI/vQBDvHzAgQSCwL2/PQfCvwT6P0D4wv7CQMEDNcEAhgQBuX23pX66P3p7e75/wciF/LU8v4J+e8Q//Tu/RgEMw34+BACANj3Bv8WBPr69gTuD/XzAAoGAQgGAwL78/f4/xAG8wIM6vTsHOMDGwr58Ab57Q4FBfUdAPoT8PkTBRD5/u4LBqcOFxbr7hjc+QQAAPgEDBoR+gAI/gJGGQgB9Pv6Du76CPn/EPbzAP/0D+zuDu7+Avn8DQrq/BMODPby+/wDDBTx

## Metadata
- source: marked
- severity: info
