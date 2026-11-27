# Slot: 84aadb568c16dbec
## Domain
security/nuclei/medium

## Invariant
Essential Grid <= 3.1.0 - Cross-Site Scripting

## Context
tags: cve, cve2023, wordpress, wp, xss, wp-theme, essential-grid, themepunch, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2023/CVE-2023-47684.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<script>alert(document.domain);</script>', 'lightbox'] cond=and
- word part=content_type values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
9ev/8hcM8gX6BQgKExL+A/MU+/gJ+wPh7AL28PjEA/D79Q4G+QL6FQ8E+gb44wsA//0W9vsQBgsT/OED8/3CERET+/PyB/MMERkOEfjo/ffyDAQBCwQBDxH3+uAa/eIBGvHof/oB/foc/PfvB//v+xTg/+rz9w4GA/oS/gsL/hAOFP8GBA/9AQUGFvz5EP3p8yLnE/35AiDnBfUKEP0H/gD39jAB1/sT+Pz59wTz+/L6HAwP+v30Fv/5BAQHBvby9AcJDvj5Dt0fEAP97gj+8goM8v4S/fkF9yMVDvMJ7pX18/jv8RP37wIYEgPj+wIS4/UCB/fy6QMBLBIQ8QQAEtwIDPwE/gX7AgHoC+79+wL4CPb8FRUD7gb69wX1/uoD/xPzK/j1Fgz+BgzwCgYBAPgOB/8O9vUUAfP17vMc+6UCBg3x/wrm6v3+EP8CAw8W+wQC/AI9EPj0BxYCDuT/IwcJA/7+DPHxCPwB9+kUAPsABgry+QsKC+wF/Qr+Dgn2

## Metadata
- source: marked
- severity: medium
