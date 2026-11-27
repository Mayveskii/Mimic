# Slot: d60a04aa5bccecde
## Domain
security/nuclei/critical

## Invariant
CirCarLife - Installer

## Context
tags: scada, circontrol, circarlife, setup, exposure, panel, installer, misconfig, vuln
cwe: CWE-284
provenance: nuclei-templates/http/misconfiguration/installer/circarlife-setup.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/html/setup.html']

## Gate
- word part=header values=['CirCarLife Scada'] cond=or
- word part=body values=['<title>- setup</title>', 'Network setup', 'Modem setup', 'Security setup'] cond=and
- status part=body values=[200] cond=or

## Embedding
9fAADB7j8/Lw8hLnBwkLI+wRFP0L/Rv68xUO7wDd/PcABAMI7fb+Ag0M8AsACwgC/gwVEPwX9/8tBAn+ABvTDQgAAe/5GQkJ+RAhARgEAf0KBvb5CvL3BREF8O4GAe37Cfvyf/wI+QoY7u8DAwMDAgXfE+waAw4K+fEmBPz+DhT6+fcPEBL7EAn2BOL89P/t/RH2GuwE6RP1A/v+GwvzCP30+BgMy+sLCf7vFPX7/f4DFRAJAfL3GgT79friCuf+CQcA+QIC/eIXGAkG3gUF4Az79AUKBeYM/woaC/7674QJ6wHh8un49wYUBQLe9g4U9fj8//Xu+wQHJh8O+gb+BvEQ+voBB/3yCfTjFAYAFgHo/Q74EBPz2wIADRQTAu4AAe3qCuT5KPcBBgHr/QL1+PUKCf0X9gIhD/sO7+8e65v/JRbu7f7kBOr9GPMC+QEUCvv/+fk0B+wCAREBC/T/BAr7Dvv2/QHrIP4DEdsG+Qz3+gLvCQoPCOj3BPX3Bfz7

## Metadata
- source: marked
- severity: critical
