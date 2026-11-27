# Slot: 1b159d6d3adb6afe
## Domain
security/nuclei/high

## Invariant
SAP Internet Graphics Server (IGS) - XML External Entity Injection

## Context
tags: cve, cve2018, sap, igs, xxe, xmlchart, msf, intrusive, vkev, vuln
cwe: CWE-611
provenance: nuclei-templates/http/cves/2018/CVE-2018-2392.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['Picture', 'Info', '/output/'] cond=and
- word part=body values=['ImageMap', 'Errors'] cond=or
- word part=header values=['text/html', 'SAP Internet Graphics Server'] cond=and
- status part=body values=[200] cond=or

## Embedding
+9328ivz+Ar/BxP6EPEBE/z4Bv8a9/3U7RH46v3XA/r+BPkB9A4C9g/97wP94f0A8wkT9v0hBf4XA/4WAg7TIf4D7f4JFPQH/BUQFxYABwb2Af8ACAnw/zUP+O4W//IGE/P2f+f+/vgaDf3X9v349hTy/f37DgP1AhIOAiAFAhYBE/4K2BEI/Q4EFAP7AwH27iAHBvfq/ijfGPADDwsEBAn3Ajj/wuAfBfb8AQHs/uv5DPUW/gL9G/75+QUOAPQE8hAMBvIHDNI0/wEG5/788vnv7gUW/O4M9BsIBvwG+o307vLi+wT58QoQFO7Q9f4V5QP59P0DAw4JOv789f4W/N7//AAXAf8ECPzXJP8HAQ/89foFJB/18fwC/xf17NUd7vz4J/X2NO/u+g3fAPcF9wgV/vUQ7Pgh+P3w7QAR9Jz+Agzy//vm6fT1BAXz7hYR8xnu//o3EwsA/QoCDv4IIA8e/Qj8B/T2APj+/PoH/gn+CAf4+A0LDPfjAgT49RP5

## Metadata
- source: marked
- severity: high
