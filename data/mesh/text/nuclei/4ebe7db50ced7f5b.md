# Slot: 4ebe7db50ced7f5b
## Domain
security/nuclei/info

## Invariant
Ilovegrowingmarijuana User Name Information - Detect

## Context
tags: osint, osint-social, ilovegrowingmarijuana, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/ilovegrowingmarijuana.yaml

## Actions
- mimic:http_request method=GET paths=['https://support.ilovegrowingmarijuana.com/u/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['<title>  Profile - '] cond=or

## Embedding
+vz39TL0HwEB+A7f8wsNDfUA9/gH8gzy+xH79wfUAv8N/QgB9wb9FxX+9hL/DAEF6gYW9vIaDAoKDfoK8Q/FFfAE7vf6BRcQAwQCBQPw+g3wFP3r9gAGERD4+/4dAu/xCQLvf/MD+P4L//Lu+vkH+vb6DO8fBgYLAAYZAhQWBgkJFwQK7fQKFR388fkE8QHu9yUED/f4BBLs8fkCKg79Dvfz9iUIzfAhG/YEBwL+9wn8HvgM7vH+B/cK9PMaBeb6BQwA/QH5B+wWBgX6Bgb84gTj8wQB+fPz+gsX9P7554z2+f/Z2gTxBgQZE+TtBxkJ6ggM7Qz38+r8KyH79PwV8+L5DvX/Dv8JAwjyB/cC9hf8BggOGPj02f35Agf9/e4UANcIE+cCG/3zE/n55QQLAPYS+/AW/v8P/gwK+e4fAJYLBRz/BAjeAvb/AfQC6CAK+v8FCPg/B/T/Bw0G/tn7CAkbIP0D9wnp/ej1C+MTCQcGBPXzCAAQBQf49ukIBvr0

## Metadata
- source: marked
- severity: info
