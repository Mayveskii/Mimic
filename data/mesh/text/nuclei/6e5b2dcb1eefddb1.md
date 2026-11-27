# Slot: 6e5b2dcb1eefddb1
## Domain
security/nuclei/high

## Invariant
Netis Wifi Router - Information Disclosure

## Context
tags: netis, router, exposure, vkev, vuln
cwe: CWE-200
provenance: nuclei-templates/http/cves/2024/CVE-2024-48455.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains_all(body, "version\\":", "vender\\":", "statsList\\":", "uptime\\":")', 'status_code == 200'] cond=and

## Embedding
/uH4AyHxBxLx/vf2DAf/HgDvAvsqBxvr/hMMAgzVAu4C+/X6+vkCAAcC7/8DBwfyBvoY9AYSBe0ZAQACExTEDwkQ++Hx+wUN+BcSEAj3DvX/E/7q+PkPBSD26fsY++j2GPryf+f+8BEf8/X3+Q0a8gP7Df8gCgb++PMkCO/+GRP3GgP+EAYGBQLuAQT/+QX0+SLwDBLoBBri6+oBGf7/AgPr6zwIye0VCOPr+v//8vTwEPn779z7FQcQ0gYL+9r35BQDCfr//fAj/gUMyvjs1RAB9wX/CucGAhwVDfD92ov++gTr8/8F/BYPEevL9gwn6+ogBOzx8AYKOwcM5hUH9+4N/e8I+/PxBfnhI/H/EAH6DicKFCf0/P79Dg4S/OYWEfT+KPTzLfj9FgXoAwkHC+QFAe4RAgAXAgIC/fEM9ozzFAzx/hX15/cAEPgPEykg8O8J9fhAC/gA3yYECPbsDw0JDQD+9+/2DPv+D+gI9BH1D/ICDh0B/N7pBvoIAgf1

## Metadata
- source: marked
- severity: high
