# Slot: 2fafeec5aa0afa60
## Domain
security/nuclei/high

## Invariant
KubePi <= v1.6.4 LoginLogsSearch - Unauthorized Access

## Context
tags: cve2023, cve, kubepi, k8s, exposure, fit2cloud, vkev, vuln
cwe: CWE-862
provenance: nuclei-templates/http/cves/2023/CVE-2023-22478.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"apiVersion":', '"uuid":', '"userName":'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
9OPx8B73AgHyDwjcCvcJ+QD+AQYC/Bf05hL/BwHTCPEJ+gYJ+vcHCAYY+PoD4gAKBvESAwcQA+8bBQcGAQzLDv4SBNsAAQUJ/w0VCwH17QHnDfb/AQf+BQwRAvgeAej2Cgj4f/QG5/QTBfPxCwMXAQzyCfsO9vcF/gML+wUB9RwB+wULBQD6+wMBAQH8AxXvEBv5FQHpChXmCP/9/w78CQHq9CL+6P4O+fUCAwH++vAEDO4A8eboCAT87gUQB/UD7PIH/u73+dswFP0I4gr7/wH1+fzzBuQJ9RgR/PkP748K+wTx9gn5CfogEvDi+vwO+gADA+n+9wQLKxT27QAZBtcS/fQUCwX4APTmD/4HBgD3BhUGDgzq/gQECxv4+fIR+QXwHPcIKO4FCgYBBwj5A+T79/0NDgYL8PH2+usfBanxAwUCAxTm5PP6CvMEBhgP+RD2A/gxBvP5/AgOF+7wGP8JCAbtCPH/BhMBCO0A/hjxEvT7HA0JD+309hEC/QEC

## Metadata
- source: marked
- severity: high
