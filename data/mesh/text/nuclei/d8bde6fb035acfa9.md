# Slot: d8bde6fb035acfa9
## Domain
security/nuclei/medium

## Invariant
Adobe Experience Manager - Dispatcher Bypass

## Context
tags: adobe, aem, dispatcher, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/aem/aem-dispatcher-bypass.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"success":true', '"results":', '"hits":'] cond=and
- status part=body values=[200] cond=or

## Embedding
4fT4ERb9+RDsCPj5DAsHDe0b//wYCwjx6Bf48vnO8/MY/BoM4AX7+grw7/EI8Rf5BvUVCAINBgIVAwn9ARbQIv0B7ef5/fID6hAQFBj+AgD3/OvuEfQODxUJ8fcFD+/9GADxfwH3+v4N8PcHDggR+xXwFPYECfUPDgANFwTuAxoB/Qr9+f7+ARPyFPsGIu8E+P78C+z67hH1/AQYFA75Bwzs+C/53gEO7//tAvjrCgII/+/5Cu8QFAbuAffs9+b++QUJ/QD6DeQZFAkC4BTt7QcI3v0O7e0L/ioUA/oX+YIA3QPk/Pnz8BEC/+fqD/cF+/8c+vnz9AkLLAYQ6/wQD+sHAALuIvjs+gD3AvD7GQz3A/oGCxX04wMC/gkBAOsPAv3/Fd8FGR76+hn79fb98A8O9/AJ5AIQ8eQD7fsc96wDHwgA/QThBu/5A+wKGh8JBAHy9wU0++4F+g0Z9PH0JQsXAwgECgT0Evfw+PQGDvz/Cfj7BR4Y8/Lu7wn6G/z4

## Metadata
- source: marked
- severity: medium
