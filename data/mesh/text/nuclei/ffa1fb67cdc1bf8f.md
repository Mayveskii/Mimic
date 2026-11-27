# Slot: ffa1fb67cdc1bf8f
## Domain
security/nuclei/info

## Invariant
Holley phishing Detection

## Context
tags: phishing, holley, ecommerce, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/holley-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Holley', 'Holley is home to the top automotive performance brands including Flowmaster exhaust, MSD Ignition, Holley EFI, Hurst Shifters, Accel plug wires, Hooker Headers and many more.'] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"holley.com")'] cond=or

## Embedding
7+/xAyHsDwPv9fv2+w4GEQkJAfkFA/76BAv18PHV/fABBBT///gMDw34/gr2BgAN/PoTF+onFPMNFQAIABfODPYN8/P+BA//6BYIEg0H+wL7EPvn6eLxECH/Afz9+wLyAvT9cuwMGPIS9+HvAgAZ/Rzt9/QDB/3y8AUnCe4DDCcAFvMF9gEADQ3qBQL4AAXr/A4PAvLr9h/t8/kHIA/+DAHzCiwPxf8IDgH/FvgE6eD+FhAO9wL2/vT56u0SEOnj7foMAwkOEQAXFAIE4AAP0fwC9QL+Bun0/hAAFvEK7oH49w7w5Pn9/REaFfja/hgL+PoL+AH16fIENBQI9gb7BusJEg8MB/TzA/fnCf8DBAQVGgQJEfn6/OYN/hIK++UM8eHuFervLv7pCgsH3wsC+/YZEfMgAPc2/hEG/e4OBqcIHhf96Bnf/fX6BPsEAQ0W7fgN+fs6EfHp+Q76/gEGAg3/DvL9/Qj5988CDfYFAwMIFPD/DhEHB/Xw/fQICPz4

## Metadata
- source: marked
- severity: info
