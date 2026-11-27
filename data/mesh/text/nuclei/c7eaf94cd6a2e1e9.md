# Slot: c7eaf94cd6a2e1e9
## Domain
security/nuclei/high

## Invariant
Multiple Shipping Address Woocommerce < 2.0 - SQL Injection

## Context
tags: cve, cve2022, wordpress, wp, wp-plugin, multiple-shipping-address-woocommerce, sqli, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2022/CVE-2022-0783.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=7', 'len(body) == 5', 'status_code==200', "regex('false$', body)"] cond=and

## Embedding
+NwC9w7z9gb79RQAEQL48wnz7/cc/wDv4QMC9PfBDPT3/Azz7foDCgoH7/388wcPBQUN//kJDvQLDvIiHxO+FwgM7vjmD/jz9yUZCPsPCA/+AQTo+gPyEBX7A8wc9vD0EO3gf/7/9+8A9unmBv34+RH13BYA/wvuDO0kEAgCDh8AFAb5AAwR7QQCFgHx+Pfv8Db3Cuzx2x3yAt4YFwYB+QH43jz5ywYZ/wn/BgPq5vkJHAIV7Rv7CQ344/sGCOzx4fsEAPgDH+cr++oK/wgM7vLrAxUE9O8e9y4aCPP5D4T4BQDe7AYV9hEZAuvjABQeAPsG+fr7ASUVMxbz/iIPE94V//YECR7+Bg/tGe/tABUaBgHxEh789fLzARLlCwMJ/Q7jHPLbJf79A//lAwP5BAQCFwECDAIk/fTp5vEG8I7yCyPvBwnx8eLnEAQOFAwC+vvx6As9P/QEDCD8Hev/I+gRCwYH//Dk/uACAfwD+gD9CQgI/AwG/uXnA/z/+hn7

## Metadata
- source: marked
- severity: high
