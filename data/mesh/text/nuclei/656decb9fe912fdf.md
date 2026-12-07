# Slot: 656decb9fe912fdf
## Domain
security/nuclei/info

## Invariant
About.me User Name Information - Detect

## Context
tags: osint, osint-social, aboutme, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/aboutme.yaml

## Actions
- mimic:http_request method=GET paths=['https://about.me/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=[' | about.me'] cond=or

## Embedding
+/wG+hn7Hg7+8wP0BP8MFQr8/vgDF/79+Bb5/PTcCAcO/RD79wMFDgzu+Q8BEQwD7QsXAOsZEQcYB/QC/AvJHu8D9/D6+Q8G9xkAAggAAgXxCwzm9uz/IhT86vcIC/jqDhfuf/IG9/sR+ufvAfYK/vLwEfER9wb1//4dA/4MDAz8EgQT5QMNDwP4AfMI+gHv8Q77D/r4BxHm++v/Hvb7E/71Ah4DxPwkFPL/BA/8Dv7+Bgr/+PL7+/cA8P0QBfIE9gPw/wn4Av4TB/kI/AH57w7s+/z5+/H1/wAY/fn93JEGBwXj6/z9BRMPCdzrDQEK+gED8v768vHyKiH3+AYH+OIMFvQIB/77/QXy//QB8Qb7DgYOEfXx4/33AQ0EAfEE8+QCBuT/GwD3CQAH6QAC9/gO/fUP/fIW+P4HDO0L9pwPBxIH/h/hBfYWBvoB+CURA/MK//s6Cf8K+RcHCfD0B/oSFAb5Bg7y+eDzEewNCxAH/+3uBAoQCwf49vkUEgD0

## Metadata
- source: marked
- severity: info
