# Slot: c5cb75bdfb5f430b
## Domain
security/nuclei/critical

## Invariant
Joomla! Component Zh BaiduMap 3.0.0.1 - SQL Injection

## Context
tags: cve, cve2018, joomla, sqli, joomla\!, zh_baidumap_project, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2018/CVE-2018-6605.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/index.php?option=com_zhbaidumap&no_html=1&format=raw&task=getPlacemarkDetails']

## Gate
- word part=body values=['{{md5(num)}}', 'dataexists'] cond=or
- status part=body values=[200] cond=or

## Embedding
6u30ABnbBP74CBX4CwQF//r9AAP5/gL88w0I/P3CCOv39PP59gEBAwsH5v0K7vwNAwME/QMLEfMQD+8Q+RnREAES9+UBBusBBRkU+f8J+Pz8EhIAEAT5FhH8++Qa+O0PBwTvf+r65O0GDPrvD//5+gbi+PEMCfv8DP0RChMGBR8FDf0I+gQAAfP+EAHn7wPn9hz4C+v0Dh/8GPUM/BD4+f7Y9i0B2u8KFvX2E/H+BPn4Dw0L9xLwFv/57vgR+en+9vkU+vL5D9kqCO398uoL9/QG9hsE//AV6RQKHvcH9ocF9erl/wf9AhYNDPTq9wQQ8O308P8B/hv8Lxn09RYV9twM+P8UABAQAwzdGP/69vsH+Rf1Ig76+v7tChT9/fD39xL9KAThMP31GgLz7hEV/gILBP8FAfQU8gH17PIM7acCBwkCCPnT8fr5Dv4IA/sG/BcI9Rw3HvUHCgEDE+j4IwUUGwAN9wDoFvoDA+0D8AAGDw0JBvwQDO79AAb19BPn

## Metadata
- source: marked
- severity: critical
