# Slot: baca7aba8f38c06e
## Domain
security/nuclei/high

## Invariant
PMM Installation Wizard

## Context
tags: misconfig, exposure, install, pmm, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/pmm-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/password-page/ovf/account-credentials-ovf']

## Gate
- word part=body values=['PMM Installation Wizard'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
6gb8/hrw7QDx9AzgGQESIAgcEPANBhLy9A8J+/jUDO///gkS5fMD+hD74wIFBBP+CvAjC/YG+gAfCwEM9SLKCxj9Duv8DO8J9xcUBhEDARL/A+zqAvsAEBT4+/D7+voTF/Lrf/cD/QULAeMFD/YKAxHpFd4FAwQEB/oc/fr3+xsA9PQF/f4MBRfxHPwDBfbu+RDqEfr96R3jCwj8DwIEDg/x+y8I2/L5/u7vGwP3/e4PAgQMBPT5EAIA8Pfy+OUC/f0G9Qn3/9cQDv/3zhXu5gYT7gENAd//+BUhEPEE74UH8gfg9gIB/AsS/APmAfwD+vMK//no8wcLJRry8BQLCusFAPYZAwD6AQDjDgX3Gf3zAhABAg705gH5DQ71EOf47//tHfn7Hg35AgruAvz0/hUL/fYQ8AwPBO8K8Aci56IHJxbp+RPuCPIFBO4ECgwFA/j2/fsy/+gL9R8MC/gIDw0F/gL8DwHuFPICBdIEDPzzAAf5GBELC+n6CgIAFfXf

## Metadata
- source: marked
- severity: high
