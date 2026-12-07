# Slot: 263bd2eaee0ab1c2
## Domain
security/nuclei/critical

## Invariant
ThinkCMF - Remote Code Execution

## Context
tags: thinkcmf, rce, intrusive, vuln
cwe: CWE-94
provenance: nuclei-templates/http/vulnerabilities/thinkcmf/thinkcmf-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['{{md5(string)}}'] cond=or

## Embedding
6vbs7B0FAhDxAQsMFQgWDPQgAfcW+AX39xj69f3WD/oPCBUH+P7/Bw3/5w3t8AsI/Q4E9u0LCPUSAPMK+A3VFAYG/vP7CPkL8Q0WC/UH/f32+ejyCQ3tIh0B+vUg+OwNFQ3tf+cD9PwSA/nyAwP++RXwFO4SAPkQ/gUN9AYCAhoF+gwCAgEECBL1HuwBB/nz+Qr0+vX7CR/3Bv0DDgQQBAsJ+Df13PoL/Oro/wrr5u37CRMW5/sGEPv0+vUDBufz8Az+7QHyB/UhEvkD4Ob3BfwDAg8U9s34BBIiAvUM84z3+efz7Abq9fwoD+rR9QAO6PAH8vnw6wcQLQAZ6goNIt8D+f4RCgT5+wzZEfn39BMCBAX4EAH77vvyERMNBewi5xTtJ+UDNQLyEP/r9fkAAwsL6P8U9fQp6QX1+f4d9JsCC/bz9SLa3QH7C/TxBAoZ5BjvAAs6FxME9BoP//779wEC+AYFFf/zFffyCvgA7Qn9BAXx/CQNHuXnEQz5HAj0

## Metadata
- source: marked
- severity: critical
