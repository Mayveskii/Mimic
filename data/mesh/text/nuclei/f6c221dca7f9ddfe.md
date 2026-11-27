# Slot: f6c221dca7f9ddfe
## Domain
security/nuclei/info

## Invariant
WordPress Plugin Media Gallery Pro Listing

## Context
tags: wordpress, listing, wp-plugin, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/wordpress/easy-media-gallery-pro-listing.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/easy-media-gallery-pro/']

## Gate
- word part=body values=['Index of', 'wp-content/plugins/easy-media-gallery-pro/'] cond=and
- status part=body values=[200] cond=or

## Embedding
/uz7Ahn++w3yDAQOCw4EDAcP9OciBRP49foDAADS8eEN/Rv13/f2EQoS6OYNBhf1DgUiAgMeGO80B/cYDQzGG+sT/v3mAAAB+hH/8Qv67QMEEfTmAfH9ByEE6eYOAfX3BPTxf+ISHPAN8uL79BUXAQfkCd7/CBH49OgoBvcMBhIhIfsJAgMF9g/2HPbu/PLl/RjjAgL45xzuBAUPEA78Bwfp/CEG4QgD/OfhAgDz7/j7CAoN3PkNEg/78/QVL+3r8AEJAAT5DPEZAPAK5QL89A/t5v/6AvL05xkfHPH06ov64hri4wH38iQlFfTeC+YQ6QH6BfYK7xEQNib8AQ0S79gMCQQK/QLyDAjTCPYKDgsOEwEFGwz75/b8BgwFC+z07/vmE/n3GB39/w/y9g0E+hYKEfsk8PEPCQn83+4H+430LQzl/gzc++/zBvXx+g31ABII//ZNEPr1Agz0/wDzDAIBDgj2APbqDuAC/9gVEhMJDQUNCRUJ9usB/w7+Bwr9

## Metadata
- source: marked
- severity: info
