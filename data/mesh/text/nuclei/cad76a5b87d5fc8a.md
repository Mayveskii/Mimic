# Slot: cad76a5b87d5fc8a
## Domain
security/nuclei/info

## Invariant
Giters User Name Information - Detect

## Context
tags: osint, osint-coding, giters, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/giters.yaml

## Actions
- mimic:http_request method=GET paths=['https://giters.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=[' - Giters</title>'] cond=or

## Embedding
5vIFAyv1Fv306vvsBw4TD/MI++ITBAbx8x7q8/vY9vkJAQ0C9Av7FBj4/Rb7HwIG8AcYAe4eBPwTFQP6+w7IF+0M9uj6BxsG9SH4AgwAEwjnFwLu7e34DxUF++oQDP/3FA71f+oB+Akk/Ozy+wIT+QHzAfIS/wr28wYUCAMUDA/5IwYY7BP8CSLy7OoN9gL05QvpDOruDhTi8eIXLPz7DP/y/BsFzPIWG/MADA/w/wL8GgoO8vcN9e0N2/EPCuv4+PkH+ggB+vodEAUS9/wH5A3sBwYDAN7w/RMI/fX+4IP2BAb36AD9Ag4LC9HfCAz/8AAD+gL1/Pb/MxUA/v8HAO4MC+gDFfgD+wXnBAD67wv6Cg0QDfjm7wEBDhD6/fQQ7+f4DOcKJwrxFBD84wH7+vYhAf8U+wAY9wkI+/kX8ogOEwD77x3pBfAYBvf9/iYZ+/sRCfxFDAD5ERcNB/H3CfsGKhH3/wnx+dXwEdgFBvX4B/7qAxQE+ATr+/sIEffk

## Metadata
- source: marked
- severity: info
