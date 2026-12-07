# Slot: fbd4adde6e43ac1c
## Domain
security/nuclei/info

## Invariant
Intel Active Management Technology Server Detection

## Context
tags: tech, intel, amt, detect, server, discovery
cwe: 
provenance: nuclei-templates/http/technologies/intel-amt-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/']

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(tolower(header), "intel", "active management technology")'] cond=and

## Embedding
7v37/yj0EhsB4xMB/wEJEwADHOwHEvr6/QIA+OvW+ekX+RMG++34BwT3AQb7BQv79ggSFQEMAgUPFAoBEBvRF/3+AOz39gUX8RYEBRcCAvb7B/r58vnxHhb95P8M//v9BQH4f+cE8QsNAeXyCQb6/xb4DOsMFQz+9gIf9fkAECkICvEI9AsMDwLe+wj7AQne8RgE/Pzq8h7z/fkVFPzyA/f2/TEHyvj/CuzxFAv28O37BAECEOQJFQL5/e/8At8G7QEN9g0DCuohAPUI7f8A6f/8AO4FBefvARsNEf4C5Ijz+vvp7P0C/wcRCPvPAgv9Ae77Dfrx9RYENv8O+AIPBuYJCwsKA/fkAvLlAv4B/wIBAAL2E/7+3Pn8/BoP4Pga4OrzGugAGw/y/Qn57wsJ/v8VAPEa8P0b/xX39u8V/6MaIBDw+RDv8g7+B/gD7gUb6vf1AwJAAwcBBRcIEPv+CPv6GQYK+xD/BOTvCPQG9Qf9B/n6/RQFBP31Cf77Axn/

## Metadata
- source: marked
- severity: info
