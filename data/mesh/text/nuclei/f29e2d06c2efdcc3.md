# Slot: f29e2d06c2efdcc3
## Domain
security/nuclei/info

## Invariant
Radius Manager Admininstration Control Panel Login Panel - Detect

## Context
tags: panel, radius, edb, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/radius-manager.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/admin.php', '{{BaseURL}}/radiusmanager/user.php', '{{BaseURL}}/user.php']

## Gate
- word part=body values=['<title>Radius Manager - User Control Panel</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
AgsKDBf9EP/6+Qr1/RYGC+geBvcRD/z8/x/v3u3GCwsA+xb6+QsF7Q4G/PkO9yIM7PYn/v8WCQ0C++wWBgfLHv8UBvD0FQD+9g4RAgHzBQj+Dv30/vUBBg38/P3+++3VFgHrfwUT8v8K+f4EBAUK8vvWEt38Dvr/7vQZ5/kSARQJBwDyBRkPFybyAA70ABnd7Qfy/vbzDynzBgAEGAMBBAr2CSMC0AEOAO/x/vL29PYADPQG/ur7FQj47+oHANcN8v8M6Bby7+AfFgII+Abu4wz38fwR/ecG/hcJC/0J1Yr3Cgvg3An7+vkWGQzi+AgL+/z0C/vsDvMOLQELA/kFGvoK/N0V+fX4BvHV//4OEQv4BwsIBPb29Qn4CwwS9uoZ9eXqE+MGGgkB+/v3DvQP/vcb/Psa6QwQAgD+7e4S95UqFgnsCQv+6OoTB+8E9R8C9e7wB/tGAQr+AwoAAwDxE/kNFvny/gX5GvD8C+H2DQQF+Pf2BwgdB/z89vYHH/sR

## Metadata
- source: marked
- severity: info
