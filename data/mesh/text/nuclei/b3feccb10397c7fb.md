# Slot: b3feccb10397c7fb
## Domain
security/nuclei/high

## Invariant
NagiosXI <= 5.4.12 logbook.php SQL injection

## Context
tags: cve, cve2018, nagios, sqli, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2018/CVE-2018-10737.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['{{md5(num)}}'] cond=or

## Embedding
6u/s+RX2/wAD+QX5FAkD6fb5Cfb4+wTq5BgA9/jSC/7s9P3+7wQMCQYO8wUJ5vYGEwnx+PgNGvQKAvgQCh7LEfYO/vT8AfT8BCsSFv7v+/L+/ff9Cw4CERsABPEV9/YCDf/0fwEC6fz4CfHX/QMA9hLtBfoc/PEEAfUGAQkC/Rv7FwEV7f0BBPb4Ffzi8//w+RHsCvfrBB/qG94RAAXt/vfh/jMF4vgYAfv5AAj59/z6CgYICQTzDAL07voTAun/7gv8/vcDEectB/8Q6v714vf+/hADEfYY+xQZBf8L+JUJ9e7o9AT5/gj5Ev/s/wYT7fMACOv35g4CLAz46w4O/+EV/v0N/gT49wLgFwD0+wgCAxkGFB/07v4FChD0+OwOBwv2HfzrKfv0DhDy/QwP9/0I//USBwcU9gL29fYO8qX0CgMI/AHu6/b///4MAA4Q5xQJAQ0uKfUD9QUKG+oCDAcXGvwG9fvoEfkYCPD89wv+Ew0IDggLCfT2CwX7Bgnu

## Metadata
- source: marked
- severity: high
