# Slot: aee27c1aca72efe8
## Domain
security/nuclei/info

## Invariant
Ko-Fi User Name Information - Detect

## Context
tags: osint, osint-social, ko-fi, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/ko-fi.yaml

## Actions
- mimic:http_request method=GET paths=['https://ko-fi.com/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['>  Buy a Coffee for'] cond=or

## Embedding
6vcB/ir9GQn38Q/wBAkHFfr87+wP+wX+/xoA4gfY/wAM/xj+8fv2DAX3BBX6HQEF9hAOAfIqFwAXDgAB/hfHF+kH++/mBBYT/Q0E/gXxAg7sDPTk6PcDBgUL/AElA+3+Cwz3f+wS8/US+eLwA/cG/PzoBvohDAoDAwQq/AcQEBEPIvwV3v0AFQ7v7fET+QD25g/zC/H9BBLj/e75LAD4GO/0/yYFwvQbHOj/Bgf98wbuGAv77vv+6/f47fUeCen1Awbz9wIHBuwTCfoI6goH8grb+A4EA/IDAQIW+AX364cH9hDe4AH7Bg4RDeHgDwgO6AL08Qf1AvoSMh0E7goA+OYSCPwBEfb69QrrC/IH6wwFABcXFPz07fr3/hQD8vEJ++sMC+z9IwP3GgYG4xQHE/cX9fAUBvUX6gb/DecfCIn7HBnn/yvZ9ff/Evn+8iEA/wECD/5EA/T7CwkDD/8C+foLBgT97gj599DvBuEAAQfxCPf4CBEGAv728QQWCAXm

## Metadata
- source: marked
- severity: info
