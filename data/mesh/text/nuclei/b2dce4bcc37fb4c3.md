# Slot: b2dce4bcc37fb4c3
## Domain
security/nuclei/info

## Invariant
Freshrss Panel - Detect

## Context
tags: freshrss, panel, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/freshrss-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['content="FreshRSS', 'alt="FreshRSS', 'About FreshRSS', 'FreshRSS</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
3wYCEiX2BQT47gbu/xEMD/MQCO4E/wXv/Rn45QfTBvb7ABQE+PMIBAv9+Q36DRAEAvwg8/z+9gYW9vwK/xjFDgcD+vHtBAkJ9xwVAhTuBAMAAvr08Pj/Chn19PgIAt3yDQoIf+4OAQwT+/D8APkC9AnoAOAEB/718P8Z8/MIDCAEEfj/BCP8FyHxCvb9BAfl7AbvD+v8/ijv9vz8DvEBCgcA+C390Q4ACPP6Cf4G6/L1ERT5BunxKgf15fMGAuz89ggF+AD39PUcEf8W5/wI3RsD+xIGCt3/CA8OCQfy6IEDAg7y8/r7/AIPIwff9Q0K5gf7DPj16QsCOQf+BwP8/u4GDekQ7wX78/XjDgUACQr8Aw0HEfgF6QT2CgsaAu4N9PDnEOX1GBTy/Qrl8/oIA/MQCgAk7g0ZARID5fMc+JEXGRTqBRvs+/UHCO//8CMfAOsBBvdJGATzEAP3Bfn7BwD6HPXx9fDuDuXuBtgCBP8LCADrBRgB/fn7Df8PDRHw

## Metadata
- source: marked
- severity: info
