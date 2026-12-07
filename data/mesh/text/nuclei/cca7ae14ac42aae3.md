# Slot: cca7ae14ac42aae3
## Domain
security/nuclei/high

## Invariant
Ruckus SmartZone Exposed Installation

## Context
tags: misconfig, ruckus, smartzone, install, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/ruckus-smartzone-install.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/adminweb/']

## Gate
- word part=body values=['Welcome to the Ruckus', 'Setup Wizard'] cond=and
- status part=body values=[200] cond=or

## Embedding
+f/0ASzk8A7y9A7tFQQeEPUbAgAWERD68hL6+PvXC+39AwwF5/0E/gj84QwEGP8OBgEZGvAO+w8jB/oH/xLLDhLvD+H8BwUBAh8aDBD5CgUFEPn/CuoIAxcH//kW+fIBC+rydvAOAx8K+PT8/f8K7AfoF+ALDAUG+PQYBPYE+RL7+u8KBQUHCw8JDgH++gDnCxbyFQH8+RT0EvzzEgfrCwgH+yULzwX/EPjzDfbtBu4C+f8KAvgACgHx6PEB/9X48Q0KCAj9CN8jDAIByQn32g367QoLD9YE7woXDOz71YEB7gbf9/z2BA0WD//TBwMO//sH/vHr7gUILBQN6xX/FdwRAAoT/uzs/vDdFvn9DBsDCCH2HRkK6w0DDg4CFtwI/vDyGPb5KgTxBQr4AAL7CQMP9vwV9AYfAf715wIc6Jv/H/n4/RPb8uP5DfXtCgkUAAD6+gc6B/sD6AwVB/wD/wv0AAboA/7tD/AHANb5/gHwBPH0CBcPA976+QHqG/Ts

## Metadata
- source: marked
- severity: high
