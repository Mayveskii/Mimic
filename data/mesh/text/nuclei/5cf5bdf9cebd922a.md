# Slot: 5cf5bdf9cebd922a
## Domain
security/nuclei/high

## Invariant
TOTOLINK/Realtek Routers - Information Disclosure

## Context
tags: cve, cve2019, totolink, realtek, exposure, config, boa, vuln
cwe: CWE-306
provenance: nuclei-templates/http/cves/2019/CVE-2019-19823.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/config.dat']

## Gate
- dsl part=body values=['contains(content_type, "text/plain")', 'contains(to_lower(server), "boa")', 'contains(accept_ranges, "bytes")', 'status_code == 200'] cond=and

## Embedding
7/H5DBbmEBfk/QbxARUMCwAHFA8eBRnzAx8O/fnUCOv/9RX/+wb/+AML9v8ACxH9CvgD9fcHAu4UAw8LACHBFQANBe/1AAP/AwsICxL29vQDFQ/y//ANDxEA+uwV+eD2Efrzf93/9Qgb8f/2BggL+ggADwQNDgwDAv0gCvkBDhv8JQEK/hME/gIBBgL4/AHm+xnqHAjx+SLo9ezzDwTsAwDy4ib/yg0UBvHz8P/q+wsF+vkN8Ov+EAkE3fz+A+L38AcJA/v5CfIfBu4F1f7k1gz78vkKEOL7+RAREv0M9o4D/gvo9PEG9v4SFPvY6gsg9wMT7/vq+gQIO/f35w8CA+7/9PwS/wT2AOzfGwAKDv/68yQLHBzt8wHuEAgC9+0PC//7IgDzLvsCEAbm/QD6A/kFC/UQ/QAdAffw/t8P8ZXzExPsABHx2vf4Du//BiAX+PQF/gVGGun17SP7Bf79DQEU/f3+BPn5+fT0He748BbyAur9+w4WC+/nEQAGARIA

## Metadata
- source: marked
- severity: high
