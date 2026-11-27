# Slot: d4abff7f45e9fbc2
## Domain
security/nuclei/high

## Invariant
Ventrilo Configuration File - Detect

## Context
tags: ventrilo, config, exposure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/ventrilo-config.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/ventrilo_srv.ini']

## Gate
- word part=body values=['[Server]', 'Name', 'Phonetic'] cond=and
- word part=header values=['text/plain'] cond=or
- status part=body values=[200] cond=or

## Embedding
6gn+8ijzAvvm6v/vBhAVB/sSBO0HChHv+RcJBwPaC+fy+AkH8vbvAwX88/r1AAoFAgYc/fYQ//wWAwgH+CfSCvgI7/f1E/oG/BoLAgn1AAf8F/v0+v0JEAcF6+wMB/gCE/z7f/EA/AML/Oz8BwEM/AHjB+/8CP4NBPQY9v39CgsMDfsACAT/CRT4APv5/A3p9RPgE/Xt/B/eDPL8DwP8CwTt/xn/4vkJCfD4Bwrs/foGBAIL9fj9DgT04+P7Cen8/fkEAwgK+PAVD/wA6Qb36wTz/xIIF/ER+RIPEfft74707wXx5/oP/wQVD/3t+wED7PkYAunp+w0LKg//9RP3DPYRAucf/gMKC/nmGvUDFAHtCBz5DxDz6fv/CQ8IC/kI9fvpFPAEGvv6CQL1+AICD/7+/+wk9gUbCP779PIY+Jz6HBrs+A3mCf/5FgUH6CH//xT4+/Q8CvcC+hQAFgf7/AIICgP+9vvzGvPs/tkBDQj3/Qz4DRYKA+T7/gr5Dwnx

## Metadata
- source: marked
- severity: high
