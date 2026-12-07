# Slot: d938acafed77da5f
## Domain
security/nuclei/info

## Invariant
Getmonero User Name Information - Detect

## Context
tags: osint, osint-misc, getmonero, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/getmonero.yaml

## Actions
- mimic:http_request method=GET paths=['https://forum.getmonero.org/user/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Monero | User'] cond=or

## Embedding
8Pn++CP5HAvz7g/hEPsQEPz+/PwLCQH3/yQB8vrW+P8D/gsC/fgNFx33/hD5HgoM8wsODPsbDP4YDPoL+BPRDff6+e/lAw/7+hn6CgzvEQbkE/Xm+PfxGxUC+PcECvv9DwnteQEL6f8T+eju8gIOAwbe/PcLAQX3+P8b/QUNFCL/KAoH8P0NFRPt9/QQAQf08wj1CvbyCB/g+uEEG/v7Agj9AiUYyPgmGPD6/A/mAAL7CQYE7+v59vgJ5vMeDeL6/QUBAQUF+fslDgUK7Qn/7Q3j+gH8CeD2AhQY+//x3YH88gvf3wnxBgsSGeDc/QcT6AsG7/H17PX+LBr68fvy++4ODfX/FfgB9hPtDfr/8Q0LFCANDAP98OsHAxQF9uwL7uj4HOcBIAXxCQIQ2/n9AfYTAvsjAvwK/AMBBPANAZAHER397iDV+P8TDfj+9CwM/+sEDvdIAfQGBQ8TEfz6BPcBIQvu9w3vAtf4Ct0B/QgN//PqBRQFBPrz8/MVDwPr

## Metadata
- source: marked
- severity: info
