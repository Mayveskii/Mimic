# Slot: fa262cc3f48fcfe7
## Domain
security/nuclei/info

## Invariant
AmpGuard Wifi Setup

## Context
tags: ampguard, iot, setup, wifi, discovery
cwe: 
provenance: nuclei-templates/http/iot/ampguard-wifi-setup.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['AmpGuard wifi setup'] cond=or
- status part=body values=[200] cond=or

## Embedding
7u8OABb07w715gjxBAAaGvcDC/YuBgf0/Q4O6gLdC+b1CgUMA/j2Fgz1+/gBIxP7Cf4iAvUMEvgkCw35/B7CG/US+v4FBREF9B8YGRjvBvwDBuoG+PP+Bf8J5fsF9uv2AeXsf/MSAxwP6OLu+gEQAwbgFvADDgsN8/cu9v8BDyECBPkH9AD1EwXjBgYHCP/x9wbrE/b0/BHh9u8YDf8H/vb3Ah4FuvII//bqCQj16vT5DAT4/en3Bf757dz8DdP06QYU9AMP+f4RCgkK2gcK0hD6/f0JBt32AxUcCO/x64UK8Avf5/gJ9Q4ZEOzU6A0I8vYQCfPm/P4FNRYN6QoC/94LGQIUDuLyDe3WHPH2Dg74Bxj3Chj87Qb7/SAI/e0Z7vHxEev6DA31/wz45wUEDe8Q/fQr+Akg+AH+BOkxAJgVNBnj7SPn8gv7EvMCFRweAe7/Agc4C/UJ/RP7APX/AgEJBgz6BAQFENcdEPUGAQ4J9Pz9Aw34Dufs/vr/GgD+

## Metadata
- source: marked
- severity: info
