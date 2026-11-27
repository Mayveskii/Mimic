# Slot: 92cde1f4dae63e7a
## Domain
security/nuclei/high

## Invariant
WordPress wSecure Lite < 2.4 - Remote Code Execution

## Context
tags: cve2016, cve, wordpress, wp-plugin, rce, joomlaserviceprovider, vkev, vuln
cwe: CWE-20
provenance: nuclei-templates/http/cves/2016/CVE-2016-10960.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/wp-content/plugins/wsecure/wsecure-config.php']

## Gate
- word part=header values=['{{name}}: CVE-2016-10960'] cond=and
- status part=body values=[200] cond=or

## Embedding
9uj49BwBARPv/wkQBg0F+AMG6foU8Anw8QD+6/vL9On+AxgA+evzFQL65gMN8wkDBAQI8gMQD+sfGeQP/wW7FQAb/u338/sJCxUSEfz6AP75Af4DAQX5GiP6Ad8W7Of2F/bof/IM6+4i+uvsAQYK/Bff+PMBCQQMDvEY/A0LFhoZDwcOCg8D+gj1G/D3Cfv08RjkGP/wByn3DPUUFwYFBAMA+zfvzQwBAvT5+gno8/0EHwES6vryDgYABf0LEuPr4AQgCfD3D+geBAEA7PcE+gL97woM+t4Q3SsZFOAI9Yj6C/X77v3r7wUbEPbY/AMq4v0CBeb+7wwAMAsW8AwGEMsRAgUT/P7xEwzbFev59QsGFwYGExb29v/0/wP++uYV9RHwLt3nLf0C/wfn+gQAB/8Q/gMTAPwiB/Ho5OsF+Zb+DAfg+xbN3/ztCvUDDBEU6vkA6gQ6AwT+DBkEBOoHCfYIB/0CFAX7GwDz/ugM/w4QDwIQARgNAOf1E/34GhD7

## Metadata
- source: marked
- severity: high
