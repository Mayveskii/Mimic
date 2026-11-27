# Slot: ca13d8ff5b726bad
## Domain
security/nuclei/info

## Invariant
MalShare API Test

## Context
tags: token-spray, malshare
cwe: 
provenance: nuclei-templates/http/token-spray/api-malshare.yaml

## Actions
- mimic:http_request method=GET paths=['https://api.malshare.com/api.php?api_key={{token}}&action=getlist']

## Gate
- word part=body values=['"md5":', '"sha1":'] cond=and

## Embedding
2/oAFS78CxPl8PbnCg4RE/oL69gR/wP4Aw8OAArTGefu/woG7+YIAh8B6wgBGwMQ+Q8R+fX/CfcdDAwS5RHICfgI5gDzEAAHATMdAAf/CxT28v3+DP3yGRv3AfcK9OP8B/j8fOD78fQL+O/fFAgUBRDw5dcFCu/qGAUI7AsOCBn+CgL77v8FCgrfG/7/A/v97gj+EPcD/y3fBQIMGhIEF//u5Sb+0/sGBgACGPr74/vuCg0lAun/EQH29OwUBef79AIK/gT8+gAnAhMM8/sA3wf/8fT+/uD+7/8cHPb13YES5xT84QQDAhEVDPHZAgAK5PoP/dr64Qv7Phvv8voGDuIQB/ECDvjuBwXVIe36+Q7y9hD4Gwj/7PoK/RgX+e4O6PzoCvgBHvn8Cwzv6AT/+A4L8+o0Agkn7woR/foVBpIGGSny6hnl6P0VIP0A/BUP8fr79ANCB/gECR4a/gkGAv76Bvvz9wn8E/oA+u8FAvQBDPbz/h4LDN7m9wMD/xH5

## Metadata
- source: marked
- severity: info
