# Slot: abdab8bdd6ac5421
## Domain
security/nuclei/medium

## Invariant
Content-Security-Policy Bypass - GitLab Page

## Context
tags: xss, csp-bypass, gitlab-page, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/xss/csp-bypass/gitlab-page-csp-bypass.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=header values=['Content-Security-Policy', 'gitlab.com'] cond=and

## Embedding
9Oz++wAM8Qz4ChIHFwIO+AMUAQsbBQ/j+P4A5vTN+er38xD67vgEGhQK5/3/7gkJCP4IDgMFAukgB/kN8QzKEP0X+Pb7+QL8+CELEgH0/gT78v0CB/IDERgYCOEn/ePwA/rsfwIUEQwY9vD6AAYY/AT2//II/f0J/PcSEw4EAh/4Bwv9DvzsBAwF/+wKDADv/g/8GuLv+hwAAwoU9Qr2/vzn9iQG5P0J8+/mBPvu+v8JD/8H+PTiFP35APz//+T77u8B///uAOApDfD/7fEB6v339gz6//Xw+xIODPYC7JTr/gT98vLp8hIrIN/n//QN/vQOA/X36w32LB8S/PENCt0QEfoSI/j6Ee/hC/P9Fgb6+gf4KAwG8xMECgYO/fEDA/3zCPsAIw3l8x709/UEAwYW8gAJ9/oS+/YA8/kg9aX+C/n38xLp8A0HF/0E+gsPAgMQ+AA+GQPqARcHDvjwDAgDEw/8BADxA/39CN0F+RL3Dgbn8xgLBuv0APwEEA/z

## Metadata
- source: marked
- severity: medium
