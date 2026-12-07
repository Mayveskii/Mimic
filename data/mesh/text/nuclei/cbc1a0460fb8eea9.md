# Slot: cbc1a0460fb8eea9
## Domain
security/nuclei/high

## Invariant
FreshRSS - Installation

## Context
tags: freshrss, misconfig, install, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/freshrss-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/i/?rid']

## Gate
- word part=body values=['Installation · FreshRSS'] cond=or
- status part=body values=[200] cond=or

## Embedding
7fn7AyTu5v779QzqDfkYC/AXC+8GAQ3q7woC6Qfe/fP8BxAR9/EH/gr25wwDGv0KDfgZBe71/P8kCwEMBgrOAgz4Au7t//oI+CAREQr/Bw4B/erx+ff6EBr+/e4e/ukEDADzevgHBgwS/OcADvsE+BToDeEHBQMF/wASAPT/+hb+CvAGBAj5EAz1FfQA+fry+grxHPUM8hnu+AT+Dfj1BAj68RwF2gUCBvz5CwL7A/UKBAQABP7vIv/25/L3BOv39PcN/wP9AvETFAIF3wn84BoA8hQJB98FAAoZCwH/6IEE+QL3+/oD9w4OCgXkDg4KAwMKAO724Ab+KBQF7w4ICuUQCPoODAf2//frEvz1DAr+8yADDw4I7wMHDAgKEOYB+AjsEO30Dwb3/Ark7/798/MM9wUf6g0bBgkG8QYj7575Jwb0ARfpBPABAfHw/RQaB/709/ItCvEGBBQDB/cHCxD/CwfxBP/uDukAAdAI/gr/BAH0Cw8BB9b2+wj8G/zr

## Metadata
- source: marked
- severity: high
