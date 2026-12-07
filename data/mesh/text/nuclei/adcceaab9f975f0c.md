# Slot: adcceaab9f975f0c
## Domain
security/nuclei/info

## Invariant
User Stack API Test

## Context
tags: token-spray, userstack
cwe: 
provenance: nuclei-templates/http/token-spray/api-userstack.yaml

## Actions
- mimic:http_request method=GET paths=['http://api.userstack.com/api/detect?access_key={{token}}&ua=Mozilla/5.0%20(Macintosh;%20Intel%20Mac%20OS%20X%2010_14_0)%20AppleWebKit/537.36%20(KHTML,%20like%20Gecko)%20Chrome/71.0.3578.98%20Safari/537.36']

## Gate
- word part=body values=['"ua":', '"name":', '"brand":'] cond=and

## Embedding
6gX3AhX/FQ/16fbrCQEVD/AC+O4HCfbo7xsC+gTaF/ju8BP1/en//hH/8AYRGP4M8RAe8voRC/ISHAAK8QjMFQkM8AMJAPoPACEPEQkBCw/1CgUAA/n5ChIDD/0LBPACDfvkf/H6+PICCvbiB/sNChjuAdUNCvTtCQMH9QcMERr7CgcJ8vr2/P/1BxUMA/389g39EP8B/BLgAuwNFRD3GfoE6RL8yP4M/f4C7/r/8f37EQ4U/fvyDAwIBPYbB+r67f/9+wADAPwjBQ0M6wn07xjw/vcC/vL+/voUDvYA5osF/hr02gH7+w8XCe3hFAz98AgC6/H63Rj6Lgrn9g/99d4JGfgIC/rz9AvRFPX67gTx+wH2DPz39v4KDQkMAPoI5vz0FPEAH/oI+gb99gEH+goO+fYg/w0m7QMG8P4OBpT/ERn8+yLx2wQKD/zxBiEI+frs/gZBAvkQDA8c/vIMAwAC/wXlBgn9CwH4AOgD8P33BO70AR8T/+rs8v0FAAr7

## Metadata
- source: marked
- severity: info
