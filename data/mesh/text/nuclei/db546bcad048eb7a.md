# Slot: db546bcad048eb7a
## Domain
security/nuclei/critical

## Invariant
Openstack Metadata Service Check

## Context
tags: exposure, config, openstack, proxy, misconfig, metadata, vuln
cwe: CWE-441
provenance: nuclei-templates/http/misconfiguration/proxy/metadata-openstack.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['vendor_data.json'] cond=or

## Embedding
BO3x/SPtCgPg8AndFBIMFQAUCO4SDP/z7CUM/PfT9eLp/QwH+ez2AQUB2Q7zDAsQAAUJ/PkYB/IWCQAKBBPaGAwNEP8I7fYA8CsjGgf/AwX8DP3/A/0HCBcBAQIW6+f5FP7sffkE9Q0I6vADDPkJAh/kBecMDv/5CAAP9foCFRQACvz8+/8JAQn4BgoB9e/u8BzlH//r/yfnB/r6CBn6Awn65i393PQH7/f6Bgf0Ber+B/D4/P7+IgrrAvUGBuzu+wQB/vYJBt8yE/YN5Qbq8Bb68QPvDvD6AQ0SDv3o6IH/6hzs6P4P7g0YGPjXCQL94vwMBuzs8xv8OAb+6h4AF+cQGv0m+gICBPXXIfr1Dgjl+x3xFAb25/r/AxodCekO6f7yDOP1H/IBBg7rBQMNCQoK9/8Y/Awl+P3x6/0s+5YJIA/p/Bjt4/EMD+/09R8O/PDsBf1LA/UC8xQM+gf/+Aj6BQX29gX7A/0CAtoKAAfyAf71BgsQAenz7wD6DQYK

## Metadata
- source: marked
- severity: critical
