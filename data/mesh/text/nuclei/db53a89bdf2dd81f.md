# Slot: db53a89bdf2dd81f
## Domain
security/nuclei/info

## Invariant
Reolink Panel - Detect

## Context
tags: panel, login, reolink, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/reolink-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['contains(body, "Reolink</title>")', 'status_code == 200'] cond=and

## Embedding
6w8JAQz9AwT86fzyCBgHD/kb+Ov/CQnyBhT48AfQA/Lv8xUH8/T5BhMCAfsDARoAAAYoAhIS/wUQ+AsN+RbIEQ7//fAHDf/78hMSCRTmBwIDEvb09vL4DhYD+AAD99zsCgD5f/YW+RAL9e37AgER+RDsCuYADv8G9OkX5vYI/R8DEPn/DScDDSHtAPr8Cgvg2wXuEPH2/yfuAAL9Fv0HDgPu8iIP2Qb+/ffwD/z75urzBRYIB+HjFQ338PUCA976+AkD/f7y8OwkGv8T5wj65Rjv+A4O+ePy/RgZ9QP254H5AQry4wkD+/cPJwLfAAML3v/2Bvft9wsJOgwNAgr/Ce8RFe8i8vP9+vjTEwoEBw3zDAf+EfAQ7QDwCBUa8+4W+eb4Gu4AHwj6Cwzz/f3+A+0SCfQW+gIaDf4A5+0SDI8bDybwCw/47eoPFuoP9A0h/e0E/wREDAHq+P8LDvvmBP0DD/Ho9vjpFOv2B94F//wJAf/sCiIU/PT+BfoKGg3p

## Metadata
- source: marked
- severity: info
