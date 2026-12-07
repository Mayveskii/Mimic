# Slot: cdc414acd6ba6e80
## Domain
security/nuclei/medium

## Invariant
HTML Email Template Designer < 3.1 - Missing Authorization on Rest Route

## Context
tags: cve, cve2022, wordpress, wp-plugin, codemiq, vkev, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2022/CVE-2022-0218.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/index.php?rest_route=/whm/v3/themesettings']

## Gate
- word part=body values=['"background":', '"footer":'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
8/Hz9gr+7Qrz/wACFAoFBP0C9gQNBg//6gMK/APQB/P4BgsE9/r/DwQHAPwB+gj8/PIS/QcQDgsRCOcCAQHAEf0W8OX3Bfb5+RcQDgf7EvvzAPgNDgbwChX/+OgW/t30DfrYf/0V+O4UAezsAgYFBADnAf/zEvz6+fQhCvkIACUNJQcQ//IC/AH6DwMGD+/69RjuEvf6+Sbr++cZ+gYHEQ327CH5zPwNBv/7Agf3BgEOHP8K7vb4D/sIAggHBvj77fYG9/UAHtsmCQgO2vwB+Qf/+QkI+esL+RccBeoP9ZP59fnn6AQA7A0YIPLjBQEe7usE++316gcFMwf46fkUAtQOBfr/B/37DfzxDu/3/AkHBQkJGQn+8vvwARDmBPoP/wrzLfLvF/4AFgXu9Q399u8G7f8U7vUUCPzw9vgV97f+ERT5DRnf4OUEF/0DCAoM+Pz8+AIxCe0CCgoFAe/wJgUOAQf3AvzpEPz++PQIEw/5CwPvEg8ZEOTvCPUMDgv0

## Metadata
- source: marked
- severity: medium
