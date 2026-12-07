# Slot: d5b9b4f1cfabfc9f
## Domain
security/nuclei/info

## Invariant
ICTBroadcast Login Panel - Detect

## Context
tags: panel, ictbroadcast, login, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/ictbroadcast-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/login.php']

## Gate
- dsl part=body values=['status_code == 200', "contains(body, '<title>ICT Broadcast')"] cond=and

## Embedding
7wgF+iv4CQP8+Af4AhoPC+oLDvUJAQ/oAhL95gvW/+8D8hv27vf7+RAG8fn4/BQK+gMX+A0W/Q0N+QIMAxa/JAoO+PL4EP/5/xQQFRP6BAb+F/34Ce4GAgf08wX5CeLdB/72f/0MAA0N8AD0+u4F+ArqAPr+Hgn46fIi6/4QERsCE/T4BCITFyzu9AQGAQbw4Pz8Cu3qCxr2APz8HwkKBwvr+S4D1/UH+vHpDuzw5uXyCg4DA97mGgj68/QN9uf88wQF/Af09OkfE/Ab5vf25hTuAxAVCdv0BRkTC/f73InwCxXv5fv+/gwNLPzR9vgR7Pr8BPz6+AsbMhASAvgHEegRCfgb9enuAuvVDQf8BwD/HhABEgH36/zyCgkR9eYS+d3rGPUCHQv6/wgF9gAC/O0a//we/AkNDAoB8d8iB5UWFxTr9hbw6fP/BfgG+Coe+O4ABAE7ExL4AO0H+vnlDvf7CwTr7vPsCur1B/ID/QMJAwH6GBsXCQABAeoDDw7x

## Metadata
- source: marked
- severity: info
