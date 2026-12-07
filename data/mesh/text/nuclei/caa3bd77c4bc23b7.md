# Slot: caa3bd77c4bc23b7
## Domain
security/nuclei/info

## Invariant
Gravitee APIM - Detect

## Context
tags: tech, detect, gravitee, apim
cwe: 
provenance: nuclei-templates/http/technologies/gravitee-apim-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=["contains_all(body, 'Copyright (C) 2015 The Gravitee team', 'gravitee-logo-cyan.svg')", 'status_code == 200'] cond=and

## Embedding
6vj+ACXj/gzs3hHq8wwFCQMRAO0JCw39/SH6/QjZ9u0TBAcS+ev0BQ/69Q77FwkI8QcQAvEJAAQREgf7/RPOEvob7fsDGRYO7yAP/xnsAvj2A+z3+/H+FRz+6fD6Fu/zDAD9f+gJABUSAd3hCA8VEAz3+OL2Agf/6AQk+QkEBRwJCvQC7QUKDCHeAPX1+fjx8RHxEvTw/iXnAQQRGwX8E/X69y4Jz/sXDvIGIQXj/fr9BxUCEOYCFQYG7uIB9fn6/QQG9AcFB/IWDAIH5v8H4f34APgABNj2DBH7DfLr8YX76wzm3wIF9/0SE/XM/A0B8AP9BPvpAg4JOxwB+//4B/MIEPUOCPXxDQbrFvH5Bhr/DgX6AvX06/sGAA0O9PYZ4fn0CO4RIhD7CwPx+vsH/A4LDvMR7QERARsB9vcOAJ4PLRTn9RbS8/z5CPYC/RUT8fPzDhE+CfcB+xsQF/cFCv/7Gvz5/QP3H+D1CeH59vwJ//3t/gsHBvHr9fYI/RLy

## Metadata
- source: marked
- severity: info
