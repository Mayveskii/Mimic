# Slot: dfcddec126d7d9ad
## Domain
security/nuclei/info

## Invariant
Semantic UI Framework - Detect

## Context
tags: tech, semantic-ui, discovery
cwe: 
provenance: nuclei-templates/http/technologies/semantic-ui-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=body values=['(?i)href=["\'][^"\']*semantic(?:[\\.-]min)?\\.css', '(?i)src=["\'][^"\']*semantic(?:[\\.-]min)?\\.js'] cond=or

## Embedding
5f7+CiP0B//r8vXyDyMTCgELCPAdCQr39icF5QvX9eMECAn/+vIMDAIF/Qr/CwIE6AwI+PYQAhUTCgAUChXZFP0B8OvzBRIO/R4R+xLk/P0GCgH79/vxFxEA6/3/BvMBB/z6f/EGBP0NB/HgBgcCAgXwAN/3BAfy+QcU5/gDCxf1F/oB6AsAFBDvAQz8BQTv5Rj4Cuf/ASThCusJDP0IEAL96TIBz/YRCPrzHQz9+/foDQcPCuH7CgD7AeYJ/+sAAf8C8wv2+wAUGP4D6fj77AbzAAQLDubzChgKEvjv8IgR9wXZ7vf6/Q8VHffb/P8a7/YA+vnj3Ab5OAoH/w8HA90CE+0T+/bvBP3gDP4K8RgGBwrwG/P54w7z8gsKAPAX7O/4E+YJIQL/FgX39vcKDfwZBfUdAf8C9xcG7/UZ9pkMLBzt+x/X/u31Cv758RYV+fkEAwRN/QT7CAETFfr5CvrrEwXy9gv1COP4/+wFA/b6AwXnAxoIEvPxAgMKDB3p

## Metadata
- source: marked
- severity: info
