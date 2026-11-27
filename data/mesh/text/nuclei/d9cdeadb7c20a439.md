# Slot: d9cdeadb7c20a439
## Domain
security/nuclei/info

## Invariant
Apache Tomcat Manager Path Normalization Panel - Detect

## Context
tags: panel, tomcat, apache, misconfig, intrusive, vuln
cwe: CWE-200
provenance: nuclei-templates/http/misconfiguration/apache/apache-tomcat-manager-path-normalization.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/..;/manager/html', '{{BaseURL}}/..;/..;/manager/html;/', '{{BaseURL}}/..;/host-manager/html', '{{BaseURL}}/..;/..;/host-manager/html;/', '{{BaseURL}}/{{randstr}}/..;/manager/html', '{{BaseURL}}/{{randstr}}/..;/host-manager/html']

## Gate
- word part=body values=['username="tomcat" password="s3cret"', 'manager-gui'] cond=and
- status part=body values=[403] cond=or

## Embedding
9PkDCxrrBQzx6RPyBxIYD/soAv8QGyDzDBsB6ATVANz//BgE5/0J9hwF/AP9AQcH/vgRAAgLFREcDAALARfbFRXwBvDrBeoB9x0c/hT/Bgv69+30Cuz7ERfv9+j3APX4+vXxZwAN/wcWCPQCBA8F+BvhB+0HEvwU/O0V9AsBCBECCfXz/w8GEhH3EPXx//zs6Qzi9fX++Bb7+vj1CwP+Aw/u8CkJ5gACBAHpCAH79PQCFv/+Bv30IxX75/n4Buf++vcd/wz8+OUwGPQP0Pj73fYG7fb5AukHFyEhFQsG6YH58PTq8+4I9wQTEAjn8/wQ7foJAfrj9xIVMwMU7/wAAfIHAe31AQP35fLpBAgC9x/y9Q4KDAn+6Pv6EAwRDPUN8vLpI+oBFBX3BPzp9/L1Ewca+PEP8vQYCBf25/wN95MJHQfr/Q7p/PT9GvX6CR4UCgLrCvdJBAUK/QMN+vv6HP4c/hft7AbiFfT4A9nyCQUG+P3nCRITGeXl9/gPGPfx

## Metadata
- source: marked
- severity: info
