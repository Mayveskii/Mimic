# Slot: d1335f5bb2edfafc
## Domain
security/nuclei/high

## Invariant
Dolphin Installer - Exposure

## Context
tags: misconfig, dolphin, install, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/dolphin-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/install.php']

## Gate
- word part=body values=['Dolphin Installation'] cond=or
- status part=body values=[200] cond=or

## Embedding
9PgA+ino8AQD9QjdDwoNFO8WEv4PBxPq7xAF/gTc8e70/wID+OUD//IC5gH7CgDzCvgbCvkF9AQoDPUGCCDXDREIAO4EE/EC/RwmAAwIDgv+COz1BAH/Bw0R5esVC/kLD+/xfwH++gYP+PcICPz5+f/lFPP4AfUKBOwlBPECDRT7+PX5BA0BBAT4GQb++QDt/Qr3H+wC7RPlDfbsBAD//xDy/SMI2/sPAvbwIv/xBv4MDgQHC+/3DQL36P73Ce3s9gAGCQb4+NgYCwT94R/03Qr88A8NDucUAhEcCAPr64T98Arh9PwGCw8I/fra+/0H7QsH8vTx+A8KMiX28Pj6DvAECPwPBf8EAvjfDv/5FgD2ARX9DRMB6QH5DhYODObvBP/jDPj6JQjwBhLu8wT1BvsB+v4U+/kd/fj76/0N+pz2Kgz5BA/s//vmE/LxAxYFC/v1+vs6CuwD/BwW/v0A+wD/Ewn2APz+FAn9ANgGCQH0//gJABIIAej1/Af4FwUG

## Metadata
- source: marked
- severity: high
