# Slot: 51d3c3e0f3d3adaf
## Domain
security/nuclei/low

## Invariant
Webpack Sourcemap

## Context
tags: javascript, webpack, sourcemaps, headless, vuln
cwe: 
provenance: nuclei-templates/headless/webpack-sourcemap.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']
- mimic:http_request method=GET paths=['{{scripturi}}']
- mimic:http_request method=GET paths=['{{scripturi}}']
- mimic:http_request method=GET paths=['{{scripturi}}']
- mimic:http_request method=GET paths=['{{mapuri}}']
- mimic:http_request method=GET paths=['{{replace_regex(scripturi,"([^/]+$)","")}}{{replace_regex(mapuri,"(^\\/+)","")}}']
- mimic:http_request method=GET paths=['{{replace_regex(scripturi,replace_regex(scripturi,"http.+//[^/]+",""),"")}}{{mapuri}}']
- mimic:http_request method=GET paths=['{{Scheme}}{{mapuri}}']

## Gate
- regex part=body values=['(?i)sourceMappingURL=.*eyJ2ZXJzaW9uIjo'] cond=or
- regex part=body values=['(?i)SourceMapConsumer'] cond=or
- regex part=body values=['(?i)sourceMappingURL=.*eyJ2ZXJzaW9uIjo'] cond=or
- regex part=body values=['(?i)SourceMapConsumer'] cond=or
- dsl part=body values=["regex('(?i)SourceMap', header)", 'status_code != 301 && status_code != 302'] cond=and
- word part=body values=['"version":', '"mappings":', '"sources":'] cond=and
- status part=body values=[200] cond=or
- word part=body values=['"version":', '"mappings":', '"sources":'] cond=and
- status part=body values=[200] cond=or
- word part=body values=['"version":', '"mappings":', '"sources":'] cond=and
- status part=body values=[200] cond=or
- word part=body values=['"version":', '"mappings":', '"sources":'] cond=and
- status part=body values=[200] cond=or

## Embedding
6PEE5SP86gnt+QblBQ4VGuMWCPAICvfu/hUG8gPM/Ov89wQBCAz+DxUJ6f779QIEBggd++QDEwMcAwYD5hDdAyEM7/Lz+vwV+R0H8AD+DgLhGf/9GfDpDAsD/fQUEOEHDgX3f+0IBQcc8d/mCQIN9wnqBN4CDfwFAvshBQAJDRYJDvcS+fQBAxXlFwIACeT2/gL4E/gJ+B7vCwQTBgL0CgPrASn/3vcXD+rvEA70Aur7EhQI+v7sGfIE+Pb6CwD5B/YZDwn+HvMxGAMM5gAA8QYB5PILC+T9AxUJEvPY04MG7P7i6/H18xksD/Lo8O8Q9ub78Ojx5AP1NBD+5gAAC9z/BfQAExDs7vbsEfrw9xv3/RIVEggF/vX8AxgRAfUOBRHpIO3qGQj6+QP4/hEY7wggBesb7wIWBAwF5usg/Z37JvvsBBvb9PH7GPX3DiAK+xkD/g9RAQcP8hUZB/QJFxD2GAHv7v31D/r7/c0X7vT5BBQFAgEQDt/26gL2BAPo

## Metadata
- source: marked
- severity: low
