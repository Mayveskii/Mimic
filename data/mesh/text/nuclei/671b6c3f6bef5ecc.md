# Slot: 671b6c3f6bef5ecc
## Domain
security/nuclei/critical

## Invariant
ADB/Pirelli ADSL2/2+ Wireless Router P.DGA4001N - Information Disclosure

## Context
tags: cve2015, cve, pirelli, router, disclosure, edb, packetstorm, adb, vuln
cwe: CWE-264
provenance: nuclei-templates/http/cves/2015/CVE-2015-0554.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wlsecurity.html']

## Gate
- word part=body values=['var wpapskkey', 'var WscDevPin', 'var sessionkey'] cond=and
- status part=body values=[200] cond=or

## Embedding
7PHuCQT5/Bv5BfrgBg8ACQr6AAsbAgQAByT7A/7IBPcICgXo7wv6BwgH8xYEAQoEC+cXC/oH//v8CAkLCwrCIPgc+eL4BBL2AQX3ExH0AP0BCv73A/EIDQ38+QUEDt7nE/Pyf+j8+xId9/r28AwVEA/pIAvzD/z77ecUCwD/DRUBJvYCDg4A8P0RDA/9+hH5ABn0EfL3/iXt/PcIDAoF/fr58zr7wvYGCujt7/To5w7yEe8B+AIW//oV2/wK+9QJ5hT39fYI+eceDQAA5gLo3gb3Bf8FB+rw8xkGB+8K3oz6CBEB9AIE+AkOHPnm8R4I++wHBwIEBgoNNP4E8AX/Cf8B9g0S9QL7Au/XBv4NBwIXBR0T+Bbz/QEC+g8K+OwUF+PkCQoFHQX9DwjyAQj9C+gPAfX//f0VFPL9BvUT9Jf4DPz3ARUB4PX6BwgDBQ8f7fYO/OkpDfrx6CgIDfEBCwsNCPECDvrz/N0FFvf1+BYDCu3xBwP7/u/q/fv7/wgF

## Metadata
- source: marked
- severity: critical
