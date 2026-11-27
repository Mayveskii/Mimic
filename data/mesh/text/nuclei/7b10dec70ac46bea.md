# Slot: 7b10dec70ac46bea
## Domain
security/nuclei/info

## Invariant
Sam's Club phishing Detection

## Context
tags: phishing, sams-club, ecommerce, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/sams-club-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=["Shop Samsclub.com today for Every Day Low Prices. Join Sam's Club as a Plus Member and get free same-day or next-day delivery from your club & free shipping on eligible items totaling $50 or more."] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"samsclub.com")'] cond=or

## Embedding
/ujv/zf2DwL57wv9+QcbEAf+A/oG//36CBj63uvWBPEKDB/3AvYTFQsB+Qn7FBEM/QgNFfAaEPodDQQH/BLMD/QI8fH1BxIA7hwNEwjy/A3vEPnb7+bzDBj9AAT8//b1Afr4efcXCu8R+e/y+/8R9hPv8vcVFP/n+AElCOoCCyMMGfoD8QIJB/7qAP39BQvz/AgS9en1/hHs9+8FK/z3AfLzBDUavgYDA/7wH/sE6vT7EQcK9PfsBvf37fMSE+Ps4wMQ9gn/Bf8GDfkC5wQU4AEB7f0B/fL7AAsGCfYL44EC+QTo2vnyBxQdFf7QBBYA4QsH9/T07f77OiIF9PwAB+oHCgb9D/H1/fXs/fUK7QQfGPsMEf0C+eYGCxkG+twb8trxGPH4MArvBAr44wT3+PcfDPocAAAo8gr7+uwWDaoAJBIA+CHf+PsGCPwC9QwQ+AoR9wo8CPEDAxEIAv4D+wYAFPQC/Af9+dEAD/IP/gcBCujxBR0QAPb/9PEJBgH2

## Metadata
- source: marked
- severity: info
