# Slot: facd5a1394ef15db
## Domain
security/nuclei/info

## Invariant
Ultimate Addons for Elementor (Formerly Elementor Header & Footer Builder) Detection

## Context
tags: tech, wordpress, wp-plugin, top-100, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/header-footer-elementor.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/header-footer-elementor/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
6v4P/Q328Rjz9Bn/8vsXB/ES9+8TDAfx9Abs8QrQ7d0BBgEB6wEAA/r+8ALwGSQE+QkX/hYFDAQPBQYN/wjZGwX+0Oz1GwkIBB0MAw3sGfwA/vTxEPIJFAkB4+sDCf35DPjuf+8b//4Y8Pj3BQMN8gTr9eH7Bw0J9vIY9vUGBBACJPfx8gkKCwYD/v3zAvro5iDl+gr29Bnw7vcYGfQGCvv0/BgIvusH+Aj2G/v0AffkDAcLCAL/E/0G9PT8CvX/9AQJ/gQPC+oKAfAF7RD63xjv7gATAv76/h3/Dv3w3o7wAwHe5/UBAP0CDgPiAAUH3QIPAxPx3hDrLRoQ6wgZ9+oAA+rjFQP0DPzqFvnz+AkICPkTDfno6wX3/QT7DwAe/gX8HOgKDR0QKAsJ7wQG+/wLDu8J8wMN/fUE8PX/7qH7JwrrAAnwBQX1FAL8DCET+wEG7+1LBPcFEf7+BPcJFwLtMA4HAPT/EuH5/uvvF+4LCwn/BwgY+QD4BgUUEB0M

## Metadata
- source: marked
- severity: info
