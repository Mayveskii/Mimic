# Slot: 7c5daa28caa607eb
## Domain
security/nuclei/critical

## Invariant
H2 Database Console - JNDI Injection RCE

## Context
tags: cve, cve2021, h2database, jndi, rce, oast, java, vuln
cwe: CWE-502
provenance: nuclei-templates/http/cves/2021/CVE-2021-42392.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['dns'] cond=or

## Embedding
7PEA7hT4/Rzz/wLzFwkLBej79fn9DBXW7CPz+vPFC+vyAfj18wkEBgr7+ggF5PcJEBAF/hH7FukDFu8c/xXQEgz/D9n2A/r4CAcK/f/2F+7z7wnyBALxERAi/PsW7+ASFPb4f+j58QMNAOPiAwb/BBnq9uMdG+7zA/8ZCxcCCxf3CPEP6QIFGRblGfL09+r29CHzE+/p+izpDuwSAwQB+P/z/zD93vQHGxXwCP4DCfD2GRATBAfzBQrm5wMTCuPz5ggE7gUDBuEwHgMS5/MA6Pbu+g4HAOMQ9RgUD/gI8oUR+/vR/Af2/AYXGfDc/wYU8Or8+/X2EQ4bMvn/7BsODeMJ9O0cAQD/7Q/XJfEB9BjsCxX1GxUK9gz6/hb+7vD65hP4GO3uKvz/AwHn9v0VAQMMGPsaCwIW8fv28/QM+Jr6DhPs9xDo6wb+EgsFEA0V5wbm/v44D/4QCRgMCusHGw7/AfocBfLtDvEGBfYI9gTsBfQL/QAEFPXz/wgHChju

## Metadata
- source: marked
- severity: critical
