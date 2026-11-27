# Slot: 0cc98fb1cbd9ac48
## Domain
security/nuclei/info

## Invariant
Box API Test

## Context
tags: token-spray, box
cwe: 
provenance: nuclei-templates/http/token-spray/api-box.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['total_count":', 'limit":'] cond=and

## Embedding
4/cMDCb1Cwzj/fPuDxAPEfAE7OcSBwzt+A789A/UGPH0/Qj+8ej9Ahz98QgEFQkM9QwZ8/sR//0UDwYR7xzICwUW3w4DEgUDBykWCgz+DRXuAvLy9wbzEhX7BPECB+f2D+70f+b+7OoL9O3WBQQN+wjw89QHDvftEP0Q7/oGChv6EP8K6vsICxDwBwX6Bvn66/74D/sG/xzsCfUFFxgSDv359yP41QABB+/2Avb85OwBFBcY/uoCDwr6+fQPCOgC5woD+gwIBv8e/wwH5/8G4hLx6f0IAOYR+f0XFPv76ocH7hX38PsDCCAZD+vhDf8L6f4S9OH/0g0BQQ72+Pf5CugVD+0KF/zh9wfTHvLv/wP9/Q/7CggI+vIMCwwPBQAI5wLoFPYIIAT7CQvu/w4I9w8G9e8oBREo9wgQ7v8KApACHiTn8yP25fcAGP/0+hwL5gL89gpA/fkDEBwX9wr/B/v99P/5+AH5DvX28uMB/f7yCvX3AyIUD9zh/vv3+xL/

## Metadata
- source: marked
- severity: info
