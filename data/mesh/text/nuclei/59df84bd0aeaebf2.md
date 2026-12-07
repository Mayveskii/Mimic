# Slot: 59df84bd0aeaebf2
## Domain
security/nuclei/info

## Invariant
Scribd phishing Detection

## Context
tags: phishing, scribd, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/scribd-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Scribd', 'Get to the source. Specialized knowledge on any topic, and answers you won’t find anywhere else. Home to the world’s documents, 300M+ and counting.'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"scribd.com")'] cond=or

## Embedding
8+/0+SfqE/f07gcCCgQOEggBDfwPBwjyABz+4u7VBvb//iD4+v4IChUD+fv1CAkMAwoTE/EfE+8XCwgN/iHSDQES8vXyABUA5yMIEQcB7wnyGQDt8+D8FRr/+voE/fnxCP78c+0JAPMW+efv/PsQ5hHm//AQGvnv+Q4mAPQB/yQIFO8K6wP/CQjb/PcFDAX4+QYJCvPv/x3m+/3/IQEIA/3z9TYY0OkFD/7vF/gC5uf2GhAG9/n0Efvy7/IMFePp4gEI9wsCCfoSE/UC4vUT1Q0C9A77+uvo+wkRDfb67oH0/wH14P3sAwwOFfTM/wgQ3gUA8/76+Pn4MCAL8/v+C98GCP8KBvX0/wDfAvoD7QwRCwUFFwMB6PIACRgA/u0W+NHsGPD+NQfx/BUA6wQACvsgDvsZBv4o8wT7A+0TCJkPJRT89SHT/PoLA/sJ/BUX9vwI7g0+DPLtChQE/fH1+RL/KP8K+Af+A98CDvsH/gUKAfH9BBsKA//6+fwHCv/z

## Metadata
- source: marked
- severity: info
