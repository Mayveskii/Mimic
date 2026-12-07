# Slot: b97e9d6bededfdd0
## Domain
security/nuclei/info

## Invariant
FanCentro User Name Information - Detect

## Context
tags: osint, osint-porn, fancentro, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/fancentro.yaml

## Actions
- mimic:http_request method=GET paths=['https://fancentro.com/api/profile.get?profileAlias={{user}}&limit=1']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['"status" :true'] cond=or

## Embedding
9P8O+SkDDQUC7wXtCQIXDwL4/P0OBgX3/RP2/PTY/QID/xD28f8FDQb1+wUEFxIPCBUhB+4dBwAVBAEA+BHMBuv1B+7uCgAI8hb9CgLx+wHoEv3f6fgQGQsC8PcRCPnoCQ/9f/r89gUn/Pb5+f4IAgHwFfgHEATx9vcoBQgKCxwKF/8P8wIAHRrs9/0T+Q7t+RD8DPoHCiDUAfT4MAL6EAT9ABgAyPAmDvHyDP/49/3zBv0M+ur59wX47PINCOzu+Qf17xUT+/MjEgMN8P387Abk//8BCuX+/A0S/AII44f9AAvx1vb7BQIUAd3qBwkQ7fz6/PXz+/gCJCIG9gH38eUIF/3/Eff2B/7lAOn+7RALEAkFGgfz8QcOBxABAuwF8Nv3GOr+Jfv3DA0N5AT2CPcZ//YS9PMT+P39APsN/pv9DRT8+xzd/P8SC/YG8SYF/P8aC+88AvX8+wgIDej0+PkHGvvyCvzz9t32DPIKD+/4DfT6DhAS+gH68fMOEADo

## Metadata
- source: marked
- severity: info
