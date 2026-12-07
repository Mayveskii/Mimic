# Slot: cf279d6cd0cbc4d0
## Domain
security/nuclei/info

## Invariant
Ubiquiti EdgeRouter - Login Panel

## Context
tags: panel, ubiquiti, edgerouter, vpn, router
cwe: 
provenance: nuclei-templates/http/exposed-panels/ubiquiti-edgerouter-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['EdgeOS'] cond=or
- status part=body values=[200] cond=or

## Embedding
8u39AgkD/RMIBwb7EAMWBOQUAuwQ9Bj4AxH95w3MEAnw+Qv2/e/9BxkR6wgJ+x74/vgnCvgBCgEK8fsY/xPBHRH49PzuHP4F9BAKCAv8GQT5Dez5E/X1AQ377/oJA+/kCPf5f/IGCAcQBwbt9xwNABXwE+ADFgEA8PcSAvADCAkFDAUJCQ7y+hbr9f4JCRLr7/oC+PX4AB/z+/ANGAkQ/QTi+zT2uwYI4fj1/fb09PcBBfIS7eTkEAb05vgN9MP84yAQCPH+AfExLRIP2Af44BTx7Q4XDeD7EhUTFfoD1Y/7+Aj47eQMAwQiGgbV8Qwj4ucQAPL79f4WQwEe+AAREOUICAsMA+3u//nUCAn8CA/xEw0OGAoB/ADvEQoN/NcNCuXxIPsBJwIDDwAFBPX2+OUM//ES8wckAwT68NgPDJwPEgz5/Q753O4NDQP8/xkZ/P4XD/EtAQ8A7/wNCPzfIPwYCwTdDe3SCvgMAe8CBQrwBPnzFgUY+9vn/PYTG+jy

## Metadata
- source: marked
- severity: info
