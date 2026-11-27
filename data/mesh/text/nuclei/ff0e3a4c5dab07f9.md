# Slot: ff0e3a4c5dab07f9
## Domain
security/nuclei/high

## Invariant
WordPress Contact Form 7 <2.3.4 - Arbitrary Nonce Generation

## Context
tags: cve2021, cve, wordpress, wp-plugin, wpscan, querysol, vkev, vuln
cwe: CWE-863
provenance: nuclei-templates/http/cves/2021/CVE-2021-24278.yaml

## Actions
- mimic:http_request method=POST paths=['{{BaseURL}}/wp-admin/admin-ajax.php']

## Gate
- regex part=body values=['"success":true', '"nonce":"[a-f0-9]+"'] cond=and
- status part=body values=[200] cond=or

## Embedding
8+zx7wXp+wvu/xD7CwP1AP7/8QEcAhHx3QMC9fPECQgNBxEI/QAAFPwA9fwO9AkH+AAJ7wkUCAMY7/EFDv7MGAIX/vP5+fH/AxwgEfr/C/76APDyCf3vAhfz+9sQ9ev0H/zhf+cI7fULCuDT/gAK+RDjAu0Q/Ab5AvYYBQcJBigIFgUF6QUS6wEKDwj3/+n88izbGvgB+yX2BfANHwH2ChIF80X9zfsGC/UEARH3/fruGhYQ/A/4Dv36/P4aFvDy5PcQAgP4F+kl//kQ6gIE8ggA8/cGCOYT4R4UDe36AJYF/QH69Av2+xkEFvT1+gkg6f8B9fgB6wv0Kwf/6QgV/tcYBu8M/g0EAQHmGOn5/P8OBPsF/xHs8ffz+wn3BPoGBRP0LOfyLAgBAQjs9AH8/u8QBvMI/P4cBe/y5PIP4pv+DBQEAhfn6PziAvb+DQQS8gb87vtCDfX2ABYB+/D7E/oGCw79BPj4Df0A9+8NFhYDGAj+BxQUCvLyEgQGCgX8

## Metadata
- source: marked
- severity: high
