# Slot: b1bead4320ece8fa
## Domain
security/nuclei/info

## Invariant
PartsGeek phishing Detection

## Context
tags: phishing, partsgeek, ecommerce, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/partsgeek-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['PartsGeek', "SHOP Partsgeek's online auto parts warehouse for original OEM & aftermarket replacement car parts. The dealer alternative store for quality discount auto parts and accessories."] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"partsgeek.com")'] cond=or

## Embedding
/O/1+yjlFv346fn/BAocEQYB+ukABQ3yART18fTTBgb5ABr38voCBBQB6f4KDw4KBQ4cEP4cFfYMChMBCBPaDP0H9uz+DQkC5iEDGCHz+Qr5Ffbk9+UGEBb/DPwH/ADyBvX5dvEPEO4Q8+j4Af0KABb09ugJEQbu9AgeBe/6CC0MEvP/7ggMBgj8B/r1/wnv8w4LBfLp+Bbp8/L8JQL+/vb4AigWvf0QBfv2Gur88uj+Iwkd+vrx/wbs+/gJF+3o8gcX9v8ACvcNFvMD5gUJ1wcI9f8BDu/x9gkICuIM54EC9wXw4wD6BxIaEPLXAhL96gIG8f7x7wD8Ox0I6wUICusID/8CAwXs8vTyBff9Av4ZDfYGH/wB8uwHCBf68/IZ9tX7DvDzLgPu/xD/7wgC/QATEO4MB/kr/AX99OggCKYNHRn59iHi/vL8CfX4/RMe8P0N+wNJCPD4/AgNCfD5/gT9Ef0BBAr3/90DBvcG9w4B/fn5+Q0PAPj29voAB/zr

## Metadata
- source: marked
- severity: info
