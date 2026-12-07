# Slot: fd19feb09b3fff5b
## Domain
security/nuclei/critical

## Invariant
Telesquare TLR-2855KS6 - Arbitrary File Deletion

## Context
tags: packetstorm, cve, cve2021, telesquare, intrusive, vuln
cwe: 
provenance: nuclei-templates/http/cves/2021/CVE-2021-46419.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 == 201 && status_code_2 == 204', 'contains(server_1, "lighttpd")'] cond=and

## Embedding
5+fz8grXABHxAhbxE/r3Ahj2+wgc8wf/+Pv+8O7IBvMG9wUB+Pv9CgMP9PDp4wH7FP8D9vklBP4ZE/v9Fv/ZIgUMBfYEBOkT8RYLE/b2+vPy8vj/9gH9EhH89/smCtsECQD3f+Xu9f0k+fflDf8I/xj3GP8AC/AQ+AMR+g4MBR4QEPgPCBMUCgHz+u358vQC/RnsDQrv/xcDAwcSDwH0EQX9+i7z5v0G/P327BD59/j6/u8B7wsADvn9+fohCO/w/eQJAf/uDdY1CgIP4/wA7PUH/PcK/+3//AoK+vIL6pT59vX95AD/BQQNGv3uABEF9/UA+AD0AR0HOQIU+wgiE+4G9gEaBwr3Av/bAfrtCgMDAg4YCiL/+QUD8QT4Au4QDQ/4F/gFJv779QLv9PLyGQELBPT/8Qgb/Qrz/PYd9aQACgEIDALv4Qb2+vfxDPwO+BL5/PU2Cv0K7xQD/Ob5BPkJ/P//+/jwDgP3Bgnz+hT+/gDwAhMPCfj+/wP4Dwf0

## Metadata
- source: marked
- severity: critical
